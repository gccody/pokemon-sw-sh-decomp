// Scope: common
// Drops objects from an owner's two lists: at once, or, while the first is gone through, by asking
// them. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// references to that.
class Unk_e4a650_Interface : public Unk_239a458, public Unk_239a498 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
class Unk_e4a650_Object : public Unk_239a418_Base, public Unk_e4a650_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_e4a650_Object, 0x60);

// A reference: dropped, then taken over from the other.
class Unk_e4a650_Ref {
public:
    Unk_e4a650_Ref(Unk_e4a650_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_e4a650_Ref() { Unk_Drop(); }
    Unk_e4a650_Ref& operator=(Unk_e4a650_Ref&& other) {
        Unk_Drop();
        Unk_e4a650_Interface* ptr = other.m_ptr;
        other.m_ptr = nullptr;
        m_ptr = ptr;
        return *this;
    }

    void Unk_Drop() {
        if (m_ptr != nullptr) {
            m_ptr->vf5();
            m_ptr = nullptr;
        }
    }

    Unk_e4a650_Interface* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_e4a650_Ref, 0x8);
using Unk_e4a650_List = std::vector<Unk_e4a650_Ref, Unk_2771620_Allocator<Unk_e4a650_Ref>>;

// A lock with an owner thread, as Unk_2778770.
class Unk_e4a650_Mutex : public Unk_2778770 {
public:
    bool Unk_Try() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        return m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire);
    }
};
PKMN_SIZE_ASSERT(Unk_e4a650_Mutex, 0x18);

// The owner: a lock for its lists, and one that whoever goes through the first of them holds.
class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_e4a650_Mutex field_e0;
    Unk_e4a650_Mutex field_f8;
    Unk_e4a650_List field_110;
    Unk_e4a650_List field_140;
    u8 _170[0x11];
    bool field_181;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_181, 0x181);

bool Unk_11c77a0(void* takes, const Unk_e4a650_Ref& ref);

// What the owner is asked to drop: the one a1 names.
struct Unk_11c73f0_Takes {
    u64 field_0;
    bool operator()(const Unk_e4a650_Ref& ref) { return Unk_11c77a0(this, ref); }
};
PKMN_SIZE_ASSERT(Unk_11c73f0_Takes, 0x8);

// 0x71011c73f0
void Unk_11c73f0(void* a0, u64 a1) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    owner->field_e0.Lock();
    Unk_11c73f0_Takes takes{a1};
    bool locked = owner->field_f8.Unk_Try();
    if (locked) {
        owner->field_140.erase(
            std::remove_if(owner->field_140.begin(), owner->field_140.end(), takes),
            owner->field_140.end());
    } else {
        for (Unk_e4a650_Ref& ref : owner->field_140) {
            if (takes(ref)) {
                ref.m_ptr->vf8();
                owner->field_181 = true;
            }
        }
    }
    if (locked)
        owner->field_f8.Unlock();
    owner->field_110.erase(std::remove_if(owner->field_110.begin(), owner->field_110.end(), takes),
                           owner->field_110.end());
    owner->field_e0.Unlock();
}

Unk_239a418_Type* Unk_11c7c70(Unk_239a498&);

inline bool Unk_11c78d0_Is(Unk_e4a650_Interface& object) {
    return Unk_11c7c70(object) != nullptr;
}

// Those of one type.
struct Unk_11c78d0_Takes {
    bool operator()(const Unk_e4a650_Ref& ref) const { return Unk_11c78d0_Is(*ref.m_ptr); }
};

// 0x71011c78d0
void Unk_11c78d0(void* a0, u64) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    Unk_11c78d0_Takes takes;
    owner->field_e0.Lock();
    bool locked = owner->field_f8.Unk_Try();
    if (locked) {
        owner->field_140.erase(
            std::remove_if(owner->field_140.begin(), owner->field_140.end(), takes),
            owner->field_140.end());
    } else {
        for (Unk_e4a650_Ref& ref : owner->field_140) {
            if (takes(ref)) {
                ref.m_ptr->vf8();
                owner->field_181 = true;
            }
        }
    }
    if (locked)
        owner->field_f8.Unlock();
    owner->field_110.erase(std::remove_if(owner->field_110.begin(), owner->field_110.end(), takes),
                           owner->field_110.end());
    owner->field_e0.Unlock();
}

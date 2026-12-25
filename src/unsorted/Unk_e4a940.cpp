// Scope: common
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

template <class T>
bool Unk_61a530(Unk_239a498* object) {
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23a19c8 : public Unk_e4a650_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// What the owner is asked to drop: every object of the type.
struct Unk_e4a650_Match {};

// Whether an object is one that's asked for.
struct Unk_e4a650_Takes {
    bool Unk_Matches(Unk_e4a650_Interface* object) const {
        Unk_239a498& interface = *object;
        return Unk_61a530<Unk_23a19c8>(&interface);
    }
    bool operator()(const Unk_e4a650_Ref& ref) const { return Unk_Matches(ref.m_ptr); }

    const Unk_e4a650_Match& match;
};

// 0x7100e4a940 (std::remove_if with it)
// 0x7100e4a650
void Unk_e4a650(Unk_27771c8* owner, const Unk_e4a650_Match& match) {
    Unk_e4a650_Takes takes{match};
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

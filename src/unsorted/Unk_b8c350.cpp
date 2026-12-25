// Scope: common
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// references to that.
class Unk_b8c350_Interface : public Unk_239a458, public Unk_239a498 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
class Unk_b8c350_Object : public Unk_239a418_Base, public Unk_b8c350_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// A reference: dropped, then taken over from the other.
class Unk_b8c350_Ref {
public:
    Unk_b8c350_Ref(Unk_b8c350_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_b8c350_Ref() { Unk_Drop(); }
    Unk_b8c350_Ref& operator=(Unk_b8c350_Ref&& other) {
        Unk_Drop();
        Unk_b8c350_Interface* ptr = other.m_ptr;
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

    Unk_b8c350_Interface* m_ptr;
};
using Unk_b8c350_List = std::vector<Unk_b8c350_Ref, Unk_2771620_Allocator<Unk_b8c350_Ref>>;

// A lock with an owner thread, as Unk_2778770.
class Unk_b8c350_Mutex : public Unk_2778770 {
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
    Unk_b8c350_Mutex field_e0;
    Unk_b8c350_Mutex field_f8;
    Unk_b8c350_List field_110;
    Unk_b8c350_List field_140;
    u8 _170[0x11];
    bool field_181;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_181, 0x181);

template <class T>
bool Unk_61a530(Unk_239a498* object);

class Unk_239ca40 : public Unk_b8c350_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0xa8];
    u64 field_108;
};

// What the object asked for has.
struct Unk_b8c350_Key {
    u8 _0[0x118];
    u64 field_118;
};
struct Unk_b8c350_Match {
    const Unk_b8c350_Key* field_0;
};

// 0x7100b8c350
void Unk_b8c350(Unk_27771c8* owner, const Unk_b8c350_Match& match) {
    auto matches = [&match](Unk_b8c350_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_239ca40>(&interface))
            return false;
        const Unk_b8c350_Key* key = match.field_0;
        return static_cast<Unk_239ca40&>(interface).field_108 == key->field_118;
    };
    auto takes = [matches](const Unk_b8c350_Ref& ref) { return matches(ref.m_ptr); };
    owner->field_e0.Lock();
    auto it = std::find_if(owner->field_140.begin(), owner->field_140.end(), takes);
    if (it != owner->field_140.end()) {
        if (owner->field_f8.Unk_Try()) {
            owner->field_140.erase(it);
            owner->field_f8.Unlock();
        } else {
            it->m_ptr->vf8();
            owner->field_181 = true;
        }
    } else {
        it = std::find_if(owner->field_110.begin(), owner->field_110.end(), takes);
        if (it != owner->field_110.end())
            owner->field_110.erase(it);
    }
    owner->field_e0.Unlock();
}

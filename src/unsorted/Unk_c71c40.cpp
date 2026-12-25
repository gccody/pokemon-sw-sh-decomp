// Scope: common
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// The object as this owner keeps it: its two interfaces are one class (+0x48), and the lists hold
// references to that.
class Unk_c71c40_Interface : public Unk_239a458, public Unk_239a498 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
class Unk_c71c40_Object : public Unk_239a418_Base, public Unk_c71c40_Interface {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// A reference: dropped, then taken over from the other.
class Unk_c71c40_Ref {
public:
    Unk_c71c40_Ref(Unk_c71c40_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_c71c40_Ref() { Unk_Drop(); }
    Unk_c71c40_Ref& operator=(Unk_c71c40_Ref&& other) {
        Unk_Drop();
        Unk_c71c40_Interface* ptr = other.m_ptr;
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

    Unk_c71c40_Interface* m_ptr;
};
using Unk_c71c40_List = std::vector<Unk_c71c40_Ref, Unk_2771620_Allocator<Unk_c71c40_Ref>>;

// A lock with an owner thread, as Unk_2778770.
class Unk_c71c40_Mutex : public Unk_2778770 {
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
    Unk_c71c40_Mutex field_e0;
    Unk_c71c40_Mutex field_f8;
    Unk_c71c40_List field_110;
    Unk_c71c40_List field_140;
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

class Unk_2418ad0 : public Unk_c71c40_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What the object asked for is: where it is kept.
struct Unk_c71c40_Match {
    Unk_2418ad0* const* field_0;
};

// 0x7100c71c40
void Unk_c71c40(Unk_27771c8* owner, const Unk_c71c40_Match& match) {
    auto matches = [&match](Unk_c71c40_Interface* object) {
        Unk_239a498& interface = *object;
        if (!Unk_61a530<Unk_2418ad0>(&interface))
            return false;
        return &static_cast<Unk_2418ad0&>(interface) == *match.field_0;
    };
    auto takes = [matches](const Unk_c71c40_Ref& ref) { return matches(ref.m_ptr); };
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

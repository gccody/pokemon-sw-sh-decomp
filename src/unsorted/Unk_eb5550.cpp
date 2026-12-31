// Scope: common
// What an owner tells its nodes (0x7100eb1680), and a node that joins one of its owner's lists or
// leaves another (0x7100eb5550). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_eb08a0.h"

struct Unk_23f5e10 : Unk_239a418 {};
class Unk_23d9770 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
};
struct Unk_eb5100;
struct Unk_eb5750;
bool Unk_eb5100_call(const Unk_eb5100* self);
void Unk_eb5750_call(Unk_eb5750* self);

// Whether a handle's object is still there.
inline bool Unk_IsAlive(const Unk_eb08a0_Weak& weak) {
    return weak.m_ptr != nullptr && weak.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// Hands over what a call gives.
inline Unk_eb08a0_Weak Unk_TakeWeak(Unk_eb08a0_Weak&& from) {
    Unk_eb08a0_Weak result;
    result.m_ptr = from.Release();
    return result;
}

inline Unk_eb08a0_Weak Unk_WeakOf(Unk_239a418* object) {
    return object != nullptr ? Unk_TakeWeak(object->vf2()) : Unk_eb08a0_Weak();
}

inline Unk_239a418* Unk_NextOf(const Unk_eb08a0_Weak& item) {
    return Unk_LockNode(item).m_ptr->field_60->field_60.m_ptr;
}

// 0x7100eb1680
void Unk_eb1680(void* a0) {
    Unk_eb08a0_Owner* self = static_cast<Unk_eb08a0_Owner*>(a0);
    Unk_eb08a0_Weak item = Unk_WeakOf(self->field_148.m_ptr);
    while (Unk_LockNode(item).m_ptr != nullptr) {
        Unk_eb08a0_Weak next =
            Unk_NextOf(item) != nullptr
                ? Unk_TakeWeak(Unk_LockNode(item).m_ptr->field_60->field_60.m_ptr->vf2())
                : Unk_eb08a0_Weak();
        Unk_eb5750_call(reinterpret_cast<Unk_eb5750*>(Unk_LockNode(item).m_ptr));
        item = next;
    }
}

// Whether all of them say so.
// 0x7100eb1820
bool Unk_eb1820(void* a0) {
    Unk_eb08a0_Owner* self = static_cast<Unk_eb08a0_Owner*>(a0);
    Unk_eb08a0_Weak item = Unk_WeakOf(self->field_148.m_ptr);
    while (Unk_LockNode(item).m_ptr != nullptr) {
        Unk_eb08a0_Weak next =
            Unk_NextOf(item) != nullptr
                ? Unk_TakeWeak(Unk_LockNode(item).m_ptr->field_60->field_60.m_ptr->vf2())
                : Unk_eb08a0_Weak();
        if (!Unk_eb5100_call(reinterpret_cast<const Unk_eb5100*>(Unk_LockNode(item).m_ptr)))
            return false;
        item = next;
    }
    return true;
}

inline void Unk_eb5550_Add(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb2390(owner, &item);
}
inline void Unk_eb5550_Drop(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb0e30(static_cast<Unk_eb08a0_Owner*>(owner), item);
}

// 0x7100eb5550
void Unk_eb5550(void* a0) {
    Unk_23f5ec8* self = static_cast<Unk_23f5ec8*>(a0);
    if (self->field_60->field_44 == 1) {
        self->field_60->field_44 = 2;
        self->field_60->field_19 = true;
        if (Unk_IsAlive(self->field_60->field_0))
            Unk_eb5550_Add(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                           Unk_TakeWeak(self->vf2()));
        self->vf11();
        if (Unk_IsAlive(self->field_60->field_8))
            Unk_Lock<Unk_23d9770>(self->field_60->field_8.m_ptr).m_ptr->vf7();
    } else if (self->field_60->field_18) {
        self->field_60->field_18 = false;
        if (Unk_IsAlive(self->field_60->field_0))
            Unk_eb5550_Drop(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                            Unk_TakeWeak(self->vf2()));
    }
}

// Scope: common
// Takes a node away from the node it's under, if it's under one, or from its owner's second list of
// those that aren't, and puts it in the first. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_eb08a0.h"

struct Unk_23f5e10 : Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23f5e10> Unk_Lock<Unk_23f5e10>(Unk_239a418_Handle*);

inline void Unk_eb4ac0_Add(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb08a0(static_cast<Unk_eb08a0_Owner*>(owner), item);
}
inline void Unk_eb4ac0_Drop(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb1e50(static_cast<Unk_eb08a0_Owner*>(owner), item);
}

// 0x7100eb4ac0
void Unk_eb4ac0(Unk_23f5ec8* self) {
    if (Unk_LockNode(self->field_60->field_88).m_ptr != nullptr) {
        Unk_eb08a0_Weak parent(self->field_60->field_88);
        Unk_eb08a0_Weak previous(self->field_60->field_90);
        Unk_eb08a0_Weak next(self->field_60->field_98);
        if (Unk_LockNode(previous).m_ptr != nullptr)
            Unk_LockNode(previous).m_ptr->field_60->field_98 = next;
        else
            Unk_LockNode(parent).m_ptr->field_60->field_a0 = next;
        if (Unk_LockNode(next).m_ptr != nullptr)
            Unk_LockNode(next).m_ptr->field_60->field_90 = previous;
        else
            Unk_LockNode(parent).m_ptr->field_60->field_a8 = previous;
        self->field_60->field_90.Reset();
        self->field_60->field_98.Reset();
    } else if (Unk_IsAlive(self->field_60->field_0)) {
        Unk_eb4ac0_Drop(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                        Unk_TakeWeak(self->vf2()));
    }
    if (Unk_IsAlive(self->field_60->field_0))
        Unk_eb4ac0_Add(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                       Unk_TakeWeak(self->vf2()));
    self->field_60->field_19 = false;
    self->field_60->field_44 = 0;
    self->field_60->field_4c = 0;
    self->field_60->field_50 = 0;
}

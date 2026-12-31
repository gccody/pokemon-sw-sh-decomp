// Scope: common
// Puts a node where it's asked to be: under another one, first or behind one of those there, or in
// its owner's list of those that are under none. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_eb08a0.h"

struct Unk_23f5e10 : Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23f5e10> Unk_Lock<Unk_23f5e10>(Unk_239a418_Handle*);

// The other reference class, for the handles that are kept over the search.
using Handle = Unk_239a418_Ref2<Unk_239a418_Handle>;
inline Handle& AsHandle(Unk_eb08a0_Weak& weak) {
    return reinterpret_cast<Handle&>(weak);
}

inline void Unk_eb3350_Drop(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb1100(static_cast<Unk_eb08a0_Owner*>(owner), item);
}
inline void Unk_eb3350_Add(void* owner, Unk_eb08a0_Weak item) {
    Unk_eb1b90(static_cast<Unk_eb08a0_Owner*>(owner), item);
}

// 0x7100eb3350
void Unk_eb3350(Unk_23f5ec8* self) {
    switch (self->field_60->field_20) {
        case 0:  // behind the one that's named
            if (Unk_LockNode(self->field_60->field_30).m_ptr == nullptr &&
                self->field_60->field_28 != 0)
                self->field_60->field_28 = 0;
            break;
        case 1:  // first
            if (Unk_LockNode(self->field_60->field_30).m_ptr != nullptr) {
                if (Unk_LockNode(self->field_60->field_38).m_ptr != nullptr)
                    self->field_60->field_38.Reset();
            } else {
                self->field_60->field_28 = 0;
                self->field_60->field_38.Reset();
            }
            break;
        case 2:  // behind the last one
            if (Unk_LockNode(self->field_60->field_30).m_ptr != nullptr) {
                Handle last;
                Unk_eb08a0_Weak child;
                child = Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0;
                while (Unk_LockNode(child).m_ptr != nullptr) {
                    last = Handle(child);
                    child = Unk_LockNode(child).m_ptr->field_60->field_98;
                }
                AsHandle(self->field_60->field_38) = last;
            } else {
                self->field_60->field_28 = 0;
                self->field_60->field_38.Reset();
            }
            break;
        case 3:  // under none
            self->field_60->field_28 = 0;
            self->field_60->field_30.Reset();
            self->field_60->field_38.Reset();
            break;
    }
    if (Unk_IsAlive(self->field_60->field_0))
        Unk_eb3350_Drop(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                        Unk_TakeWeak(self->vf2()));
    if (Unk_LockNode(self->field_60->field_30).m_ptr != nullptr) {
        if (Unk_LockNode(Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0).m_ptr ==
            nullptr) {
            Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0 = self->vf2();
            Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a8 = self->vf2();
            self->field_60->field_88 = self->field_60->field_30;
            self->field_60->field_90.Reset();
            self->field_60->field_98.Reset();
        } else if (Unk_LockNode(self->field_60->field_38).m_ptr == nullptr) {
            Unk_LockNode(Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0)
                .m_ptr->field_60->field_90 = self->vf2();
            self->field_60->field_88 = self->field_60->field_30;
            self->field_60->field_90.Reset();
            self->field_60->field_98 =
                Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0;
            Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0 = self->vf2();
        } else {
            Handle previous;
            Unk_eb08a0_Weak child;
            child = Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a0;
            while (Unk_LockNode(child).m_ptr != nullptr) {
                if (Unk_LockNode(child).m_ptr == Unk_LockNode(self->field_60->field_38).m_ptr) {
                    previous = Handle(child);
                    break;
                }
                child = Unk_LockNode(child).m_ptr->field_60->field_98;
            }
            if (Unk_LockHandle<Unk_23f5ec8>(previous.m_ptr).m_ptr != nullptr) {
                Unk_eb08a0_Weak next(
                    Unk_LockHandle<Unk_23f5ec8>(previous.m_ptr).m_ptr->field_60->field_98);
                Unk_LockHandle<Unk_23f5ec8>(previous.m_ptr).m_ptr->field_60->field_98 = self->vf2();
                self->field_60->field_88 = self->field_60->field_30;
                AsHandle(self->field_60->field_90) = previous;
                self->field_60->field_98 = next;
                if (Unk_LockNode(next).m_ptr == nullptr)
                    Unk_LockNode(self->field_60->field_30).m_ptr->field_60->field_a8 = self->vf2();
            } else {
                if (Unk_IsAlive(self->field_60->field_0))
                    Unk_eb3350_Add(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                                   Unk_TakeWeak(self->vf2()));
                self->field_60->field_28 = 0;
            }
        }
    } else if (Unk_IsAlive(self->field_60->field_0)) {
        Unk_eb3350_Add(Unk_LockHandle<Unk_23f5e10>(self->field_60->field_0.m_ptr).m_ptr,
                       Unk_TakeWeak(self->vf2()));
    }
    self->field_60->field_18 = false;
    self->field_60->field_44 = 1;
    self->field_60->field_4c = self->field_60->field_24;
    self->field_60->field_50 = self->field_60->field_28;
    if (Unk_LockNode(self->field_60->field_88).m_ptr != nullptr) {
        Unk_LockNode(self->field_60->field_90);
        Unk_LockNode(self->field_60->field_98);
    }
    self->vf10(self->field_60->field_4c);
}

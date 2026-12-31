// Scope: common
#include "unsorted/Unk_eb08a0.h"

// What a node belongs to, told when the node is over.
struct Unk_23d9770 : Unk_239a418 {
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
};
struct Unk_eb5c70;
void Unk_eb3070(Unk_239a418* node, u32 value);
bool Unk_eb5c70_check(const Unk_eb5c70* self);

// Whether a node is ready to be put where it's asked to be.
inline bool Unk_IsReady(const Unk_239a418_Ref<Unk_23f5ec8>& node) {
    return Unk_eb5c70_check(reinterpret_cast<const Unk_eb5c70*>(node.m_ptr->field_60.get()));
}

// What an owner does every frame: starts the new nodes, takes away and puts in the ones that asked
// for it, updates the trees, and drops the nodes that are over.
// 0x7100eafd60
void Unk_eafd60(void* a0) {
    Unk_eb08a0_Owner* self = static_cast<Unk_eb08a0_Owner*>(a0);
    {
        Unk_eb08a0_Weak node;
        if (self->field_148.m_ptr != nullptr)
            node = self->field_148.m_ptr->vf2();
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb08a0_Weak next;
            if (Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr != nullptr)
                next = Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr->vf2();
            if (Unk_LockNode(node).m_ptr->field_60->field_40 == 0) {
                Unk_eb08a0(self, node);
                Unk_LockNode(node).m_ptr->field_60->field_40 = 1;
            }
            node = next;
        }
    }
    {
        Unk_eb08a0_Weak node(self->field_168);
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb08a0_Weak next(Unk_LockNode(node).m_ptr->field_60->field_80);
            Unk_eb4ac0(Unk_LockNode(node).m_ptr);
            Unk_eb0b60(self, node);
            node = next;
        }
    }
    {
        Unk_eb08a0_Weak node(self->field_158);
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb08a0_Weak next(Unk_LockNode(node).m_ptr->field_60->field_70);
            if (Unk_IsReady(Unk_LockNode(node))) {
                Unk_eb3350(Unk_LockNode(node).m_ptr);
                Unk_eb0e30(self, node);
            }
            node = next;
        }
    }
    {
        Unk_eb08a0_Weak node;
        if (self->field_148.m_ptr != nullptr)
            node = self->field_148.m_ptr->vf2();
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb08a0_Weak next;
            if (Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr != nullptr)
                next = Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr->vf2();
            if (Unk_IsReady(Unk_LockNode(node))) {
                if (Unk_LockNode(node).m_ptr->field_60->field_1a) {
                    Unk_LockNode(node).m_ptr->field_60->field_40 = 4;
                    Unk_LockNode(node).m_ptr->field_60->field_1a = false;
                }
            }
            node = next;
        }
    }
    {
        Unk_eb08a0_Weak node;
        node = self->field_178;
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb3070(Unk_LockNode(node).m_ptr, 0);
            node = Unk_LockNode(node).m_ptr->field_60->field_98;
        }
        node = self->field_188;
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb3070(Unk_LockNode(node).m_ptr, 0);
            node = Unk_LockNode(node).m_ptr->field_60->field_98;
        }
    }
    {
        Unk_eb08a0_Weak node;
        if (self->field_148.m_ptr != nullptr)
            node = self->field_148.m_ptr->vf2();
        while (Unk_LockNode(node).m_ptr != nullptr) {
            Unk_eb08a0_Weak next;
            if (Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr != nullptr)
                next = Unk_LockNode(node).m_ptr->field_60->field_60.m_ptr->vf2();
            if (Unk_LockNode(node).m_ptr->field_60->field_40 == 6) {
                Unk_eb08a0_Weak target(Unk_LockNode(node).m_ptr->field_60->field_8);
                Unk_eb1100(self, node);
                Unk_eb13d0(self, node);
                if (Unk_IsAlive(target))
                    Unk_LockHandle<Unk_23d9770>(target.m_ptr).m_ptr->vf8();
            }
            node = next;
        }
    }
}

// 0x7100eb08a0
void Unk_eb08a0(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    if (Unk_LockNode(self->field_178).m_ptr != nullptr) {
        Unk_LockNode(self->field_180).m_ptr->field_60->field_98 = item;
        Unk_LockNode(item).m_ptr->field_60->field_90 = self->field_180;
        Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
        self->field_180 = item;
    } else {
        self->field_178 = item;
        self->field_180 = item;
        Unk_LockNode(item).m_ptr->field_60->field_90.Reset();
        Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
    }
    Unk_LockNode(item).m_ptr->field_60->field_88.Reset();
}

// 0x7100eb0b60
void Unk_eb0b60(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    Unk_eb08a0_Weak previous(Unk_LockNode(item).m_ptr->field_60->field_78);
    Unk_eb08a0_Weak next(Unk_LockNode(item).m_ptr->field_60->field_80);
    if (Unk_LockNode(previous).m_ptr != nullptr)
        Unk_LockNode(previous).m_ptr->field_60->field_80 = next;
    else
        self->field_168 = next;
    if (Unk_LockNode(next).m_ptr != nullptr)
        Unk_LockNode(next).m_ptr->field_60->field_78 = previous;
    else
        self->field_170 = previous;
    Unk_LockNode(item).m_ptr->field_60->field_78.Reset();
    Unk_LockNode(item).m_ptr->field_60->field_80.Reset();
}

// 0x7100eb0e30
void Unk_eb0e30(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    Unk_eb08a0_Weak previous(Unk_LockNode(item).m_ptr->field_60->field_68);
    Unk_eb08a0_Weak next(Unk_LockNode(item).m_ptr->field_60->field_70);
    if (Unk_LockNode(previous).m_ptr != nullptr)
        Unk_LockNode(previous).m_ptr->field_60->field_70 = next;
    else
        self->field_158 = next;
    if (Unk_LockNode(next).m_ptr != nullptr)
        Unk_LockNode(next).m_ptr->field_60->field_68 = previous;
    else
        self->field_160 = previous;
    Unk_LockNode(item).m_ptr->field_60->field_68.Reset();
    Unk_LockNode(item).m_ptr->field_60->field_70.Reset();
}

// 0x7100eb1100
void Unk_eb1100(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    Unk_eb08a0_Weak previous(Unk_LockNode(item).m_ptr->field_60->field_90);
    Unk_eb08a0_Weak next(Unk_LockNode(item).m_ptr->field_60->field_98);
    if (Unk_LockNode(previous).m_ptr != nullptr)
        Unk_LockNode(previous).m_ptr->field_60->field_98 = next;
    else
        self->field_178 = next;
    if (Unk_LockNode(next).m_ptr != nullptr)
        Unk_LockNode(next).m_ptr->field_60->field_90 = previous;
    else
        self->field_180 = previous;
    Unk_LockNode(item).m_ptr->field_60->field_90.Reset();
    Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
}

// Takes a node out of the list that keeps its nodes alive.
// 0x7100eb13d0
void Unk_eb13d0(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    Unk_239a418_Ref<Unk_23f5ec8> node = Unk_LockNode(item);
    Unk_eb08a0_Weak previous(Unk_LockNode(item).m_ptr->field_60->field_58);
    Unk_239a418_Ref<Unk_23f5ec8> next(Unk_LockNode(item).m_ptr->field_60->field_60);
    if (Unk_LockNode(previous).m_ptr != nullptr)
        Unk_LockNode(previous).m_ptr->field_60->field_60 = next;
    else
        self->field_148 = next;
    if (next.m_ptr != nullptr)
        next.m_ptr->field_60->field_58 = previous;
    else
        self->field_150 = previous;
    Unk_LockNode(item).m_ptr->field_60->field_58.Reset();
    Unk_LockNode(item).m_ptr->field_60->field_60.Reset();
}

// 0x7100eb1b90
void Unk_eb1b90(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    if (Unk_LockNode(self->field_188).m_ptr != nullptr) {
        Unk_LockNode(self->field_190).m_ptr->field_60->field_98 = item;
        Unk_LockNode(item).m_ptr->field_60->field_90 = self->field_190;
        Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
        self->field_190 = item;
    } else {
        self->field_188 = item;
        self->field_190 = item;
        Unk_LockNode(item).m_ptr->field_60->field_90.Reset();
        Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
    }
    Unk_LockNode(item).m_ptr->field_60->field_88.Reset();
}

// 0x7100eb1e50
void Unk_eb1e50(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item) {
    Unk_eb08a0_Weak previous(Unk_LockNode(item).m_ptr->field_60->field_90);
    Unk_eb08a0_Weak next(Unk_LockNode(item).m_ptr->field_60->field_98);
    if (Unk_LockNode(previous).m_ptr != nullptr)
        Unk_LockNode(previous).m_ptr->field_60->field_98 = next;
    else
        self->field_188 = next;
    if (Unk_LockNode(next).m_ptr != nullptr)
        Unk_LockNode(next).m_ptr->field_60->field_90 = previous;
    else
        self->field_190 = previous;
    Unk_LockNode(item).m_ptr->field_60->field_90.Reset();
    Unk_LockNode(item).m_ptr->field_60->field_98.Reset();
}

// 0x7100eb2120
void Unk_eb2120(void* a0, void* a1) {
    Unk_eb08a0_Owner* self = static_cast<Unk_eb08a0_Owner*>(a0);
    const Unk_eb08a0_Weak& item = *static_cast<const Unk_eb08a0_Weak*>(a1);
    if (Unk_LockNode(self->field_158).m_ptr != nullptr) {
        Unk_LockNode(self->field_160).m_ptr->field_60->field_70 = item;
        Unk_LockNode(item).m_ptr->field_60->field_68 = self->field_160;
        Unk_LockNode(item).m_ptr->field_60->field_70.Reset();
        self->field_160 = item;
    } else {
        self->field_158 = item;
        self->field_160 = item;
        Unk_LockNode(item).m_ptr->field_60->field_68.Reset();
        Unk_LockNode(item).m_ptr->field_60->field_70.Reset();
    }
}

// 0x7100eb2390
void Unk_eb2390(void* a0, void* a1) {
    Unk_eb08a0_Owner* self = static_cast<Unk_eb08a0_Owner*>(a0);
    const Unk_eb08a0_Weak& item = *static_cast<const Unk_eb08a0_Weak*>(a1);
    if (Unk_LockNode(self->field_168).m_ptr != nullptr) {
        Unk_LockNode(self->field_170).m_ptr->field_60->field_80 = item;
        Unk_LockNode(item).m_ptr->field_60->field_78 = self->field_170;
        Unk_LockNode(item).m_ptr->field_60->field_80.Reset();
        self->field_170 = item;
    } else {
        self->field_168 = item;
        self->field_170 = item;
        Unk_LockNode(item).m_ptr->field_60->field_78.Reset();
        Unk_LockNode(item).m_ptr->field_60->field_80.Reset();
    }
}

// Scope: common
#include "gflib3/Unk_LockHandle.h"

using Unk_eb08a0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;

// The object that Unk_23f5ec8 owns: a node of two lists.
struct Unk_eb08a0_Node {
    u8 _0[0x68];
    Unk_eb08a0_Weak field_68;
    Unk_eb08a0_Weak field_70;
    Unk_eb08a0_Weak field_78;
    Unk_eb08a0_Weak field_80;
    Unk_eb08a0_Weak field_88;
    Unk_eb08a0_Weak field_90;
    Unk_eb08a0_Weak field_98;
};

struct Unk_23f5ec8 : Unk_239a418 {
    Unk_eb08a0_Node* field_60;
};

struct Unk_eb08a0_Owner {
    u8 _0[0x158];
    Unk_eb08a0_Weak field_158;
    Unk_eb08a0_Weak field_160;
    Unk_eb08a0_Weak field_168;
    Unk_eb08a0_Weak field_170;
    Unk_eb08a0_Weak field_178;
    Unk_eb08a0_Weak field_180;
    Unk_eb08a0_Weak field_188;
    Unk_eb08a0_Weak field_190;
};

inline Unk_239a418_Ref<Unk_23f5ec8> Unk_LockNode(const Unk_eb08a0_Weak& weak) {
    return Unk_LockHandle<Unk_23f5ec8>(weak.m_ptr);
}

// 0x7100eb08a0
void Unk_eb08a0(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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
void Unk_eb0b60(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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
void Unk_eb0e30(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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
void Unk_eb1100(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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

// 0x7100eb1b90
void Unk_eb1b90(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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
void Unk_eb1e50(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item) {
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

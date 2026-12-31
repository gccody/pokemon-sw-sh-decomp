#pragma once
// The nodes that an owner keeps in lists by their handles (src/unsorted/Unk_eb08a0.cpp,
// src/unsorted/Unk_eb5550.cpp). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_LockHandle.h"

using Unk_eb08a0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;

struct Unk_23f5ec8;

// The object that Unk_23f5ec8 owns: a node of the owner's lists. The first list keeps its nodes
// alive: each has a reference to the next, and a handle to the previous.
struct Unk_eb08a0_Node {
    Unk_eb08a0_Weak field_0;
    Unk_eb08a0_Weak field_8;
    u8 _10[8];
    bool field_18;
    bool field_19;
    u8 _1a[0x2a];
    u32 field_44;
    u8 _48[0x10];
    Unk_eb08a0_Weak field_58;
    Unk_239a418_Ref<Unk_23f5ec8> field_60;
    Unk_eb08a0_Weak field_68;
    Unk_eb08a0_Weak field_70;
    Unk_eb08a0_Weak field_78;
    Unk_eb08a0_Weak field_80;
    Unk_eb08a0_Weak field_88;
    Unk_eb08a0_Weak field_90;
    Unk_eb08a0_Weak field_98;
};

struct Unk_23f5ec8 : Unk_239a418 {
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_eb08a0_Node* field_60;
};

struct Unk_eb08a0_Owner {
    u8 _0[0x148];
    Unk_239a418_Ref<Unk_23f5ec8> field_148;
    Unk_eb08a0_Weak field_150;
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

void Unk_eb0e30(Unk_eb08a0_Owner* self, const Unk_eb08a0_Weak& item);
void Unk_eb2390(void* a0, void* a1);

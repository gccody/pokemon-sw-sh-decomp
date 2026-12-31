#pragma once
// The nodes that an owner keeps in lists by their handles (src/unsorted/Unk_eb08a0.cpp,
// src/unsorted/Unk_eb5550.cpp). Placeholder names: rename once the classes are known.
#include <memory>

#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_23f4660.h"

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
    bool field_1a;
    u8 _1b[0x5];
    u32 field_20;  // where it's put: under field_30, after field_38, last, or on its own
    u32 field_24;
    u32 field_28;
    Unk_eb08a0_Weak field_30;
    Unk_eb08a0_Weak field_38;
    u32 field_40;
    u32 field_44;
    u8 _48[0x4];
    u32 field_4c;
    u32 field_50;
    Unk_eb08a0_Weak field_58;
    Unk_239a418_Ref<Unk_23f5ec8> field_60;
    Unk_eb08a0_Weak field_68;
    Unk_eb08a0_Weak field_70;
    Unk_eb08a0_Weak field_78;
    Unk_eb08a0_Weak field_80;
    Unk_eb08a0_Weak field_88;
    Unk_eb08a0_Weak field_90;
    Unk_eb08a0_Weak field_98;
    Unk_eb08a0_Weak field_a0;
    Unk_eb08a0_Weak field_a8;
};
PKMN_OFFSET_ASSERT(Unk_eb08a0_Node, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eb08a0_Node, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_eb08a0_Node, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eb08a0_Node, field_a8, 0xa8);

// Unk_23f5ec8's type (src/unsorted/Unk_23f5ec8.h).
const Unk_239a418_Type* Unk_eb57c0();

struct Unk_23f5ec8 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_eb57c0(); }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();
    virtual void vf10(u32 value);
    virtual void vf11();
    std::unique_ptr<Unk_eb08a0_Node, Unk_23f4660_Deleter> field_60;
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

// Whether a handle's object is still there.
inline bool Unk_IsAlive(const Unk_eb08a0_Weak& weak) {
    return weak.m_ptr != nullptr && weak.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// The owner's type: the class that Unk_eb08a0_Owner has the members of.
struct Unk_23f5e10 : Unk_239a418 {};
inline Unk_eb08a0_Owner* Unk_AsOwner(const Unk_239a418_Ref<Unk_23f5e10>& owner) {
    return reinterpret_cast<Unk_eb08a0_Owner*>(owner.m_ptr);
}

// Hands over what a call gives.
inline Unk_eb08a0_Weak Unk_TakeWeak(Unk_eb08a0_Weak&& from) {
    Unk_eb08a0_Weak result;
    result.m_ptr = from.Release();
    return result;
}

void Unk_eb08a0(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb0b60(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb0e30(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb1100(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb13d0(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb1b90(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb1e50(Unk_eb08a0_Owner* self, Unk_eb08a0_Weak item);
void Unk_eb2390(void* a0, void* a1);
// Puts a node where it's asked to be, and takes it away from there.
void Unk_eb3350(Unk_23f5ec8* self);
void Unk_eb4ac0(Unk_23f5ec8* self);

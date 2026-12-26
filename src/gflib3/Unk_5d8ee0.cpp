// Scope: common
// The constructor of gflib3's drawn object (vtable 0x71023c1a68,
// src/unsorted/Unk_23c1a68.h): two lists of what it draws, their locks, and two
// nodes, one that brings the lists up to date (0x71005d9320) and one after it
// (0x71005d9730). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_2399b40.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_5da0d0.h"

// What its nodes call, as src/unsorted/Unk_5d9320.cpp has it.
class Unk_5d9320_List {
public:
    void Unk_5d9320(Unk_5d9320_Arg* arg);
    void Unk_5d9730(Unk_5d9320_Arg* arg);
};

// Calls one of the object's functions.
inline Unk_Bound<Unk_5d9320_List, Unk_2399590_Arg*> Unk_5d8ee0_Bind(
    void* object,
    void (Unk_5d9320_List::*function)(Unk_5d9320_Arg*)) {
    return {static_cast<Unk_5d9320_List*>(object),
            reinterpret_cast<void (Unk_5d9320_List::*)(Unk_2399590_Arg*)>(function)};
}

class Unk_23c1a68 : public Unk_2399b40 {
public:
    Unk_23c1a68();
    ~Unk_23c1a68() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_2778770 field_e0;
    Unk_2778770 field_f8;
    Unk_5da0d0_Vector field_110;
    Unk_5da0d0_Vector field_140;
    Unk_239a418_Ref<Unk_2399928> field_170;
    Unk_239a418_Ref<Unk_2399928> field_178;
    bool field_180 = false;  // something was added
    bool field_181 = false;  // something is to be taken out
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_180, 0x180);
PKMN_SIZE_ASSERT(Unk_23c1a68, 0x190);

// 0x71005d8ee0
Unk_23c1a68::Unk_23c1a68() {
    {
        Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
        node.m_ptr->field_2a0 = Unk_5d8ee0_Bind(this, &Unk_5d9320_List::Unk_5d9320);
        node.m_ptr->field_298 = 0;
        field_170 = std::move(node);
    }
    {
        Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
        node.m_ptr->field_2a0 = Unk_5d8ee0_Bind(this, &Unk_5d9320_List::Unk_5d9730);
        node.m_ptr->field_298 = 0;
        field_178 = std::move(node);
    }
    Unk_2399590* node = field_170.m_ptr;
    node->field_148.Lock();
    Unk_5d2070(node, nullptr, field_178.m_ptr);
    node->field_148.Unlock();
}

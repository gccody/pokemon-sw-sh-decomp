#pragma once
// A state of the battle spot (vtable 0x71023ce028, its constructor
// 0x7100acc200): a class on Unk_23c93a0 with a second interface at +0x88.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23f43c8.h"

// Its base, a class on Unk_23f43c8 (src/unsorted/virtual/Unk_acb730.cpp),
// with the two values its constructor zeroes (part of 0x7100acc200, before
// the derived vptrs are stored). Its constructor is inlined into the
// states' (0x7100acba00, ...): each reference is copied for it, and again for
// Unk_23f43c8's.
class Unk_23c93a0 : public Unk_23f43c8 {
public:
    Unk_23c93a0(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23f43c8(field_60, field_68), field_78(0), field_80(0) {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;

    u64 field_78;
    u64 field_80;
};
static_assert(sizeof(Unk_23c93a0) == 0x88, "Unk_23c93a0");

// The interface at +0x88 (its vtable in the state's group, 0x71023ce100): a
// destructor and eight functions, the other states with it (0x71023cda40,
// 0x71023d3800) share their empty ones. Nothing of its own to destroy.
class Unk_23ce028_Base88 {
public:
    virtual ~Unk_23ce028_Base88() {}
    virtual void Unk_vf2();
    virtual void Unk_vf3();
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
};

// claims Unk_23ce028
class Unk_23ce028 : public Unk_23c93a0, public Unk_23ce028_Base88 {
public:
    // 0x7100acc200 (src/contents/btl_spot/source/state/Unk_acc0e0.cpp)
    Unk_23ce028(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce028() override;
    void vf7() override;  // 0x7100b169a0
    u32 vf8() override;   // 0x7100b16c90
    void vf9() override;
    // Slot 4 of the +0x88 vtable (0x7100b16980) does the same, through the
    // interface.
    virtual void vf11();

    u32 field_90;
    bool field_94;
    u64 field_98;  // not set by the constructor
    Unk_239a418_Ref<Unk_239a418> field_a0;
    bool field_a8;
    u64 field_b0;
    u32 field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
    u64 field_c8;
    u64 field_d0;
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_23ce028, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ce028, field_d8, 0xd8);
PKMN_SIZE_ASSERT(Unk_23ce028, 0xe0);

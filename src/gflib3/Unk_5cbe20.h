#pragma once
// The gflib3 object two classes are built on (Unk_23991b0, vtable
// 0x71023991c0, and Unk_2399268, vtable 0x7102399278, src/gflib3/
// Unk_5cbf40.cpp), 0x1b0 bytes: a request it holds (+0x60 to +0x158; which
// kind is pending at +0x90) and two pairs of words it moves on (+0x160 to
// +0x180). Its own type is a level of their type chains; its destructor and
// constructor are inline (its vptr store is dead in theirs), and it has no
// vtable of its own in the executable. Its out-of-line members are in
// Unk_5cbe20.cpp: both classes call them. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_239a418.h"

// 16 bytes, 16-aligned, copied as two words.
struct alignas(16) Unk_5cbe20_Value {
    u64 field_0;
    u64 field_8;
};
static_assert(sizeof(Unk_5cbe20_Value) == 0x10, "Unk_5cbe20_Value");

class Unk_5cbe20 : public Unk_239a418 {
public:
    Unk_5cbe20() : field_60(false), field_90(0), field_160(), field_180(), field_1a0() {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    virtual const Unk_239a418_Type* vf_type() override = 0;
    virtual void vf7() = 0;

    // 0x71005cbe20: drops the request.
    void Unk_5cbe20_Reset();
    // 0x71005cbe50: moves the current pair on to +0x180, clearing it.
    void Unk_5cbe50_Shift();
    // 0x71005cbea0: requests kind 2, unless one is pending.
    void Unk_5cbea0_Request(const Unk_5cbe20_Value* a,
                            const Unk_5cbe20_Value* b,
                            const Unk_5cbe20_Value* c,
                            const Unk_5cbe20_Value* d,
                            f32 f0,
                            f32 f1,
                            f32 f2);

    bool field_60;
    Unk_5cbe20_Value field_70;
    Unk_5cbe20_Value field_80;
    u32 field_90;
    Unk_5cbe20_Value field_a0;
    f32 field_b0;
    Unk_5cbe20_Value field_c0;
    Unk_5cbe20_Value field_d0;
    Unk_5cbe20_Value field_e0;
    Unk_5cbe20_Value field_f0;
    f32 field_100;
    f32 field_104;
    f32 field_108;
    Unk_5cbe20_Value field_110[3];
    Unk_5cbe20_Value field_140;
    u64 field_150;
    Unk_5cbe20_Value field_160[2];
    Unk_5cbe20_Value field_180[2];
    Unk_5cbe20_Value field_1a0;
};
static_assert(sizeof(Unk_5cbe20) == 0x1b0, "Unk_5cbe20");
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_1a0, 0x1a0);

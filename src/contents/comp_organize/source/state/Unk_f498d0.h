#pragma once
// A view on Unk_23f4660 (game/live_tournament), as the functions of
// Unk_f498d0.cpp and src/unsorted/Unk_f4a0f0.cpp read it: they hand pairs of
// keys on, the first to what Unk_e7eb10 finds (with the parts' +0x2e8), the
// second to the parts (Unk_14ac370). Placeholder names: rename once the class
// is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14abe00_Parts;

// Placeholders: the signatures are what the calls pass.
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// The parts the view's +0x2b0 refers to, as these functions read them: two
// references.
class Unk_f498d0_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f498d0_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f498d0_Parts, field_2e8, 0x2e8);

// What the view's +0x60 is to these functions: what Unk_e7eb10 looks in is
// at +0xb0.
struct Unk_f498d0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f498d0_Owner, field_b0, 0xb0);

// The view's +0x100 member (Unk_23f4760), as these functions read it: the
// parts.
struct Unk_f498d0_Body {
    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_f498d0_Parts> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_f498d0_Body, field_1b0, 0x1b0);

// The view, as these functions read it: +0x5cb is whether it's shown
// (Unk_f4a290 sets it, Unk_f4a300 clears it).
struct Unk_f498d0_Self {
    u8 _0[0x60];
    Unk_f498d0_Owner* field_60;
    u8 _68[0x100 - 0x68];
    Unk_f498d0_Body field_100;
    u8 _2b8[0x5cb - 0x2b8];
    bool field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f498d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f498d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f498d0_Self, field_5cb, 0x5cb);

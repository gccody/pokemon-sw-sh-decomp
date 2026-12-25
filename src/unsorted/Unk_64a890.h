#pragma once
// What 0x710064a890 sets a draw object (Unk_239ea00) up with, 0x200 bytes: two
// names, two callables (Unk_611bd0.h) and numbers. Placeholder names: rename
// once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_611bd0.h"

struct Unk_64a890_Params {
    Unk_64a890_Params()
        : field_20(0),
          field_24(false),
          field_30(0),
          field_38(0),
          field_40(0),
          field_48(0),
          field_50(0),
          field_58(0),
          field_190(false),
          field_194(2),
          field_198(0),
          field_19c(0),
          field_1a0(0),
          field_1b0(vdupq_n_f32(0.0f)),
          field_1c0(1.0f),
          field_1d0(false),
          field_1d4(0),
          field_1d8(0),
          field_1dc(0),
          field_1e0(0),
          field_1f0(vdupq_n_f32(0.0f)) {}

    Unk_5cf0f0_Name field_0;
    u32 field_20;
    bool field_24;
    alignas(16) u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    Unk_5cf0f0_Name field_60;
    Unk_236d308 field_80;
    bool field_190;
    u32 field_194;
    u32 field_198;
    u32 field_19c;
    u32 field_1a0;
    float32x4_t field_1b0;
    f32 field_1c0;
    alignas(16) bool field_1d0;
    u32 field_1d4;
    u32 field_1d8;
    u32 field_1dc;
    u32 field_1e0;
    float32x4_t field_1f0;
};
PKMN_SIZE_ASSERT(Unk_64a890_Params, 0x200);
PKMN_OFFSET_ASSERT(Unk_64a890_Params, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_64a890_Params, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64a890_Params, field_1f0, 0x1f0);

struct Unk_64a890;
void Unk_64a890_call(Unk_64a890* self, void* params, u64 heap);

// The draw object (vtable 0x710239ea00; Unk_64b110.cpp has its members).
class Unk_239ea00 : public Unk_239a418 {
public:
    explicit Unk_239ea00(u64 heap);

    void Unk_SetUp(const Unk_64a890_Params& params, Unk_239a418_Allocator* heap) {
        Unk_64a890_call(reinterpret_cast<Unk_64a890*>(this),
                        const_cast<Unk_64a890_Params*>(&params), reinterpret_cast<u64>(heap));
    }

    alignas(16) u8 _60[0x7b0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_239ea00, 0x7b0);

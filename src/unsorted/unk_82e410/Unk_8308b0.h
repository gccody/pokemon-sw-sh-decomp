#pragma once
// Scope: common
// What the handlers of a move hand each other, from 0x71008308b0 on. The
// "info" is the list of targets (0x7100812ec0 clears one), the move an
// Unk_830590_Value.
#include <types.h>

#include "unsorted/unk_82e410/Handler.h"

struct Unk_807e00_Move;
struct Unk_806e40_Arg;
struct Unk_812dc0;
struct Unk_813270;

// How each target is hit (what 0x7100832cb0 sets)
struct Unk_832cb0;
void Unk_832cb0_set(Unk_832cb0* self);
struct Unk_832cb0_Data {
    Unk_832cb0_Data() { Unk_832cb0_set(reinterpret_cast<Unk_832cb0*>(this)); }

    struct Unk_Entry {
        u32 field_0;
        u8 field_4;
    } field_0[30];
};
PKMN_SIZE_ASSERT(Unk_832cb0_Data, 0xf0);

// Two ids of the message queue (0x7100831040 reserves them)
struct Unk_831020;
struct Unk_831030;
struct Unk_831040;
void Unk_831020_set(Unk_831020* self);
bool Unk_831030_check(const Unk_831030* self);
void Unk_831040_call(Unk_831040* self, u64 queue);
struct Unk_831020_Data {
    Unk_831020_Data() { Unk_831020_set(reinterpret_cast<Unk_831020*>(this)); }

    u16 field_0;
    u16 field_2;
};

// --- Unk_23ad978 (Unk_7e0080::field_1ca0), 0x710083ed00
struct Unk_83ed00_Arg {
    void* field_0;
    const u32* field_8;
    void* field_10;
};
// 1: it stops here, 2: it's done, 3: it fails, 4: it goes on
struct Unk_83ed00_Result {
    u8 field_0;
};
void Unk_83ed00(Unk_23ad978* self, Unk_83ed00_Result& result, const Unk_83ed00_Arg& arg);

// --- Unk_23ad9b8 (Unk_7e0080::field_1c00), 0x710083f370
struct Unk_83f370_Flags {
    bool field_0;
    bool field_1;
    bool field_2;
};
struct Unk_83f370_Arg {
    const Unk_806e40_Arg* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    Unk_83f370_Flags field_20;
    void* field_28;
    Unk_832cb0_Data* field_30;
};
PKMN_SIZE_ASSERT(Unk_83f370_Arg, 0x38);
void Unk_83f370(Unk_23ad9b8* self, Unk_23acc98_Result& result, const Unk_83f370_Arg& arg);

// --- Unk_23ad098 (Unk_7e0080::field_1cc0), 0x71008313d0
struct Unk_8313d0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    bool field_18;
    u32 field_1c;
    Unk_832cb0_Data* field_20;
    void* field_28;
};
PKMN_SIZE_ASSERT(Unk_8313d0_Arg, 0x30);
void Unk_8313d0(Unk_23ad098* self, Unk_23acc98_Result& result, const Unk_8313d0_Arg& arg);

// --- Unk_23ad0b8 (Unk_7e0080::field_8c0), 0x7100831690
struct Unk_831690_Arg {
    void* field_0;
    const u32* field_8;
    const Unk_806e40_Arg* field_10;
    Unk_832cb0_Data* field_18;
    void* field_20;
    bool field_28;
};
PKMN_SIZE_ASSERT(Unk_831690_Arg, 0x30);
void Unk_831690(Unk_23ad0b8* self, Unk_23acc98_Result& result, const Unk_831690_Arg& arg);
inline void Unk_CallUnk_831690(Unk_23acc98* self,
                               void* object,
                               const Unk_806e40_Arg* arg2,
                               const u32* move,
                               Unk_832cb0_Data* hits,
                               void* info,
                               bool arg6) {
    Unk_831690_Arg arg;
    arg.field_0 = object;
    arg.field_8 = move;
    arg.field_10 = arg2;
    arg.field_18 = hits;
    arg.field_28 = arg6;
    arg.field_20 = info;
    Unk_23acc98_Result out;
    Unk_831690(Unk_7e0080_Get8c0(Unk_23acc98_Holder(self)), out, arg);
}

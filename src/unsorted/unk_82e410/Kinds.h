#pragma once
// Scope: common
// A set of the 22 kinds of effect a place of the battlefield can have, and the
// blocks that take one. Placeholder names.
#include <string.h>
#include <types.h>

// Its size in bytes, then its bits.
struct Unk_839560_Kinds {
    u8 field_0[4];

    Unk_839560_Kinds() : field_0() { field_0[0] = 4; }

    bool Unk_Test(u32 kind) const {
        const u8 index = (kind >> 3) + 1;
        return index < field_0[0] && (1 << (kind & 7) & field_0[index]) != 0;
    }
    void Unk_Add(u32 kind) {
        const u8 index = (kind >> 3) + 1;
        if (index < field_0[0])
            field_0[index] |= 1 << (kind & 7);
    }
    void Unk_Clear() { memset(&field_0[1], 0, 3); }
    // Every kind that `test` is true for.
    void Unk_Fill(bool (*test)(u16)) {
        Unk_Clear();
        for (u32 kind = 0; kind < 22; ++kind) {
            if (test(kind))
                Unk_Add(kind);
        }
    }
};

// 0x7100839560 (through Unk_81a1d0): the Pokemon, a place, the kinds it takes
// off it.
struct Unk_839560_Arg {
    u8 field_0;
    u8 field_1;
    Unk_839560_Kinds field_2;
    bool field_6;

    Unk_839560_Arg() : field_6(false) {}
};
PKMN_OFFSET_ASSERT(Unk_839560_Arg, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_839560_Arg, field_6, 0x6);

// 0x7100853f20 (through Unk_81a210): a place, kinds and a flag.
struct Unk_853f20_Arg {
    u8 field_0;
    Unk_839560_Kinds field_1;
    bool field_5;
};
PKMN_OFFSET_ASSERT(Unk_853f20_Arg, field_5, 0x5);

// The set and the block again, for the functions whose code has the size as a
// constant (0x7100835750, 0x7100869210): set when the set is cleared.
struct Unk_869210_Kinds {
    u8 field_0[4];
    void Unk_Add(u8 kind) {
        const u8 index = (kind >> 3) + 1;
        if (index < 4)
            field_0[index] |= 1 << (kind & 7);
    }
    void Unk_Clear() {
        field_0[0] = 4;
        memset(&field_0[1], 0, 3);
    }
    void Unk_Fill(bool (*test)(u16)) {
        Unk_Clear();
        for (u32 kind = 0; kind < 22; ++kind) {
            if (test(kind))
                Unk_Add(kind);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_869210_Kinds, field_0, 0x0);

struct Unk_869210_Arg {
    u8 field_0;
    u8 field_1;
    Unk_869210_Kinds field_2;
    bool field_6;

    Unk_869210_Arg() : field_6(false) { memset(&field_2, 0, sizeof(field_2)); }
};
PKMN_OFFSET_ASSERT(Unk_869210_Arg, field_6, 0x6);

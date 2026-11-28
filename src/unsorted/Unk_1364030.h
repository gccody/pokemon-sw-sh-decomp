#pragma once
// A class of game/unk_133d350 (vtable 0x71024322c8) built like Unk_2432200
// (src/unsorted/Unk_13630d0.h): its data is one block of the scrambled block
// store (src/unsorted/families/Unk_13471e0.h), 40 entries of a hash and a
// flag, read from and written to the store whole. Unk_24ba4e0 holds it at
// +0x258 (0x7100e91a80 fills its entries). Placeholder names: rename once the
// class is known.
#include <types.h>

#include "unsorted/Unk_13630d0.h"

// An entry's key: a class of its own (its setter copies it whole, not a u64,
// as Unk_136c4d0_Key in src/unsorted/Unk_136c4d0.h). It starts as
// 0xcbf29ce484222645, the 64-bit FNV-1a offset basis (the hash of "").
struct Unk_1364a00_Key {
    u64 field_0 = 0xcbf29ce484222645;
};
PKMN_SIZE_ASSERT(Unk_1364a00_Key, 0x8);

// An entry: a key and a flag.
struct Unk_1364a00_Entry {
    Unk_1364a00_Key field_0;
    u8 field_8 = 1;
};
PKMN_SIZE_ASSERT(Unk_1364a00_Entry, 0x10);

// The block: what goes to the store.
struct Unk_1364a00_T {
    Unk_1364a00_Entry field_0[40];
};
PKMN_SIZE_ASSERT(Unk_1364a00_T, 0x280);

class Unk_24322c8 : public Unk_2431de8 {
public:
    Unk_24322c8();
    ~Unk_24322c8() override;
    void vf7() override;  // reset the block, fill it and write it
    void vf8() override;  // read the block from the store
    void vf9() override;  // write it

    // Sets the key of entry `index`.
    void Unk_1364c30(const int& index, const Unk_1364a00_Key& key);
    // Sets the flag of entry `index`.
    void Unk_1364c50(const int& index, const u8& flag);

    Unk_1364a00_T field_60;
};
PKMN_OFFSET_ASSERT(Unk_24322c8, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_24322c8, 0x2e0);

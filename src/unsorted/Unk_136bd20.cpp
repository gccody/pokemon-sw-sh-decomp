// Scope: common
// The constructor, reset and destructors of Unk_2432608 (vtable 0x7102432618,
// src/unsorted/Unk_136c4d0.h). The destructor is its key function: its vtables
// and thunks are emitted here. Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "unsorted/Unk_136c4d0.h"

// 0x7100ead110: a random seed (8 random bytes from the SDK).
u64 Unk_ead110();

// A xoroshiro128+ generator (as in src/unsorted/Unk_136af10.cpp).
class Unk_136bd20_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    // A number below `max`: the low bits of draws, until one is below it.
    u32 Unk_Below(u32 max) {
        u32 mask = ~0u >> __builtin_clz(max - 1);
        u32 value;
        do {
            value = Unk_Next() & mask;
        } while (value >= max);
        return value;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_ccac00.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_136bd20_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// 0x710136bf40 (the block's constructor: 0x710136bf90)
Unk_2432608::Unk_2432608() {
    Unk_136c150();
}

// 0x710136c150: reset the block.
void Unk_2432608::Unk_136c150() {
    std::memset(field_60.field_0, 0, sizeof(field_60.field_0));
    field_60.field_a50 = Unk_ead110();
    field_60.field_a58 = Unk_ead110();
    field_60.field_a60 = 0;
    for (int i = 0; i < 110; i++) {
        Unk_136c4d0_Entry& entry = field_60.field_0[i];
        entry.field_0.field_0 = 0xcbf29ce484222645;
        entry.field_8 = Unk_ead110();
        entry.field_10 = 0;
        entry.field_11 = Unk_24ba5a8->field_98->Unk_Below(100) + 1;
        entry.field_12 = 0;
        entry.field_13_0 = false;
        entry.field_13_1 = false;
    }
}

// 0x710136c230, 0x710136c320 (D0), thunks 0x710136c280/0x710136c370 (+0x48)
// and 0x710136c2d0/0x710136c3c0 (+0x50)
Unk_2432608::~Unk_2432608() {}

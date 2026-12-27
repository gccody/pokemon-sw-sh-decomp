#pragma once
// Where the wild Pokemon come (src/unsorted/Unk_cb27f0.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

// A place where a Pokemon comes, and in which weather.
struct Unk_cb3770_Found {
    u64 field_0 = 0xcbf29ce484222645;
    u32 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_cb3770_Found, 0x10);

// A Pokemon that comes to a place, and in which weather.
struct Unk_cb4230_Found {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_cb4230_Found, 0xc);

u32 Unk_cb3490(void* self, u32 poke, Unk_cb3770_Found* found, u32 count);
u32 Unk_cb3be0(void* self, u32 poke, Unk_cb3770_Found* found, u32 count);
u32 Unk_cb3fe0(void* self, const u64& name, Unk_cb4230_Found* found, u32 count);
u32 Unk_cb4bc0(void* self, const u64& name, Unk_cb4230_Found* found, u32 count);

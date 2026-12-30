#pragma once
// Scope: common
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;  // whether it's seen
};
PKMN_SIZE_ASSERT(Unk_14aad40_Part, 0x59);

Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);

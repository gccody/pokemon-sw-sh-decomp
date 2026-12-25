// Scope: common
//
// The Pokedex's view of where a Pokemon lives ("ViewBunpu"): the marks of the
// weathers it's found in.
#include "contents/pokedex/Unk_dex.h"

void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);

// The hashes of the parts' names: ten the weathers' icons go to, and the nine
// weathers' own.
extern const u64 Unk_1f369a0[10] __attribute__((visibility("hidden")));
extern const u64 Unk_1f369f0[9] __attribute__((visibility("hidden")));

// 0x7101531e80: shows the weathers of `bits` (bit 9: all of them).
void Unk_1531e80(u64 view, u32 bits) {
    Unk_23f4760* parts = &reinterpret_cast<Unk_23f4660*>(view)->field_100;
    for (u32 i = 0; i < 10; ++i)
        Unk_e83930(parts, Unk_1f369a0[i], static_cast<f32>(i + 1));
    if (bits & 0x200) {
        for (u32 i = 0; i < 9; ++i)
            Unk_e83930(parts, Unk_1f369f0[i], 1.0f);
    } else {
        for (u32 i = 0; i < 9; ++i) {
            if (bits & 1 << i)
                Unk_e83930(parts, Unk_1f369f0[i], 1.0f);
            else
                Unk_e83930(parts, Unk_1f369f0[i], 0.0f);
        }
    }
    if (bits & 0x400)
        Unk_e83930(parts, 0x60176237616103e, 1.0f);
    else
        Unk_e83930(parts, 0x60176237616103e, 0.0f);
}

// Scope: common
// The first output channel's weights for `mode` input samples: 32 taps for each,
// from a table made on first use. Placeholder names.
#include <types.h>

// A flag for each table, and the tables from 4 on.
extern u8 Unk_24de000[] __attribute__((visibility("hidden")));
void Unk_3a8df0(u32 mode, f32* table);

// 0x71003a9080
void Unk_3a9080(f32* self, u32 mode, f32* out) {
    f32* table;
    u32 idx;
    switch (mode) {
    case 4:
        idx = 0;
        table = reinterpret_cast<f32*>(Unk_24de000 + 4);
        break;
    case 9:
        idx = 1;
        table = reinterpret_cast<f32*>(Unk_24de000 + 0x204);
        break;
    case 16:
        idx = 2;
        table = reinterpret_cast<f32*>(Unk_24de000 + 0x684);
        break;
    default:
        idx = ~0u;
        table = nullptr;
        break;
    }
    if (Unk_24de000[idx] == 0) {
        Unk_3a8df0(mode, table);
        Unk_24de000[idx] = 1;
    }
    if (mode == 0) {
        return;
    }
    u32 w = 31;
    for (u64 n = 0 - static_cast<u64>(mode); n != 0; ++n) {
        f32 acc = table[w - 31] * self[0];
        for (s32 j = 1; j < 32; ++j) acc += table[w - 31 + j] * self[j];
        *out++ = acc;
        w += 32;
    }
}

// Scope: common
#pragma once
#include <types.h>

struct Unk_3caf60_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
    // Without the low-frequency channel.
    Unk_3caf60_Config Unk_WithoutLfe() const {
        Unk_3caf60_Config r = *this;
        u32 mask = r.field_0_12 & ~8u;
        u32 lfe = (r.field_0_12 - mask) >> 3;
        r.field_0_0 -= lfe;
        r.field_0_12 = mask;
        return r;
    }
};
struct Unk_3caf60_Gain {
    f32 field_0;
    f32 field_4;
};
struct Unk_3caf60_Buffer {
    u8* field_0;
    Unk_3caf60_Config field_8;
    u8 _c[4];
    u16 field_10;
};

// 0x71003caf60
void Unk_3caf60(void* a0, Unk_3caf60_Buffer* a1, Unk_3caf60_Config a2, const Unk_3caf60_Gain& a3, f32* a4, f32* a5, u16 a6, f32 a7);

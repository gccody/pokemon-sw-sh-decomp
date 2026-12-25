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
    bool Unk_HasLfe() const { return (field_0_12 & 8) != 0; }
};
struct Unk_3caf60_Gain {
    f32 field_0;
    f32 field_4;
};
struct Unk_3caf60_Buffer {
    f32* Unk_Channel(u32 i) const { return reinterpret_cast<f32*>(field_0 + i * sizeof(f32) * field_10); }
    // The low-frequency channel is the last one.
    f32* Unk_Lfe() const {
        if (field_8.Unk_HasLfe())
            return Unk_Channel(field_8.field_0_0 - 1);
        return nullptr;
    }

    u8* field_0;
    Unk_3caf60_Config field_8;
    u8 _c[4];
    u16 field_10;  // the frames there is room for
    u16 field_12;  // the frames in use
};
PKMN_OFFSET_ASSERT(Unk_3caf60_Buffer, field_12, 0x12);

// Row `i` of a matrix of gains with `n` columns: four floats at a time.
static inline f32* Unk_3caf60_Row(f32* m, u32 i, u32 n) {
    return m + i * ((n + 3) & ~3u);
}

// 0x71003caf60
void Unk_3caf60(void* a0, Unk_3caf60_Buffer* a1, Unk_3caf60_Config a2, const Unk_3caf60_Gain& a3, f32* a4, f32* a5, u16 a6, f32 a7);

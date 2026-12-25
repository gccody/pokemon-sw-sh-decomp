// Scope: common
//
// The rate of what's been caught, counted up to on the screen. Placeholder
// names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include <algorithm>

#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_23f4660.h"

void Unk_1515020(void* self, u64 pane, u64 label);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);

namespace {

struct Unk_1515730_Self {
    u8 _0[0x100];
    u8 _100[0x4d0];
    u16 field_5d0;
    u16 field_5d2;
    u16 field_5d4;
    u16 field_5d6;
    s16 field_5d8;
    u16 field_5da;
};
PKMN_OFFSET_ASSERT(Unk_1515730_Self, field_5d0, 0x5d0);

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// To the nearest.
inline u32 Unk_Round(f32 value) {
    u32 result = static_cast<s32>(value);
    if (value - result >= 0.5f)
        ++result;
    return result;
}

}  // namespace

// 0x7101515730
void Unk_1515730(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_1515730_Self* self = static_cast<Unk_1515730_Self*>(a0);
    {
        char name[0x40];
        snprintf(name, sizeof(name), "xmenu_net_cap_02_%02d", a1 + 1);
        Unk_1515020(self, Unk_Hash(name), 0x677fceb8a8461c94);
    }
    f32 rate;
    if (a2 == 0 && a3 == 0)
        rate = 50.0f;
    else
        rate = static_cast<f32>(a2) / static_cast<f32>(a2 + a3) * 100.0f;
    self->field_5d2 = std::min<u32>(Unk_Round(rate), 100);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->_100), 0xc1a5d1d53848b994, 30.0f);
    self->field_5d6 = 30;
    self->field_5d8 = Unk_RandomUpTo(1) != 0 ? -1 : 1;
    self->field_5da = Unk_RandomUpTo(10) + 1;
    self->field_5d0 = 0;
    self->field_5d4 = 0;
}

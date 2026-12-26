// Scope: common
// The start of a turn of the camp's object Unk_241b228 (its constructor: 0x710115a2e0).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_113cb80.h"

// A turn: from where, to where and how far it is.
struct Unk_115c4c0_Turn {
    Unk_1f2da68_Data field_0;
    Unk_1f2da68_Data field_10;
    f32 field_20;
    f32 field_24;
    u8 _28[0x3c - 0x28];
    f32 field_3c;
    float32x4_t field_40;
    Unk_1f2da68_Data field_50;
    f32 field_60;
    f32 field_64;
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_115c4c0_Turn, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_115c4c0_Turn, field_68, 0x68);

struct Unk_115c4c0_Self {
    u8 _0[0x420];
    Unk_115c4c0_Turn field_420;
};
PKMN_OFFSET_ASSERT(Unk_115c4c0_Self, field_420, 0x420);

float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

// Starts a turn to a rotation, which takes this long; the object looks the other way.
// 0x710115c4c0
void Unk_115c4c0(void* a0, const float32x4_t& target, f32 duration) {
    Unk_115c4c0_Turn& turn = static_cast<Unk_115c4c0_Self*>(a0)->field_420;
    turn.field_68 = true;
    turn.field_3c = 0.0f;
    turn.field_64 = 0.0f;
    turn.field_60 = duration;
    const float32x4_t& rotation = Unk_112e830(static_cast<Unk_241b710_Self*>(a0));
    const float32x4_t now = Unk_11364d0_Mul(Unk_972c70(3.1415927f, 0.0f, 0.0f), rotation);
    turn.field_40 = Unk_11364d0_Mul(target, Unk_11364d0_Inverse(now));
    turn.field_10 = turn.field_0;
    turn.field_50 = turn.field_0;
}

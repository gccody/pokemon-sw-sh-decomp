// Scope: common
// Wwise: an object of a bank with curves and the game parameters they follow.
// Placeholder names.
#include "Unk_360c20.h"
#include "Unk_BankRead.h"

// A parameter that follows a game parameter.
struct Unk_34ca60_Sub {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    Unk_35f3b0_Table field_18;
};
PKMN_SIZE_ASSERT(Unk_34ca60_Sub, 0x28);
PKMN_OFFSET_ASSERT(Unk_34ca60_Sub, field_18, 0x18);

struct Unk_34ca60_Self {
    typedef Unk_Array<Unk_34ca60_Sub, Unk_PoolDefault, 2> Subs;

    u8 _0[0x18];
    f32 field_18;  // half of an angle, in radians
    f32 field_1c;  // half of another
    u32 field_20;
    u32 field_24;
    u32 field_28;
    Unk_35f3b0_Table field_30[7];
    u8 field_a0[7];  // which of the curves are used, and for what
    u8 field_a7_0 : 1;
    Subs field_a8;
};
PKMN_OFFSET_ASSERT(Unk_34ca60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34ca60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_34ca60_Self, field_a8, 0xa8);

// Adds one, instead of those with the same `field_c` and `field_10`.
// 0x710034ca60
u32 Unk_34ca60(Unk_34ca60_Self* self, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 scaling,
               const Unk_35f3b0_Point* points, u32 count, bool) {
    Unk_34ca60_Self::Subs::Iterator it = self->field_a8.Begin();
    while (it != self->field_a8.End()) {
        if ((*it).field_c == a4 && (*it).field_10 == a5) {
            (*it).field_18.Unset();
            it = self->field_a8.Erase(it);
        } else {
            ++it;
        }
    }
    Unk_34ca60_Sub* sub = self->field_a8.AddLastGrow();
    if (sub == nullptr)
        return 2;
    sub->field_4 = a2;
    sub->field_8 = a3;
    sub->field_c = a4;
    sub->field_10 = a5;
    sub->field_0 = a1;
    if (points != nullptr && count != 0)
        return sub->field_18.Set(points, count, scaling);
    return 1;
}

// Half of an angle given in degrees.
static inline f32 Unk_HalfRadians(f32 degrees) {
    return (degrees - static_cast<f32>(static_cast<s32>(degrees / 360.0f))) * 0.008726646f;
}

// The game parameters.
static inline u32 Unk_ReadParams(u8*& data, u32& size, Unk_34ca60_Self* self) {
    u32 count = Unk_ReadBank<u16>(data);
    for (u32 i = 0; i < count; i++) {
        u32 a1 = Unk_ReadBank<u32>(data);
        u8 a2 = Unk_ReadBank<u8>(data);
        u8 a3 = Unk_ReadBank<u8>(data);
        u32 parameter = Unk_ReadBankVar(data);
        u32 a5 = Unk_ReadBank<u32>(data);
        u32 scaling = Unk_ReadBank<u8>(data);
        u16 points = Unk_ReadBank<u16>(data);
        u32 result = Unk_34ca60(self, a1, a2, a3, parameter, a5, scaling,
                                reinterpret_cast<const Unk_35f3b0_Point*>(data), points, false);
        if (result != 1)
            return result;
        Unk_SkipBank(data, size, points * sizeof(Unk_35f3b0_Point));
    }
    return 1;
}

// What the object reads from a bank: its curves and the game parameters they
// follow. 1, or the failure's code.
// 0x710034c780
u32 Unk_34c780(Unk_34ca60_Self* self, u8* data, u32 size) {
    data += 4;
    self->field_a7_0 = Unk_ReadBank<u8>(data) != 0;
    if (self->field_a7_0) {
        self->field_18 = Unk_HalfRadians(Unk_ReadBank<f32>(data));
        self->field_1c = Unk_HalfRadians(Unk_ReadBank<f32>(data));
        self->field_20 = Unk_ReadBank<u32>(data);
        self->field_24 = Unk_ReadBank<u32>(data);
        self->field_28 = Unk_ReadBank<u32>(data);
    }
    for (u32 i = 0; i < 7; i++)
        self->field_a0[i] = Unk_ReadBank<u8>(data);
    u32 curves = Unk_ReadBank<u8>(data);
    u32 result = 2;
    for (size_t i = 0; i < curves; i++) {
        u32 scaling = Unk_ReadBank<u8>(data);
        u32 points = Unk_ReadBank<u16>(data);
        result = self->field_30[i].Set(reinterpret_cast<Unk_35f3b0_Point*>(data), points, scaling);
        if (result != 1)
            return result;
        if (i == self->field_a0[0] || i == self->field_a0[1] || i == self->field_a0[2]) {
            switch (self->field_30[i].field_c) {
            case 0:
                self->field_30[i].field_c = 4;
                break;
            case 2:
                for (size_t j = 0; j < self->field_30[i].field_8; j++)
                    self->field_30[i].field_0[j].field_4 += 1.0f;
                self->field_30[i].field_c = 0;
                break;
            }
        }
        data += points * sizeof(Unk_35f3b0_Point);
    }
    if (result != 1)
        return result;
    return Unk_ReadParams(data, size, self);
}

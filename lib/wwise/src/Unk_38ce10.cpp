// Scope: common
#include <types.h>

struct Unk_38ce10_Item {
    u8 _0[0x10];
    f32 field_10;
    u8 _14[4];
};
struct Unk_38ce10_Array {
    Unk_38ce10_Item* field_0;
    u32 field_8;

    f32 Unk_Product() const {
        f32 product = 1.0f;
        for (Unk_38ce10_Item* p = field_0; p != field_0 + field_8; ++p) {
            product *= p->field_10;
        }
        return product;
    }
};
struct Unk_38ce10_Self {
    u8 _0[0x60];
    f32 field_60;
    f32 field_64;
    u8 _68[0x80];
    f32 field_e8;
    u8 _ec[0x68];
    u16 field_154_0 : 9;
    u16 field_154_9 : 1;
    u16 field_154_a : 6;
    u8 _156[0x32];
    Unk_38ce10_Array field_188;
    f32 field_198;
    u8 _19c[0x64];
    f32 field_200;
    f32 field_204;
};
PKMN_OFFSET_ASSERT(Unk_38ce10_Self, field_204, 0x204);
// 0x710038ce10
void Unk_38ce10(void* a0) {
    Unk_38ce10_Self* self = static_cast<Unk_38ce10_Self*>(a0);
    f32 product = self->field_188.Unk_Product();
    f32 v = self->field_200 * product;
    v *= self->field_204;
    self->field_60 = self->field_e8 + self->field_198;
    self->field_64 = v > 0.0f ? v : 0.0f;
    self->field_154_9 = false;
}

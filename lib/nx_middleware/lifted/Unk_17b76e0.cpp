// Scope: common
#include <types.h>

struct Unk_17b5d30_Color {
    bool operator!=(const Unk_17b5d30_Color& other) const {
        return field_0[0] != other.field_0[0] || field_0[1] != other.field_0[1] ||
               field_0[2] != other.field_0[2] || field_0[3] != other.field_0[3];
    }

    u8 field_0[4];
};

struct Unk_17b5d30_Size {
    bool operator==(const Unk_17b5d30_Size& other) const {
        return field_0 == other.field_0 && field_4 == other.field_4;
    }
    bool operator!=(const Unk_17b5d30_Size& other) const { return !(*this == other); }

    f32 field_0;
    f32 field_4;
};

struct Unk_17b5d30_Self {
    u8 _0[0xe8];
    Unk_17b5d30_Color field_e8[4];
    Unk_17b5d30_Size field_f8;
    u8 _100[0x14];
    u8 field_114_0 : 2;
    u8 field_114_2 : 1;  // changed
    u8 field_114_3 : 5;
    u16 field_114_8 : 8;
    f32 field_118;
    u8 _11c[0x18];
    f32 field_134;
};
PKMN_OFFSET_ASSERT(Unk_17b5d30_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_17b5d30_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_17b5d30_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17b5d30_Self, field_134, 0x134);

// 0x71017b5d30
void Unk_17b5d30(Unk_17b5d30_Self* self, s32 vertex, const Unk_17b5d30_Color& value) {
    Unk_17b5d30_Color& color = self->field_e8[vertex / 2];
    self->field_114_2 |= color != value;
    color = value;
}

// 0x71017b5df0
void Unk_17b5df0(Unk_17b5d30_Self* self, s32 index, u8 value) {
    u8& component = self->field_e8[index / 8].field_0[index % 4];
    self->field_114_2 |= component != value;
    component = value;
}

// Sets the size, and keeps the two scales for the new height to width ratio.
// 0x71017b76e0
void Unk_17b76e0(Unk_17b5d30_Self* self, const Unk_17b5d30_Size& size) {
    bool changed = self->field_f8 != size;
    self->field_114_2 |= changed;
    if (!changed) {
        return;
    }
    if (self->field_f8.field_4 == 0.0f) {
        self->field_f8 = size;
        return;
    }
    f32 ratio = self->field_f8.field_0 / self->field_f8.field_4;
    f32 first = ratio * self->field_118;
    f32 second = ratio * self->field_134;
    self->field_f8 = size;
    f32 inverse = self->field_f8.field_4 / self->field_f8.field_0;
    self->field_118 = first * inverse;
    self->field_134 = second * inverse;
}

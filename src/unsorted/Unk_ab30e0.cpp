// Scope: common
#include <types.h>

struct Unk_14aadf0_Vector2 {
    f32 x;
    f32 y;
};
// Where the pane of a name (its hash) is.
Unk_14aadf0_Vector2 Unk_14aadf0(void* layout, void* name);

struct Unk_ab30e0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x2d68];
    u64 field_2dc8[60];  // panes' names
    u64 field_2fa8[31];
    u8 _30a0[0x4];
    Unk_14aadf0_Vector2 field_30a4;
    Unk_14aadf0_Vector2 field_30ac;
};
PKMN_OFFSET_ASSERT(Unk_ab30e0_Self, field_2dc8, 0x2dc8);
PKMN_OFFSET_ASSERT(Unk_ab30e0_Self, field_2fa8, 0x2fa8);
PKMN_OFFSET_ASSERT(Unk_ab30e0_Self, field_30a4, 0x30a4);
PKMN_OFFSET_ASSERT(Unk_ab30e0_Self, field_30ac, 0x30ac);

inline u64 Unk_ab30e0_Name(const Unk_ab30e0_Self* self, u32 kind, s32 index) {
    switch (kind) {
        case 0:
            return self->field_2dc8[index];
        case 1:
            return self->field_2fa8[index];
    }
    return self->field_2dc8[index];
}

inline Unk_14aadf0_Vector2 Unk_ab30e0_Place(void* layout, u64 name) {
    return Unk_14aadf0(layout, &name);
}

// 0x7100ab30e0
void Unk_ab30e0(void* a0, u32 kind, s32 row, s32 index, f32* x, f32* y) {
    Unk_ab30e0_Self* self = static_cast<Unk_ab30e0_Self*>(a0);
    if (row < 0) {
        if (index >= 0) {
            *x = self->field_30a4.x;
            *y = self->field_30a4.y;
        } else {
            *x = self->field_30ac.x;
            *y = self->field_30ac.y;
        }
    } else {
        Unk_14aadf0_Vector2 place =
            Unk_ab30e0_Place(self->field_58, Unk_ab30e0_Name(self, kind, index));
        *x = place.x;
        *y = place.y;
    }
}

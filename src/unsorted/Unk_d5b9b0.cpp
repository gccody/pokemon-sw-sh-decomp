// Scope: common
#include <arm_neon.h>
#include <stdlib.h>

#include <types.h>

struct Unk_d5b9b0_Point {
    float32x4_t value;
};

// An array whose index is checked.
template <class T, u32 Size>
struct Unk_Array {
    T& operator[](s32 index) {
        if (static_cast<u32>(index) >= Size)
            abort();
        return items[index];
    }

    T items[Size];
};

struct Unk_d5b9b0_Self {
    u8 _0[0x7c0];
    Unk_Array<Unk_d5b9b0_Point, 18> field_7c0;
    s32 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_d5b9b0_Self, field_7c0, 0x7c0);

// Adds a triangle: its three corners, by their index.
struct Unk_d5b9b0_Add {
    inline void operator()(s32 a, s32 b, s32 c) const {
        Unk_d5b9b0_Self* self = field_0;

        self->field_7c0[field_8++] = field_10[a];
        self->field_7c0[field_8++] = field_10[b];
        self->field_7c0[field_8++] = field_10[c];
    }

    Unk_d5b9b0_Self* field_0;
    s32& field_8;
    Unk_Array<Unk_d5b9b0_Point, 10>& field_10;
};

// Adds the two triangles from the first corner to the edges at both sides.
struct Unk_d5b9b0_AddSides {
    const Unk_d5b9b0_Add& field_0;
};

// 0x7100d5b9b0
void Unk_d5b9b0(const Unk_d5b9b0_AddSides* self, s32 low, s32 high) {
    self->field_0(0, high, high + 1);
    self->field_0(0, low, low - 1);
}

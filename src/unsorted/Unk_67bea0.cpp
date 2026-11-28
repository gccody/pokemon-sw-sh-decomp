// Scope: common
// Buffers of u16 strings (see src/unsorted/Unk_67bfc0.cpp).
#include <types.h>

// A buffer of u16 units (the type the functions in
// src/unsorted/leaf/Unk_67bdb0.cpp read too).
struct Unk_67bea0_Buffer {
    u8 _0[0x58];
    u16* field_58;
    u8 _60[0x18];
    u16 field_78;
    u16 field_7a;
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_67bea0_Buffer, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67bea0_Buffer, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67bea0_Buffer, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_67bea0_Buffer, field_7c, 0x7c);

u32 Unk_67c120(u64 dst, u64 src, u32 size);

// 0x710067bea0
u32 Unk_67bea0(Unk_67bea0_Buffer* self, const Unk_67bea0_Buffer* other) {
    if (self->field_7c == 0) {
        return 0;
    }
    u32 rest = self->field_78 - self->field_7a;
    self->field_7a += Unk_67c120(reinterpret_cast<u64>(self->field_58 + self->field_7a),
                                 reinterpret_cast<u64>(other->field_58), rest);
    return self->field_7a;
}

// 0x710067bf00
bool Unk_67bf00(Unk_67bea0_Buffer* self, u16 unit) {
    if (self->field_7c == 0) {
        return false;
    }
    u16 length = self->field_7a;
    if (length + 1 < self->field_78) {
        self->field_7a++;
        self->field_58[length] = unit;
        u16 end = self->field_7a;
        self->field_58[end] = 0;
        return true;
    }
    if (unit == 0 && length + 1 == self->field_78) {
        self->field_7a++;
        self->field_58[length] = 0;
        return true;
    }
    return false;
}

// 0x710067bfa0
void Unk_67bfa0(void* buffer) {
    Unk_67bea0_Buffer* self = static_cast<Unk_67bea0_Buffer*>(buffer);
    if (self->field_7c != 0) {
        self->field_58[0] = 0;
        self->field_7a = 0;
    }
}

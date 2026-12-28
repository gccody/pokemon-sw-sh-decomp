// Scope: common
#include <arm_neon.h>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_5b4370.h"

struct Unk_64cb70_Self {
    u8 field_0[0x170];
    u8 field_170;
    u8 field_171[0x190 - 0x171];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_64cb70_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_64cb70_Self, field_190, 0x190);

struct Unk_64cb70_Result {
    u32 field_0;
    Unk_5b4150_Name field_8;
    u32 field_28;
    f32 field_2c;
    f32 field_30;
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
};
PKMN_SIZE_ASSERT(Unk_64cb70_Result, 0x70);
PKMN_OFFSET_ASSERT(Unk_64cb70_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64cb70_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_64cb70_Result, field_40, 0x40);

// Three floats at a table's offset, the fourth lane zero.
static inline float32x4_t Unk_64cb70_Vec3(const u8* table, u16 offset) {
    const f32* p = reinterpret_cast<const f32*>(table + offset);
    const f32 x = p[0];
    const f32* q = offset != 0 ? p : nullptr;
    const f32 y = q[1];
    const f32 z = p[2];
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0});
}

// Reads an entry from a table: its name (hashed), some values, and three vectors. A value that
// isn't in the table is 0.
// 0x710064cb70
Unk_64cb70_Result Unk_64cb70(void* a0) {
    Unk_64cb70_Self* self = static_cast<Unk_64cb70_Self*>(a0);
    Unk_64cb70_Result r = {0,
                           Unk_5b4150_Name(),
                           1,
                           0,
                           0,
                           float32x4_t{0, 0, 0, 0},
                           float32x4_t{0, 0, 1, 0},
                           float32x4_t{0, 0, 0, 0}};

    const u8* table = nullptr;
    if (self->field_170 != 0) {
        const u8* p = self->field_190;
        table = p + *reinterpret_cast<const u32*>(p);
    }
    const u8* vtable = table - *reinterpret_cast<const s32*>(table);
    const u16 size = *reinterpret_cast<const u16*>(vtable);

    const u16 offset4 = 4 < size ? *reinterpret_cast<const u16*>(vtable + 4) : 0;
    r.field_0 = offset4 != 0 ? *reinterpret_cast<const u32*>(table + offset4) : 0;
    const u16 offset6 = 6 < size ? *reinterpret_cast<const u16*>(vtable + 6) : 0;
    const Unk_5b4150_String* name = nullptr;
    if (offset6 != 0) {
        const u8* p = table + offset6;
        name = reinterpret_cast<const Unk_5b4150_String*>(p + *reinterpret_cast<const u32*>(p));
    }
    r.field_8 = Unk_5b4150_Name(name->c_str());

    const u16 offset8 = *reinterpret_cast<const u16*>(vtable + 8);
    u32 value28 = 0;
    if (offset8 != 0)
        value28 = *reinterpret_cast<const u32*>(table + offset8);
    r.field_28 = value28;
    const u16 offsetA = *reinterpret_cast<const u16*>(vtable + 0xa);
    f32 valueA = 0.0f;
    if (offsetA != 0)
        valueA = *reinterpret_cast<const f32*>(table + offsetA);
    r.field_2c = valueA;
    const u16 offsetC = *reinterpret_cast<const u16*>(vtable + 0xc);
    f32 valueC = 0.0f;
    if (offsetC != 0)
        valueC = *reinterpret_cast<const f32*>(table + offsetC);
    r.field_30 = valueC;
    r.field_40 = Unk_64cb70_Vec3(table, *reinterpret_cast<const u16*>(vtable + 0xe));
    r.field_50 = Unk_64cb70_Vec3(table, *reinterpret_cast<const u16*>(vtable + 0x10));
    r.field_60 = Unk_64cb70_Vec3(table, *reinterpret_cast<const u16*>(vtable + 0x12));
    return r;
}

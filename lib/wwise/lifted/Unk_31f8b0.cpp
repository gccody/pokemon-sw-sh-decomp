// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_31f8b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
    u32 field_8;
    u8 _c[0x8];
    u32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u32 field_1c;
    u64 field_20;
    u32 field_28;
    u8 field_2c;
    u8 _2d[0x3];
    u32 field_30;
    u8 _34[0x8];
    u32 field_3c;
    u8 field_40;
    u8 _41[0x3];
    u32 field_44;
    u8 field_48;
    u8 _49[0x3];
    u16 field_4c;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_31f8b0_Self, field_4e, 0x4e);
struct Unk_24bbaa8_Data {
    Unk_24bbaa8_Data* field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bbaa8_Data, field_28, 0x28);
void Unk_31fbc0(void*);
void Unk_321ae0(void*);
extern Unk_24bbaa8_Data Unk_24bbaa8;
extern Unk_24bbaa8_Data* Unk_24bcb28;

// 0x710031f8b0
bool Unk_31f8b0(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_31f8b0_Self* self = static_cast<Unk_31f8b0_Self*>(a0);
    if (static_cast<u32>(a3) != 0) {
        return self->vf6(a2, static_cast<u32>(a3), a3);
    }
    self->field_8 = 4;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc) = 0x42f0000000000000;
    self->field_14 = 0x40a00000;
    self->field_18 = 1;
    self->field_1c = 6;
    self->field_20 = 0x44fa000000000000;
    self->field_28 = 0x40a00000;
    self->field_2c = 1;
    self->field_30 = 5;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0x459c400000000000;
    self->field_3c = 0x40a00000;
    self->field_40 = 1;
    self->field_44 = 0;
    self->field_48 = 1;
    self->field_4c = 0x101;
    self->field_4e = 1;
    return true;
}

// 0x710031fb70
void Unk_31fb70() {
    Unk_24bbaa8.field_10 = 0x6e;
    Unk_24bbaa8.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_31fbc0));
    Unk_24bbaa8.field_20 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_321ae0));
    Unk_24bbaa8_Data* p0 = Unk_24bcb28;
    Unk_24bbaa8.field_8 = 3;
    memset(Unk_24bbaa8.field_28, 0, 0x20);
    Unk_24bcb28 = &Unk_24bbaa8;
    Unk_24bbaa8.field_0 = p0;
}

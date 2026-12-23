// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1453a90_Object;
struct Unk_1453cb0;
struct Unk_1453cc0;
struct Unk_1453cd0;
struct Unk_1453e00;
struct Unk_1453e10;
struct Unk_1453e20;
struct Unk_239a418_Allocator;
struct Unk_7fc430_Party;
struct Unk_7ce070_Self {
    u64 _0[0xc];
    u64 field_60;
    u16 field_68;
    u8 _6a[0x2];
    u8 field_6c[0x2];
    u8 field_6e;
    union {
        u8 field_6f;
        struct {
            u8 field_6f_0 : 4, field_6f_4 : 2, field_6f_6 : 1, : 1;
        };
    };
    u8 _70[0x10];
    u64 field_80;
    u8 _88[0x8];
    void* field_90;
    u8 _98[0x10];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_6f, 0x6f);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ce070_Self, field_a8, 0xa8);
struct Unk_7ce180_Self {
    u8 _0[0x6a];
    u16 field_6a;
    u8 _6c[0x1c];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7ce180_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_7ce180_Self, field_88, 0x88);
struct Unk_7ce180_Local18 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_7ce180_Local18, field_0, 0x0);
struct Unk_7d7660_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x246];
    u8 field_2a6;
    u8 _2a7[0x99];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_7d7660_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7d7660_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d7660_Self, field_340, 0x340);
void Unk_1453ab0(Unk_1453a90_Object*, Unk_239a418_Allocator*, u32);
u8 Unk_1453cd0_getField1(const Unk_1453cd0*);
u8 Unk_1453cb0_get(const Unk_1453cb0*);
u8 Unk_1453cc0_get(const Unk_1453cc0*);
bool Unk_1453e20_check(const Unk_1453e20*);
u64 Unk_1453e00_getField8(const Unk_1453e00*);
u64 Unk_1453e10_getField10(const Unk_1453e10*);
void Unk_1453e30(void*, void*, void*, u32);
void Unk_1453570(void*, void*, void*, u32);
u8 Unk_7cb2c0(void*, u8);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);

// 0x71007ce070
void Unk_7ce070(void* a0, void* a1, u32 a2) {
    Unk_7ce070_Self* self = static_cast<Unk_7ce070_Self*>(a0);
    Unk_1453ab0(static_cast<Unk_1453a90_Object*>(self->field_a8),
                static_cast<Unk_239a418_Allocator*>(a1), a2);
    self->field_68 = a2;
    self->field_6e = Unk_1453cd0_getField1(static_cast<const Unk_1453cd0*>(self->field_a8));
    self->field_6f_0 = Unk_1453cb0_get(static_cast<const Unk_1453cb0*>(self->field_a8));
    self->field_6f_4 = Unk_1453cc0_get(static_cast<const Unk_1453cc0*>(self->field_a8));
    self->field_6f_6 = Unk_1453e20_check(static_cast<const Unk_1453e20*>(self->field_a8));
    self->field_60 = Unk_1453e00_getField8(static_cast<const Unk_1453e00*>(self->field_a8));
    self->field_80 = Unk_1453e10_getField10(static_cast<const Unk_1453e10*>(self->field_a8));
    Unk_1453e30(self->field_90, self->field_6c, a1, a2);
}

// 0x71007ce180
void Unk_7ce180(void* a0, u64 a1, u32 a2) {
    Unk_7ce180_Self* self = static_cast<Unk_7ce180_Self*>(a0);
    Unk_7ce180_Local18 l0;
    Unk_1453570(self->field_88, &l0, reinterpret_cast<void*>(a1), a2);
    self->field_6a = l0.field_0;
}

// 0x71007d7660
bool Unk_7d7660(void* a0) {
    Unk_7d7660_Self* self = static_cast<Unk_7d7660_Self*>(a0);
    u8 r0 = Unk_7cb2c0(self->field_58, self->field_2a6);
    return Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(self->field_340)) > r0;
}

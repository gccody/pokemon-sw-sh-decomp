// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_829d30;
struct Unk_82b790;
struct Unk_82b0b0_Self {
    bool field_0;
    u8 _1[0x7];
    u32 field_8;
    u16 field_c;
    bool field_e;
};
PKMN_OFFSET_ASSERT(Unk_82b0b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82b0b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b0b0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_82b0b0_Self, field_e, 0xe);
struct Unk_82b460_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x18];
    void* field_28;
    u8 _30[0x18];
    void* field_48;
    u8 _50[0x18];
    void* field_68;
    u8 _70[0x18];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x8];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_82b460_Self, field_c8, 0xc8);
void Unk_82af90(void*);
void Unk_82b790_clearField0(Unk_82b790*);
void Unk_829d30_set(Unk_829d30*);
void Unk_82b800(void*);

// 0x710082b0b0
void Unk_82b0b0(void* a0) {
    Unk_82b0b0_Self* self = static_cast<Unk_82b0b0_Self*>(a0);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2) = static_cast<u32>(-1);
    self->field_0 = false;
    self->field_8 = 0;
    self->field_c = 0x51f;
    self->field_e = false;
}

// 0x710082b460
void Unk_82b460(void* a0) {
    Unk_82b460_Self* self = static_cast<Unk_82b460_Self*>(a0);
    Unk_82af90(self->field_8);
    Unk_82b790_clearField0(static_cast<Unk_82b790*>(self->field_28));
    Unk_829d30_set(static_cast<Unk_829d30*>(self->field_48));
    Unk_82b800(self->field_68);
    self->field_c8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xbd) = 0;
    self->field_88 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
}

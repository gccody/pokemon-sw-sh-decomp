// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_8c0060_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    bool field_68;
    bool field_69;
    bool field_6a;
    bool field_6b;
    u8 field_6c;
    u8 _6d[0x1];
    u16 field_6e;
    u8 _70[0x14];
    u32 field_84;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_6b, 0x6b);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_8c0060_Self, field_88, 0x88);
struct Unk_8c0060_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_8c0060_Arg1, field_8, 0x8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u64 Unk_7cc890(const Unk_7c2d80_Main*, u8);
u64 Unk_7ed1e0(Unk_7ecc90_Con*, u8);

// 0x71008c0060
void Unk_8c0060(void* a0, void* a1) {
    Unk_8c0060_Self* self = static_cast<Unk_8c0060_Self*>(a0);
    Unk_8c0060_Arg1* p1_ = static_cast<Unk_8c0060_Arg1*>(a1);
    void* r0 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_10));
    self->field_88 = false;
    self->field_84 = 0;
    self->field_6e = p1_->field_6;
    self->field_18 = Unk_7cc890(static_cast<const Unk_7c2d80_Main*>(self->field_8), p1_->field_0);
    self->field_20 = Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(r0), p1_->field_0);
    self->field_6c = p1_->field_8;
    self->field_68 = p1_->field_1 != 0;
    self->field_69 = p1_->field_2 != 0;
    self->field_6a = p1_->field_3 != 0;
    u8 v0 = p1_->field_4;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = 0x6400000001;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = 0x6400000001;
    self->field_6b = v0 != 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x9c) = 0x6400000001;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 0x6400000001;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xac) = 0x6400000001;
}

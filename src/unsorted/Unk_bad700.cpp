// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_23d3240_Parts.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_23f4760;
struct Unk_bad700_Self {
    u64 _0[0x20];
    u8 field_100[0x4e8];
    u64 field_5e8;
    u8 _5f0[0x10];
    Unk_c6e010_Callable field_600;
    Unk_c6e010_Callable field_680;
    u8 _700[0x100];
    u32 field_800;
    u8 _804[0x8];
    u32 field_80c;
    u8 _810[0x8];
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_80c, 0x80c);
PKMN_OFFSET_ASSERT(Unk_bad700_Self, field_818, 0x818);
struct Unk_bad700_Arg3 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bad700_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bad700_Arg3, field_20, 0x20);
struct Unk_bad700_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bad700_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bad700_Arg2, field_20, 0x20);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_bae780(void*);
void Unk_bafe50(void*, void*);

// 0x7100bad700
void Unk_bad700(void* a0, void* a1, void* a2, void* a3) {
    Unk_bad700_Self* self = static_cast<Unk_bad700_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_bad700_Arg2* p2_ = static_cast<Unk_bad700_Arg2*>(a2);
    Unk_bad700_Arg3* p3_ = static_cast<Unk_bad700_Arg3*>(a3);
    self->field_600 = *reinterpret_cast<const Unk_c6e010_Callable*>(p3_);
    self->field_680 = *reinterpret_cast<const Unk_c6e010_Callable*>(p2_);
    u64 v4 = *p1_;
    self->field_800 = 0;
    self->field_80c = 0;
    self->field_5e8 = v4;
    void* p2 = self->field_100;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x5ec) = 0;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(self) + 0x5ee) = false;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), Unk_23d3240_Format("anime_%s", "switch"), 0.0f);
    self->field_818 = 2;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), Unk_23d3240_Format("anime_%s", "pointer"), 0.0f);
    Unk_bae780(self);
    u64 l0 = 0x5d225e75f73f5c83;
    Unk_bafe50(self, &l0);
}

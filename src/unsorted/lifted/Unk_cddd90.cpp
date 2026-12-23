// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_cddd90_Self {
    u64 _0[0xb];
    u32 field_58;
    u16 field_5c;
    u8 field_5e;
    u8 _5f[0x1];
    u32 field_60;
    u16 field_64;
    u8 _66[0x2];
    u8 field_68[0x10];
    u64 field_78;
    u64 field_80;
    u8 _88[0x1a];
    u16 field_a2;
    u8 _a4[0x4];
    u64 field_a8;
    u8 _b0[0x1b8];
    u32 field_268;
    u8 _26c[0x14];
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_5e, 0x5e);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_cddd90_Self, field_288, 0x288);
struct Unk_cddd90_Arg1 {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_cddd90_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cddd90_Arg1, field_38, 0x38);
void Unk_cdde60(void*, void*);

// 0x7100cddd90
void Unk_cddd90(void* a0, void* a1) {
    Unk_cddd90_Self* self = static_cast<Unk_cddd90_Self*>(a0);
    Unk_cddd90_Arg1* p1_ = static_cast<Unk_cddd90_Arg1*>(a1);
    void* p0 = &self->field_58;
    self->field_58 = 0;
    self->field_268 = 1;
    self->field_5c = 0;
    self->field_5e = 1;
    self->field_64 = -1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8e) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x96) = 0xffffffff;
    self->field_60 = 0;
    memset(self->field_68, 0, 0xe);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x86) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x9e) = 0xff0000;
    self->field_a8 = 0;
    self->field_a2 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    Unk_cdde60(p1_, p0);
    u64 v0 = p1_->field_30;
    if (v0 != 0xcbf29ce484222645) {
        self->field_280 = v0;
    }
    u64 v1 = p1_->field_38;
    if (v1 == 0xcbf29ce484222645) {
        return;
    }
    self->field_288 = v1;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_89b110_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_89b110_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_89b110_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_89b110_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_89b110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_89b110_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_89b110_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_89b110_Self, field_88, 0x88);
struct Unk_89b150_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_89b150_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_89b150_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_89b150_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_89b150_Self, field_90, 0x90);
struct Unk_89b150_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_89b150_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_89b150_Arg1, field_8, 0x8);
struct Unk_89b970_Self_80 {
    virtual bool vf0(void*, u32, u64, u16, u64);
};
struct Unk_89b970_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_89b970_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_89b970_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_89b970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_89b970_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_89b970_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_89b970_Self, field_88, 0x88);

// 0x710089b110
bool Unk_89b110(void* a0) {
    Unk_89b110_Self* self = static_cast<Unk_89b110_Self*>(a0);
    Unk_89b110_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 0x10, self->field_78, self->field_62, self->field_68);
}

// 0x710089b150
void Unk_89b150(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_89b150_Self* self = static_cast<Unk_89b150_Self*>(a0);
    Unk_89b150_Arg1* p1_ = static_cast<Unk_89b150_Arg1*>(a1);
    if (a2 != 0x10) {
        return;
    }
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    self->field_78 = a3;
    self->field_88 = v0;
    self->field_90 = v1;
    self->field_60 = 0x100;
}

// 0x710089b970
bool Unk_89b970(void* a0) {
    Unk_89b970_Self* self = static_cast<Unk_89b970_Self*>(a0);
    Unk_89b970_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return false;
    }
    return p0->vf0(self->field_88, 0x18, self->field_78, self->field_62, self->field_68);
}

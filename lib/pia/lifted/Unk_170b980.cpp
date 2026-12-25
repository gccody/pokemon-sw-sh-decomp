// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_170b980_Self {
    u64 _0[0x29];
    void* field_148;
    u64 field_150;
    u8 _158[0x2c];
    bool field_184;
    bool field_185;
};
PKMN_OFFSET_ASSERT(Unk_170b980_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_170b980_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_170b980_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_170b980_Self, field_185, 0x185);
struct Unk_1710480_Self {
    u64 _0[0xb];
    u32* field_58;
    u8 field_60[0x14];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_1710480_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1710480_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1710480_Self, field_74, 0x74);
struct Unk_1713840_Self {
    u8 _0[0x1f9];
    bool field_1f9;
    u8 _1fa[0x6];
    u64 field_200;
};
PKMN_OFFSET_ASSERT(Unk_1713840_Self, field_1f9, 0x1f9);
PKMN_OFFSET_ASSERT(Unk_1713840_Self, field_200, 0x200);
struct Unk_17138f0_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17138f0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17138f0_Local30, field_8, 0x8);
struct Unk_17138f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
void* Unk_16dba70(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
struct Unk_1655080;
u64 Unk_1655290(Unk_1655080*);
void Unk_16c7ef0(void*, u64);
extern void* Unk_27fb310;
void Unk_16c8540(void*, void*, u32, u32);

// 0x710170b980
void* Unk_170b980(void* a0) {
    Unk_170b980_Self* self = static_cast<Unk_170b980_Self*>(a0);
    self->field_150 = 0;
    self->field_184 = false;
    void* p0 = self->field_148;
    void* p1;
    if (p0 != nullptr) {
        void* r0 = Unk_16dba70(p0);
        self->field_148 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_185 = false;
    return p1;
}

// 0x7101710480
u32* Unk_1710480(void* a0) {
    Unk_1710480_Self* self = static_cast<Unk_1710480_Self*>(a0);
    if (self->field_74 == 1) {
        Unk_15c90e0(self->field_60);
    }
    Unk_15c9c60(self->field_60);
    u32* p0 = self->field_58;
    if (p0 != nullptr) {
        if (*p0 == 1) {
            u64 r0 = Unk_1655290(reinterpret_cast<Unk_1655080*>(p0));
            self->field_58 = nullptr;
            return reinterpret_cast<u32*>(r0);
        }
        return p0;
    }
    return p0;
}

// 0x7101713840
void Unk_1713840(void* a0) {
    Unk_1713840_Self* self = static_cast<Unk_1713840_Self*>(a0);
    Unk_16c7ef0(Unk_27fb310, self->field_200);
    self->field_1f9 = false;
}

// 0x71017138f0
void Unk_17138f0(void*, void* a1) {
    Unk_17138f0_Arg1* p1_ = static_cast<Unk_17138f0_Arg1*>(a1);
    Unk_16c8540(Unk_27fb310, p1_, 1, 0);
    Unk_17138f0_Local30 l0;
    l0.field_8 = 0;
    l0.field_0 = 0x20000;
    p1_->vf4(&l0);
}

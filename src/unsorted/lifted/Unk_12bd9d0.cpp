// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_12bd9d0_Self_5e0;
struct Unk_12bd9d0_Self {
    u64 _0[0xbc];
    Unk_12bd9d0_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self, field_5e0, 0x5e0);
struct Unk_12bd9d0_Self_5e0 {
    u64 _0[0x43];
    u8 field_218[0x218];
    u8 field_430[0x218];
    u8 field_648[0x218];
    u8 field_860[0x218];
    u8 field_a78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_12bd9d0_Self_5e0, field_a78, 0xa78);
struct Unk_12be7b0_Self_0_5e0_ca8;
struct Unk_12be7b0_Self_0_5d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_12be7b0_Self_0_5e0_ca8* vf10(u32);
};
struct Unk_12be7b0_Self_0_5e0_ca8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be7b0_Self_0_5e0 {
    u64 _0[0x192];
    u8 field_c90[0x8];
    u8 field_c98[0x10];
    Unk_12be7b0_Self_0_5e0_ca8* field_ca8;
    u8 _cb0[0x28];
    u8 field_cd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c98, 0xc98);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_cd8, 0xcd8);
struct Unk_12be7b0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x320];
    Unk_12be7b0_Self_0_5d8* field_5d8;
    Unk_12be7b0_Self_0_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5e0, 0x5e0);
struct Unk_12be7b0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Arg1, field_4, 0x4);
struct Unk_12be7b0_Self_0_5e0_ca8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0_ca8, field_48, 0x48);
struct Unk_242c820_Data {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242c820_Data, field_30, 0x30);
void Unk_12b8440(void*);
void Unk_12b7e10(void*, void*, void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_242c820_Data Unk_242c820;

// 0x71012bd9d0
void Unk_12bd9d0(void* a0, u32 a1) {
    Unk_12bd9d0_Self* self = static_cast<Unk_12bd9d0_Self*>(a0);
    if (a1 != static_cast<u32>(-1)) {
        Unk_12bd9d0_Self_5e0* p0 = self->field_5e0;
        Unk_12b8440(reinterpret_cast<Unk_Stride<0x218>*>(p0) + static_cast<s32>(a1));
        return;
    }
    Unk_12bd9d0_Self_5e0* p1 = self->field_5e0;
    Unk_12b8440(p1);
    Unk_12bd9d0_Self_5e0* p2 = self->field_5e0;
    Unk_12b8440(p2->field_218);
    Unk_12bd9d0_Self_5e0* p3 = self->field_5e0;
    Unk_12b8440(p3->field_430);
    Unk_12bd9d0_Self_5e0* p4 = self->field_5e0;
    Unk_12b8440(p4->field_648);
    Unk_12bd9d0_Self_5e0* p5 = self->field_5e0;
    Unk_12b8440(p5->field_860);
    Unk_12bd9d0_Self_5e0* p6 = self->field_5e0;
    Unk_12b8440(p6->field_a78);
}

// 0x71012be7b0
void Unk_12be7b0(void* a0, void* a1) {
    Unk_12be7b0_Self_0** self = static_cast<Unk_12be7b0_Self_0**>(a0);
    Unk_12be7b0_Arg1* p1_ = static_cast<Unk_12be7b0_Arg1*>(a1);
    Unk_12be7b0_Self_0* p0 = *self;
    Unk_12be7b0_Self_0_5d8* p1 = p0->field_5d8;
    u32 v0 = p1_->field_4;
    Unk_12be7b0_Self_0_5e0* p2 = p0->field_5e0;
    void* p3 = p2->field_c90;
    Unk_12be7b0_Self_0_5e0_ca8* r0 = p1->vf10(v0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
    }
    Unk_12be7b0_Self_0_5e0_ca8* p4 = p2->field_ca8;
    void* p5 = p2->field_c98;
    p2->field_ca8 = r0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&p4->field_48)->vf3();
    }
    Unk_12b7e10(p3, p5, p2->field_cd8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf3();
    }
    Unk_12b8440(p0->field_5e0->field_c90);
    Unk_e83c60(reinterpret_cast<u64>(p0->field_100),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                           *reinterpret_cast<u64*>(Unk_242c820.field_30)));
}

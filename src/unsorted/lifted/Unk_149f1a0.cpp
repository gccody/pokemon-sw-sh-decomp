// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_149f1a0_Self_0 {
    u8 _0[0x6d8];
    u64 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_149f1a0_Self_0, field_6d8, 0x6d8);
struct Unk_149f1a0_Arg1 {
    u8 _0[0x4];
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_149f1a0_Arg1, field_4, 0x4);
struct Unk_149fd50_S0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_149fd50_S0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
struct Unk_149fd50_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149fd50_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149fd50_S0, field_48, 0x48);
struct Unk_24418e0_0 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_24418e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24418e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24418e0 : Unk_24418e0_0, Unk_24418e0_48, Unk_24418e0_50 {
    void vf0();
    Unk_24418e0() {}
};
void Unk_149e510(void*, u32, u32);
Unk_149f1a0_Self_0** Unk_14e1a30(u64, u32);

// 0x710149f1a0
Unk_149f1a0_Self_0** Unk_149f1a0(void* a0, void* a1) {
    Unk_149f1a0_Self_0** self = static_cast<Unk_149f1a0_Self_0**>(a0);
    Unk_149f1a0_Arg1* p1_ = static_cast<Unk_149f1a0_Arg1*>(a1);
    s32 v0 = p1_->field_4;
    if (v0 > 2) {
        return self;
    }
    Unk_149f1a0_Self_0* p0 = *self;
    Unk_149e510(p0, v0, 0);
    u64 v1 = p0->field_6d8;
    if (v1 != 0) {
        return Unk_14e1a30(v1, 1);
    }
    return reinterpret_cast<Unk_149f1a0_Self_0**>(v1);
}

// 0x710149fd50
void Unk_149fd50(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24418e0;
    Unk_149fd50_S0* p0 = self->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_149fd50_S1*>(&p0->field_48)->vf3();
        self->field_5d0 = nullptr;
    }
    self->~Unk_23f4660();
}

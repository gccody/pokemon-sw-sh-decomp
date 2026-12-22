// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_31fbc0_Result;
struct Unk_31fbc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_31fbc0_Result* vf2(u32);
};
struct Unk_31fbc0_Result {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u32 field_30;
    u8 _34[0x14];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31fbc0_Result, field_50, 0x50);
struct Unk_237e0b8 {
    virtual ~Unk_237e0b8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_237e0b8() {}
};
struct Unk_31fc30_Arg3;
struct Unk_31fc30_Self {
    u8 _0[0x18];
    Unk_31fc30_Arg3* field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u16 field_34;
    u8 field_36;
};
PKMN_OFFSET_ASSERT(Unk_31fc30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31fc30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31fc30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31fc30_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_31fc30_Self, field_36, 0x36);
struct Unk_31fc30_Arg4 {
    u64 field_0;
    u16 field_8;
    u8 field_a;
};
PKMN_OFFSET_ASSERT(Unk_31fc30_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31fc30_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31fc30_Arg4, field_a, 0xa);
struct Unk_31fc30_Arg3 {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_31fc30_Arg3, field_14, 0x14);
struct Unk_31fe90_Self_48 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_31fe90_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self_48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self_48, field_8, 0x8);
struct Unk_31fe90_S0 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_31fe90_S0, field_10, 0x10);
struct Unk_31fe90_S1 {
    u8 _0[0xc];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_31fe90_S1, field_c, 0xc);
struct Unk_31fe90_S2 {
    u8 _0[0x14];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_31fe90_S2, field_14, 0x14);
struct Unk_31fe90_Self {
    u8 _0[0x30];
    u8 field_30;
    u8 _31[0xb];
    u32 field_3c;
    u32 field_40;
    u8 _44[0x4];
    Unk_31fe90_Self_48* field_48;
    void* field_50;
    u8 _58[0x14];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_31fe90_Self, field_6c, 0x6c);
struct Unk_321ae0_Result;
struct Unk_321ae0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_321ae0_Result* vf2(u32);
};
struct Unk_321ae0_Result {
};
struct Unk_237e118 {
    virtual ~Unk_237e118();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237e118() {}
};
struct Unk_321b40_Result;
struct Unk_321b40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_321b40_Result* vf2(u64);
};
struct Unk_321b40_Result {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u8 field_18;
    u8 _19[0x9];
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_321b40_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321b40_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321b40_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_321b40_Result, field_22, 0x22);
struct Unk_321b40_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_321b40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321b40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321b40_Self, field_18, 0x18);
struct Unk_321bc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
    u64 field_8;
    u64 field_10;
    u8 field_18;
    u8 _19[0x3];
    u32 field_1c;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_321bc0_Self, field_22, 0x22);
void Unk_31fc60(void*);
extern "C" void* memset(void*, int, unsigned long);

// 0x710031fbc0
void Unk_31fbc0(void* a0) {
    Unk_31fbc0_Self* self = static_cast<Unk_31fbc0_Self*>(a0);
    Unk_31fbc0_Result* r0 = self->vf2(0x70);
    if (r0 == nullptr) {
        return;
    }
    r0->field_30 = 0;
    r0->field_8 = 0;
    new (r0) Unk_237e0b8;
    r0->field_18 = 0;
    r0->field_10 = 0;
    r0->field_20 = 0;
    r0->field_48 = 0;
    r0->field_50 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x5c) = 0xffffffff;
}

// 0x710031fc30
void Unk_31fc30(void* a0, u64 a1, u64, void* a3, void* a4) {
    Unk_31fc30_Self* self = static_cast<Unk_31fc30_Self*>(a0);
    Unk_31fc30_Arg3* p3_ = static_cast<Unk_31fc30_Arg3*>(a3);
    Unk_31fc30_Arg4* p4_ = static_cast<Unk_31fc30_Arg4*>(a4);
    self->field_18 = p3_;
    self->field_20 = a1;
    self->field_36 = p4_->field_a;
    self->field_34 = p4_->field_8;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = p4_->field_0;
    self->field_28 = p3_->field_14;
    Unk_31fc60(self);
}

// 0x710031fe90
bool Unk_31fe90(void* a0) {
    Unk_31fe90_Self* self = static_cast<Unk_31fe90_Self*>(a0);
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        memset(p0, 0, static_cast<u64>(self->field_40) * static_cast<u64>(self->field_30) << 2);
    }
    Unk_31fe90_Self_48* p1 = self->field_48;
    if (p1 != nullptr && self->field_3c != 0) {
        p1->field_4 = 0;
        self->field_48->field_0 = 0;
        self->field_48->field_8 = 0;
        if (self->field_3c >= 2) {
            u64 v0 = 0;
            u64 v1 = 1;
            do {
                reinterpret_cast<Unk_31fe90_S0*>(reinterpret_cast<u8*>(self->field_48) + v0)->field_10 = 0;
                reinterpret_cast<Unk_31fe90_S1*>(reinterpret_cast<u8*>(self->field_48) + v0)->field_c = 0;
                reinterpret_cast<Unk_31fe90_S2*>(reinterpret_cast<u8*>(self->field_48) + v0)->field_14 = 0;
                v0 = v0 + 0xc;
                v1 = v1 + 1;
            } while (v1 < static_cast<u64>(self->field_3c));
        }
    }
    self->field_6c = 1;
    return true;
}

// 0x7100321ae0
void Unk_321ae0(void* a0) {
    Unk_321ae0_Self* self = static_cast<Unk_321ae0_Self*>(a0);
    Unk_321ae0_Result* r0 = self->vf2(0x28);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e118;
}

// 0x7100321b40
void Unk_321b40(void* a0, void* a1) {
    Unk_321b40_Self* self = static_cast<Unk_321b40_Self*>(a0);
    Unk_321b40_Arg1* p1_ = static_cast<Unk_321b40_Arg1*>(a1);
    Unk_321b40_Result* r0 = p1_->vf2(0x28);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e118;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r0) + 0x18) = self->field_18;
    r0->field_10 = self->field_10;
    r0->field_8 = self->field_8;
    r0->field_18 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x1c) = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c);
    r0->field_22 = 1;
}

// 0x7100321bc0
bool Unk_321bc0(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_321bc0_Self* self = static_cast<Unk_321bc0_Self*>(a0);
    if (static_cast<u32>(a3) != 0) {
        return self->vf6(a2, static_cast<u32>(a3), a3);
    }
    self->field_8 = 0x41200000c1400000;
    self->field_10 = 0x3f8000003e4ccccd;
    self->field_18 = 1;
    self->field_1c = 0x3c23d70a;
    self->field_20 = 0x101;
    self->field_22 = 1;
    return true;
}

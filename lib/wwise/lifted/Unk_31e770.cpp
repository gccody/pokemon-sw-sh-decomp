// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_31e770_Self {
    u8 _0[0xb0];
    void* field_b0;
    u32 field_b8;
    u8 _bc[0xa4];
    void* field_160;
    u32 field_168;
    u8 _16c[0xa4];
    void* field_210;
    u32 field_218;
};
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_31e770_Self, field_218, 0x218);
struct Unk_31f7d0_Result;
struct Unk_31f7d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_31f7d0_Result* vf2(u32);
};
struct Unk_31f7d0_Result {
    u8 _0[0x4c];
    u16 field_4c;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_31f7d0_Result, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_31f7d0_Result, field_4e, 0x4e);
struct Unk_237e070 {
    virtual ~Unk_237e070();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237e070() {}
};
struct Unk_31f840_Result;
struct Unk_31f840_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_31f840_Result* vf2(u64);
};
struct Unk_31f840_Result {
    u8 _0[0x8];
    u8 field_8[0x44];
    u16 field_4c;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_31f840_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31f840_Result, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_31f840_Result, field_4e, 0x4e);
struct Unk_31f840_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31f840_Self, field_8, 0x8);
struct Unk_31f990_Self {
    u8 _0[0x8];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u8 field_2c;
    u8 _2d[0x3];
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u8 field_40;
    u8 _41[0x3];
    u32 field_44;
    u8 field_48;
    u8 _49[0x3];
    u16 field_4c;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_31f990_Self, field_4e, 0x4e);
struct Unk_31f990_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 _11[0x10];
    u8 field_21;
    u8 _22[0x10];
    u8 field_32;
    u8 _33[0x4];
    u8 field_37;
};
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_31f990_Arg1, field_37, 0x37);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710031e770
bool Unk_31e770(void* a0) {
    Unk_31e770_Self* self = static_cast<Unk_31e770_Self*>(a0);
    void* p0 = self->field_b0;
    if (p0 != nullptr) {
        memset(p0, 0, static_cast<u64>(self->field_b8));
    }
    void* p1 = self->field_160;
    if (p1 != nullptr) {
        memset(p1, 0, static_cast<u64>(self->field_168));
    }
    void* p2 = self->field_210;
    if (p2 == nullptr) {
        return true;
    }
    memset(p2, 0, static_cast<u64>(self->field_218));
    return true;
}

// 0x710031f7d0
void Unk_31f7d0(void* a0) {
    Unk_31f7d0_Self* self = static_cast<Unk_31f7d0_Self*>(a0);
    Unk_31f7d0_Result* r0 = self->vf2(0x50);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e070;
    r0->field_4c = 0x101;
    r0->field_4e = 1;
}

// 0x710031f840
Unk_31f840_Result* Unk_31f840(void* a0, void* a1) {
    Unk_31f840_Self* self = static_cast<Unk_31f840_Self*>(a0);
    Unk_31f840_Arg1* p1_ = static_cast<Unk_31f840_Arg1*>(a1);
    Unk_31f840_Result* r0 = p1_->vf2(0x50);
    if (r0 != nullptr) {
        new (r0) Unk_237e070;
        void* p0 = self->field_8;
        memcpy(r0->field_8, static_cast<const void*>(p0), 0x44);
        r0->field_4c = 0x101;
        r0->field_4e = 1;
        return r0;
    }
    return r0;
}

// 0x710031f990
bool Unk_31f990(void* a0, void* a1) {
    Unk_31f990_Self* self = static_cast<Unk_31f990_Self*>(a0);
    Unk_31f990_Arg1* p1_ = static_cast<Unk_31f990_Arg1*>(a1);
    self->field_8 = p1_->field_0;
    self->field_c = p1_->field_4;
    self->field_10 = p1_->field_8;
    self->field_14 = p1_->field_c;
    self->field_18 = p1_->field_10;
    self->field_1c = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x11);
    self->field_20 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x15);
    self->field_24 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x19);
    self->field_28 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x1d);
    self->field_2c = p1_->field_21;
    self->field_30 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x22);
    self->field_34 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x26);
    self->field_38 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x2a);
    self->field_3c = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x2e);
    self->field_40 = p1_->field_32;
    self->field_44 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x33);
    u8 v0 = p1_->field_37;
    self->field_4c = 0x101;
    self->field_48 = v0;
    self->field_4e = 1;
    return true;
}

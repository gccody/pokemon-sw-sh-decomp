// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787a90;
struct Unk_1787ac0_Buffer;
struct Unk_1791080_Device;
struct Unk_5faec0_Block;
struct Unk_5f3d40_Self {
    u8 _0[0x160];
    u32 field_160;
    u32 field_164;
};
PKMN_OFFSET_ASSERT(Unk_5f3d40_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5f3d40_Self, field_164, 0x164);
struct Unk_5f4190_Self {
    u8 _0[0xb8];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5f4190_Self, field_b8, 0xb8);
struct Unk_5f4190_Arg2 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f4190_Arg2, field_8, 0x8);
struct Unk_5f4190_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f4190_Arg1, field_8, 0x8);
struct Unk_5f41b0_Self {
    u8 _0[0xb8];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5f41b0_Self, field_b8, 0xb8);
struct Unk_5f41b0_Arg2 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f41b0_Arg2, field_8, 0x8);
struct Unk_5f41b0_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f41b0_Arg1, field_8, 0x8);
struct Unk_5f5770_Self {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_5f5770_Self, field_58, 0x58);
struct Unk_5f6f50_Self {
    u8 _0[0x48];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_5f6f50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5f6f50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5f6f50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5f6f50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5f6f50_Self, field_68, 0x68);
struct Unk_5f6f80_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f6f80_Self_50;
struct Unk_5f6f80_Self {
    u8 _0[0x48];
    u8 field_48[0x8];
    Unk_5f6f80_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_5f6f80_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5f6f80_Self, field_50, 0x50);
struct Unk_5f6f80_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f6f80_Self_50, field_48, 0x48);
struct Unk_5f71c0_Self_8 {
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
    virtual void vf17();
};
struct Unk_5f71c0_Self {
    u8 _0[0x8];
    Unk_5f71c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f71c0_Self, field_8, 0x8);
void Unk_1787f60_update(u64);
void Unk_5f3e90(void*);
void Unk_5f4030(void*);
extern u64 Unk_27fd4c8;
void Unk_1787a90_set(Unk_1787a90*);
void Unk_1787bb0(Unk_1787ac0_Buffer*, Unk_1791080_Device*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1787ab0_update(u64);
extern u8 Unk_2773708;
void Unk_5f7200(void*, u64);
extern void* Unk_24ba120;

// 0x71005f3d40
void Unk_5f3d40(void* a0) {
    Unk_5f3d40_Self* self = static_cast<Unk_5f3d40_Self*>(a0);
    Unk_1787f60_update(reinterpret_cast<u64>(self));
    self->field_160 = 0;
    Unk_5f3e90(self);
    self->field_164 = 0;
    Unk_5f4030(self);
}

// 0x71005f4190
void Unk_5f4190(void* a0, void* a1, void* a2) {
    Unk_5f4190_Self* self = static_cast<Unk_5f4190_Self*>(a0);
    Unk_5f4190_Arg1* p1_ = static_cast<Unk_5f4190_Arg1*>(a1);
    Unk_5f4190_Arg2* p2_ = static_cast<Unk_5f4190_Arg2*>(a2);
    u64 v0 = self->field_b8;
    u64 v1 = p2_->field_8;
    u64 v2 = p1_->field_8;
    u64 v3 = Unk_27fd4c8;
    reinterpret_cast<void (*)(u64, u64, u64)>(v3)(v0, v1, v2);
}

// 0x71005f41b0
void Unk_5f41b0(void* a0, void* a1, void* a2) {
    Unk_5f41b0_Self* self = static_cast<Unk_5f41b0_Self*>(a0);
    Unk_5f41b0_Arg1* p1_ = static_cast<Unk_5f41b0_Arg1*>(a1);
    Unk_5f41b0_Arg2* p2_ = static_cast<Unk_5f41b0_Arg2*>(a2);
    u64 v0 = self->field_b8;
    u64 v1 = p2_->field_8;
    u64 v2 = p1_->field_8;
    u64 v3 = Unk_27fd4c8;
    reinterpret_cast<void (*)(u64, u64, u64)>(v3)(v0, v1, v2);
}

// 0x71005f5770
u64 Unk_5f5770(void* a0) {
    Unk_5f5770_Self* self = static_cast<Unk_5f5770_Self*>(a0);
    u64 v0 = self->field_58;
    return v0 + (v0 << 3) << 3;
}

// 0x71005f6f50
void Unk_5f6f50(void* a0) {
    Unk_5f6f50_Self* self = static_cast<Unk_5f6f50_Self*>(a0);
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(self));
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_58 = static_cast<u64>(-1);
}

// 0x71005f6f80
void Unk_5f6f80(void* a0) {
    Unk_5f6f80_Self* self = static_cast<Unk_5f6f80_Self*>(a0);
    Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(self),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(self->field_48));
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(self->field_48));
    Unk_5f6f80_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5f6f80_Self_50_48*>(&p0->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_1787ab0_update(reinterpret_cast<u64>(self));
}

// 0x71005f71c0
void Unk_5f71c0(void* a0) {
    Unk_5f71c0_Self* self = static_cast<Unk_5f71c0_Self*>(a0);
    Unk_5f71c0_Self_8* p0 = self->field_8;
    p0->vf17();
    Unk_5f7200(Unk_24ba120, reinterpret_cast<u64>(self));
}

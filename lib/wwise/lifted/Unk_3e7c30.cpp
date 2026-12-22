// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3e7c30_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e7c30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e7c30_Self, field_10, 0x10);
struct Unk_3e7c70_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e7c70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e7c70_Self, field_10, 0x10);
struct Unk_3e7d80_Self_10 {
    u64 field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e7d80_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e7d80_Self_10, field_8, 0x8);
struct Unk_3e7d80_Self {
    u32 field_0;
    u8 _4[0xc];
    Unk_3e7d80_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e7d80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e7d80_Self, field_10, 0x10);
struct Unk_3e8730_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    void* field_18;
    u8 field_20;
    u8 _21[0x27];
    u32 field_48;
    u32 field_4c;
    u8 _50[0x4];
    u32 field_54;
    u32 field_58;
    u8 _5c[0x4];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3e8730_Self, field_60, 0x60);
struct Unk_3e8730_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    void* field_28;
    u8 _30[0x8];
    u32 field_38;
    u8 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8730_Arg1, field_3c, 0x3c);
struct Unk_3e8850_Self_28_0 {
    u8 _0[0x38];
    u64 field_38;
    u8 _40[0x58];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_3e8850_Self_28_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8850_Self_28_0, field_98, 0x98);
struct Unk_3e8850_Self {
    u8 _0[0x28];
    Unk_3e8850_Self_28_0** field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3e8850_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e8850_Self, field_30, 0x30);
struct Unk_3ed6e0_Self {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3ed6e0_Self, field_98, 0x98);
struct Unk_2385918 {
    virtual ~Unk_2385918();
    Unk_2385918() {}
};
struct Unk_3ed720_Self {
    u8 _0[0x48];
    u8 field_48[0x8];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_3ed720_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3ed720_Self, field_50, 0x50);
struct Unk_3edcb0_Self {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3edcb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3edcb0_Self, field_8, 0x8);
struct Unk_3edcb0_S0 {
    u8 _0[0x38];
    u64 field_38;
    Unk_3edcb0_S0* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3edcb0_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3edcb0_S0, field_40, 0x40);
struct Unk_3edcf0_Self {
    u8 _0[0x18];
    void* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3edcf0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3edcf0_Self, field_20, 0x20);
struct Unk_3edcf0_S0 {
    u8 _0[0x38];
    u64 field_38;
    Unk_3edcf0_S0* field_40;
};
PKMN_OFFSET_ASSERT(Unk_3edcf0_S0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3edcf0_S0, field_40, 0x40);
struct Unk_3f10d0_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
    u32 field_18;
    u32 field_1c;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3f10d0_Self, field_20, 0x20);
struct Unk_3f2960_Arg1 {
    s32 field_0;
    s32 field_4;
    u8 _8[0x8];
    u8 field_10[0x4];
    u8 field_14[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1, field_14, 0x14);
struct Unk_3f2960_Arg2 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg2, field_14, 0x14);
struct Unk_3f2960_Arg1_14 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_14, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_14, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_14, field_8, 0x8);
struct Unk_3f2960_Arg1_10 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    void* field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_10, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f2960_Arg1_10, field_10, 0x10);
struct Unk_3f2f10_Self_8;
struct Unk_3f2f10_Self {
    u8 _0[0x8];
    Unk_3f2f10_Self_8* field_8;
    u8 _10[0x10];
    u64 field_20;
    u8 _28[0x41];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self, field_69, 0x69);
struct Unk_3f2f10_Self_8_38;
struct Unk_3f2f10_Self_8 {
    u8 _0[0x38];
    Unk_3f2f10_Self_8_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self_8, field_40, 0x40);
struct Unk_3f2f10_Self_8_38_30;
struct Unk_3f2f10_Self_8_38 {
    u8 _0[0x30];
    Unk_3f2f10_Self_8_38_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self_8_38, field_30, 0x30);
struct Unk_3f2f10_Self_8_38_30 {
    u8 _0[0x20];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3f2f10_Self_8_38_30, field_20, 0x20);
struct Unk_3f4d00_Self {
    u8 _0[0xf0];
    void* field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_3f4d00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3f4d00_Self, field_f8, 0xf8);
void Unk_3047c0(s32, void*);
u32 Unk_3e3fa0_get();
void Unk_368b20(u32, u64, u32, u32, u32, void*, u32, bool);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3e8420(void*, u32, u64);
extern u32 Unk_2385820;
bool Unk_3eb5a0(void*, void*, void*, void*, void*);
void Unk_3ed770(void*);
u64 Unk_3f09f0(void*, void*);
void Unk_3f1150(void*);
bool Unk_3f2960(u64, void*, void*, void*, void*);
bool Unk_3f2b00(void*, void*);
void Unk_3e78d0(void*, u64, void*, bool);

// 0x71003e7c30
void Unk_3e7c30(void* a0) {
    Unk_3e7c30_Self* self = static_cast<Unk_3e7c30_Self*>(a0);
    if (self->field_10 != nullptr) {
        Unk_3047c0(Unk_3e3fa0_get(), self->field_10);
    }
    self->field_10 = nullptr;
    self->field_8 = 0;
}

// 0x71003e7c70
void Unk_3e7c70(void* a0) {
    Unk_3e7c70_Self* self = static_cast<Unk_3e7c70_Self*>(a0);
    if (self->field_10 != nullptr) {
        Unk_3047c0(Unk_3e3fa0_get(), self->field_10);
    }
    self->field_10 = nullptr;
    self->field_8 = 0;
}

// 0x71003e7d80
void Unk_3e7d80(void* a0, void* a1, void* a2) {
    Unk_3e7d80_Self* self = static_cast<Unk_3e7d80_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_3e7d80_Self_10* p0 = self->field_10;
    u32 v4;
    if (p0 != nullptr) {
        s32 v0 = p0->field_8;
        s32 v1 = 0x10 | (v0 & 0x3ffffff) << 6;
        s32 v2 = v0 == 0 ? 0x50 : v1;
        u64 v3 = *p1_;
        p0->field_0 = v3;
        v4 = v2;
    } else {
        v4 = 0;
    }
    Unk_368b20(self->field_0, *p2_, 3, 0, 0xab, p0, v4, false);
}

// 0x71003e8730
void Unk_3e8730(void* a0, void* a1, u64 a2) {
    Unk_3e8730_Self* self = static_cast<Unk_3e8730_Self*>(a0);
    Unk_3e8730_Arg1* p1_ = static_cast<Unk_3e8730_Arg1*>(a1);
    void* p0 = p1_->field_28;
    void* p1 = self->field_18;
    if (p1 != nullptr && self->field_20 != 0) {
        Unk_3047c0(Unk_2385820, p1);
        self->field_20 = 0;
    }
    self->field_18 = p0;
    if (p0 != nullptr && self->field_20 == 0) {
        u32 r0 = strlen(static_cast<const char*>(p0));
        if (r0 != 0) {
            u32 v0 = r0 + 1;
            void* r1 = Unk_3045e0(Unk_2385820, static_cast<u64>(v0));
            self->field_18 = r1;
            if (r1 != nullptr) {
                memcpy(r1, static_cast<const void*>(p0), static_cast<u64>(v0));
                self->field_20 = 1;
            }
        } else {
            self->field_18 = nullptr;
        }
    }
    self->field_48 = p1_->field_18;
    self->field_4c = p1_->field_1c;
    self->field_54 = p1_->field_20;
    self->field_58 = p1_->field_24;
    self->field_0 = p1_->field_c;
    self->field_4 = p1_->field_10;
    self->field_8 = p1_->field_14;
    self->field_c = p1_->field_0;
    self->field_10 = p1_->field_4;
    self->field_14 = p1_->field_8;
    self->field_60 = p1_->field_38;
    Unk_3e8420(self, p1_->field_3c, a2);
}

// 0x71003e8850
u64 Unk_3e8850(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_3e8850_Self* self = static_cast<Unk_3e8850_Self*>(a0);
    Unk_3e8850_Self** p2_ = static_cast<Unk_3e8850_Self**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    *p2_ = self;
    *p3_ = 0;
    *p4_ = 0x3f800000;
    u32 v0 = self->field_30;
    if (v0 == 0) {
        return static_cast<u64>(-1);
    }
    Unk_3e8850_Self_28_0** p0 = self->field_28;
    Unk_3e8850_Self_28_0** p1 = p0;
    Unk_3e8850_Self_28_0** p2 = p0;
    u32 v1 = v0;
    Unk_3e8850_Self_28_0* p3;
    for (;;) {
        p3 = *p1;
        Unk_3e8850_Self_28_0** p5;
        u32 v3;
        if (p3->field_98 != 0) {
            if (Unk_3eb5a0(p3, a1, p2_, p3_, p4_)) {
                break;
            }
            Unk_3e8850_Self_28_0** p4 = self->field_28;
            u32 v2 = self->field_30;
            p5 = p4;
            v3 = v2;
        } else {
            p5 = p2;
            v3 = v1;
        }
        if (p1 + 1 == &p5[v3]) {
            return static_cast<u64>(-1);
        }
        p1 = p1 + 1;
        p2 = p5;
        v1 = v3;
    }
    return p3->field_38;
}

// 0x71003ed6e0
void Unk_3ed6e0(void* a0) {
    Unk_3ed6e0_Self* self = static_cast<Unk_3ed6e0_Self*>(a0);
    self->field_10 = 0;
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_28 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_18 = 0;
    self->field_38 = 0;
    self->field_20 = 0;
    self->field_90 = 0;
    new (reinterpret_cast<u8*>(self) + 0x48) Unk_2385918;
    self->field_98 = 0;
    self->field_88 = 0;
    self->field_80 = 0;
    self->field_50 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
}

// 0x71003ed720
void* Unk_3ed720(void* a0) {
    Unk_3ed720_Self* self = static_cast<Unk_3ed720_Self*>(a0);
    Unk_3ed770(self);
    new (reinterpret_cast<u8*>(self) + 0x48) Unk_2385918;
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        u64 r0 = Unk_3f09f0(self->field_48, p0);
        self->field_50 = nullptr;
        return reinterpret_cast<void*>(r0);
    }
    return self->field_48;
}

// 0x71003edcb0
Unk_3edcb0_S0* Unk_3edcb0(void* a0, u64 a1) {
    Unk_3edcb0_Self* self = static_cast<Unk_3edcb0_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 == 0) {
        return nullptr;
    }
    u64 v1 = static_cast<u64>(static_cast<u32>(a1) - static_cast<u32>(a1) / v0 * v0) << 3;
    Unk_3edcb0_S0* p0 = reinterpret_cast<Unk_3edcb0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_0) + v1));
    Unk_3edcb0_S0* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1->field_38 == a1) {
            break;
        }
        Unk_3edcb0_S0* p2 = p1->field_40;
        p1 = p2;
    }
    return p1;
}

// 0x71003edcf0
Unk_3edcf0_S0* Unk_3edcf0(void* a0, u64 a1) {
    Unk_3edcf0_Self* self = static_cast<Unk_3edcf0_Self*>(a0);
    u32 v0 = self->field_20;
    if (v0 == 0) {
        return nullptr;
    }
    u64 v1 = static_cast<u64>(static_cast<u32>(a1) - static_cast<u32>(a1) / v0 * v0) << 3;
    Unk_3edcf0_S0* p0 = reinterpret_cast<Unk_3edcf0_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_18) + v1));
    Unk_3edcf0_S0* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1->field_38 == a1) {
            break;
        }
        Unk_3edcf0_S0* p2 = p1->field_40;
        p1 = p2;
    }
    return p1;
}

// 0x71003f10d0
void Unk_3f10d0(void* a0) {
    Unk_3f10d0_Self* self = static_cast<Unk_3f10d0_Self*>(a0);
    Unk_3f1150(self->field_20);
    void* p0 = self->field_0;
    if (p0 != nullptr) {
        self->field_8 = 0;
        Unk_3047c0(Unk_2385820, p0);
        self->field_0 = nullptr;
        self->field_c = 0;
    }
    void* p1 = self->field_10;
    if (p1 != nullptr) {
        self->field_18 = 0;
        Unk_3047c0(Unk_2385820, p1);
        self->field_10 = nullptr;
        self->field_1c = 0;
    }
    Unk_3f1150(self->field_20);
}

// 0x71003f2960
bool Unk_3f2960(u64 a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_3f2960_Arg1* p1_ = static_cast<Unk_3f2960_Arg1*>(a1);
    Unk_3f2960_Arg2* p2_ = static_cast<Unk_3f2960_Arg2*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    s32 v0 = p1_->field_0;
    if (p1_->field_4 >= 1) {
        if (v0 < 1) {
            return true;
        }
        Unk_3f2960_Arg1_10* p0 = reinterpret_cast<Unk_3f2960_Arg1_10*>(p1_->field_10);
        s64 v1 = 0;
        s32 v2 = v0;
        for (;;) {
            f32 v3 = p2_->field_0;
            f32 v4 = p0->field_4;
            s32 v6;
            if (!(v3 > v4) && !(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) - 0x8) > p2_->field_c) && !(p2_->field_4 > p0->field_8) && !(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) - 0x4) > p2_->field_10) && !(p2_->field_8 > p0->field_c) && !(p0->field_0 > p2_->field_14)) {
                if (!Unk_3f2960(a0, p0->field_10, p2_, p3_, a4)) {
                    break;
                }
                s32 v5 = p1_->field_0;
                v6 = v5;
            } else {
                v6 = v2;
            }
            if (v1 + 1 >= static_cast<s64>(v6)) {
                return true;
            }
            p0 = p0 + 1;
            v1 = v1 + 1;
            v2 = v6;
        }
        return false;
    }
    if (v0 < 1) {
        return true;
    }
    Unk_3f2960_Arg1_14* p1 = reinterpret_cast<Unk_3f2960_Arg1_14*>(p1_->field_14);
    s64 v7 = 0;
    s32 v8 = v0;
    for (;;) {
        f32 v9 = p2_->field_0;
        f32 v10 = p1->field_0;
        s32 v12;
        if (!(v9 > v10) && !(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) - 0xc) > p2_->field_c) && !(p2_->field_4 > p1->field_4) && !(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) - 0x8) > p2_->field_10) && !(p2_->field_8 > p1->field_8) && !(*reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) - 0x4) > p2_->field_14)) {
            ++*p3_;
            if (!Unk_3f2b00(a4, *reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x14))) {
                break;
            }
            s32 v11 = p1_->field_0;
            v12 = v11;
        } else {
            v12 = v8;
        }
        if (v7 + 1 >= static_cast<s64>(v12)) {
            return true;
        }
        p1 = p1 + 1;
        v7 = v7 + 1;
        v8 = v12;
    }
    return false;
}

// 0x71003f2f10
bool Unk_3f2f10(void* a0) {
    Unk_3f2f10_Self* self = static_cast<Unk_3f2f10_Self*>(a0);
    Unk_3f2f10_Self_8* p0 = self->field_8;
    if (p0->field_40 < 7) {
        return true;
    }
    Unk_3f2f10_Self_8_38_30* p1 = p0->field_38->field_30;
    if (p1 == nullptr) {
        return true;
    }
    u64 v0 = p1->field_20;
    if (self->field_20 == v0) {
        return true;
    }
    self->field_20 = v0;
    self->field_69 = 1;
    return true;
}

// 0x71003f4d00
void Unk_3f4d00(void* a0, void* a1) {
    Unk_3f4d00_Self* self = static_cast<Unk_3f4d00_Self*>(a0);
    void* p0 = self->field_f0;
    Unk_3e78d0(p0, reinterpret_cast<u64>(p0) + static_cast<u64>(self->field_f8) * 0x18, a1, 0);
}

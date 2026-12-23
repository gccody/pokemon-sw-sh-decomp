// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1790130;
struct Unk_1790df0;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_Vector { float32x4_t value; };
struct Unk_17955f0_Self_30;
struct Unk_17955f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64);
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
    virtual void vf18(void*, u64);
    u8 _8[0x1c];
    u8 field_24;
    u8 _25[0xb];
    Unk_17955f0_Self_30* field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17955f0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17955f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17955f0_Self, field_38, 0x38);
struct Unk_17955f0_Arg1 {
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
    virtual u8 vf10();
    virtual u64 vf11(u32);
};
struct Unk_17955f0_Self_30 {
    Unk_17955f0_Arg1* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17955f0_Self_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17955f0_Self_30, field_8, 0x8);
struct Unk_1799fb0_Self_8;
struct Unk_246b3c8_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_246b3c8_Base();
    Unk_1799fb0_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_246b3c8_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246b3c8_Base, field_10, 0x10);
struct Unk_246b3c8 : Unk_246b3c8_Base {
    void vf0();
    Unk_246b3c8(void*);
};
struct Unk_1799fb0_Self_8 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_246b3c8* field_38;
    u8 field_40[0x48];
    u8 field_88[0x48];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1799fb0_Self_8, field_d0, 0xd0);
struct Unk_2493fb8 {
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
    Unk_2493fb8();
};
struct Unk_17a2d50_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a2d50_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a2d50_Arg1, field_18, 0x18);
struct Unk_17a2d50_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a2d50_Self, field_10, 0x10);
struct Unk_17a3ad0_Self {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u32 field_3c;
    float32x4_t field_40;
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Self, field_50, 0x50);
struct Unk_17a3ad0_Arg3 {
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x14];
    u32 field_38;
    u32 field_3c;
    float32x4_t field_40;
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Arg3, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Arg3, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a3ad0_Arg3, field_50, 0x50);
struct Unk_17b72d0_Self {
    u32 _0[0x17];
    union { u8 field_5c; struct { u8 : 4, field_5c_4 : 1, : 3; }; };
    u8 _5d[0x7b];
    u8* field_d8;
    u8 _e0[0x10];
    u64 field_f0;
    u8 _f8[0x18];
    u16 field_110;
    u16 field_112;
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_17b72d0_Self, field_114, 0x114);
struct Unk_17b7390_Self {
    u32 _0[0x17];
    union { u8 field_5c; struct { u8 : 4, field_5c_4 : 1, : 3; }; };
    u8 _5d[0x7b];
    u16* field_d8;
    u8 _e0[0x10];
    u64 field_f0;
    u8 _f8[0x18];
    u16 field_110;
    u16 field_112;
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_17b7390_Self, field_114, 0x114);
Unk_1799fb0_Self_8* Unk_179cd10(u64);
void Unk_1790df0_set(Unk_1790df0*);
void Unk_1790130_set(Unk_1790130*);
u64 Unk_17b9f60(const char*);
extern "C" int strcmp(const char*, const char*);
void Unk_17a3980(void*, void*, u64, u32);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_246b3c8_Base::Unk_246b3c8_Base() {
    field_10 = 0;
}

inline Unk_2493fb8::Unk_2493fb8() {

}

// 0x71017955f0
void Unk_17955f0(void* a0, void* a1) {
    Unk_17955f0_Self* self = static_cast<Unk_17955f0_Self*>(a0);
    Unk_17955f0_Arg1* p1_ = static_cast<Unk_17955f0_Arg1*>(a1);
    u8 v0 = self->field_24;
    if (v0 == 0) {
        return;
    }
    u16 v1 = self->field_38;
    if (static_cast<u64>(v1) == 0) {
        return;
    }
    Unk_17955f0_Self_30* p0 = self->field_30;
    Unk_17955f0_Self_30* p1 = p0;
    u64 v2 = 0;
    for (;;) {
        Unk_17955f0_Arg1* p2 = p1->field_0;
        if (p2 == p1_) {
            break;
        }
        if (v2 + 1 >= v1) {
            return;
        }
        p1 = p1 + 1;
        v2 = v2 + 1;
    }
    u64 v3 = p1->field_8;
    self->vf18(p1_, v3);
    u8 r0 = p1_->vf10();
    u32 v4 = r0;
    if (!r0) {
        return;
    }
    u32 v5 = 0;
    do {
        u64 r1 = p1_->vf11(v5);
        if (r1 != 0) {
            self->vf7(r1);
        }
        u32 v6 = v5 + 1;
        v5 = v6;
    } while (v4 != v5);
}

// 0x7101799fb0
Unk_246b3c8::Unk_246b3c8(void* a0) : Unk_246b3c8_Base() {
    field_8 = nullptr;
    Unk_1799fb0_Self_8* r0 = Unk_179cd10(0xd8);
    if (r0 != nullptr) {
        r0->field_8 = static_cast<u64>(-1);
        r0->field_10 = 0;
        new (r0) Unk_2493fb8();
        r0->field_18 = 0;
        r0->field_20 = 0;
        void* p0 = r0->field_40;
        r0->field_28 = 0;
        r0->field_30 = 0;
        r0->field_38 = nullptr;
        Unk_1790df0_set(static_cast<Unk_1790df0*>(p0));
        Unk_1790130_set(reinterpret_cast<Unk_1790130*>(r0->field_88));
        r0->field_d0 = 0xffffffff00000000;
    }
    field_8 = r0;
    r0->field_38 = this;
    field_10 = Unk_17b9f60(static_cast<const char*>(a0));
}

// 0x71017a2d50
bool Unk_17a2d50(void* a0, void* a1) {
    Unk_17a2d50_Self* self = static_cast<Unk_17a2d50_Self*>(a0);
    Unk_17a2d50_Arg1* p1_ = static_cast<Unk_17a2d50_Arg1*>(a1);
    if (p1_->field_10 == 2 && strcmp(static_cast<const char*>(self->field_10), static_cast<const char*>(p1_->field_18)) == 0) {
        return true;
    }
    return false;
}

// 0x71017a3ad0
void Unk_17a3ad0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_17a3ad0_Self* self = static_cast<Unk_17a3ad0_Self*>(a0);
    Unk_17a3ad0_Arg3* p3_ = static_cast<Unk_17a3ad0_Arg3*>(a3);
    self->field_28 = reinterpret_cast<u64>(a2);
    self->field_30 = reinterpret_cast<u64>(a4);
    if (p3_->field_50 & 1) {
        self->field_50 |= 1;
    }
    if (p3_->field_50 & 2) {
        self->field_50 |= 2;
    }
    self->field_3c = p3_->field_3c;
    reinterpret_cast<Unk_Vector&>(self->field_40) = reinterpret_cast<Unk_Vector&>(p3_->field_40);
    self->field_38 = p3_->field_38;
    self->field_20 = p3_->field_20;
    if (!(Unk_Get(self->field_50) & 2)) {
        return;
    }
    Unk_17a3980(self, a1, reinterpret_cast<u64>(a2), 0);
}

// 0x71017b72d0
s32 Unk_17b72d0(void* a0, void* a1, u16 a2) {
    Unk_17b72d0_Self* self = static_cast<Unk_17b72d0_Self*>(a0);
    u64 r0 = strlen(static_cast<const char*>(a1));
    if (self->field_f0 != 0) {
        u8* p0 = self->field_d8;
        if (p0 != nullptr) {
            u16 v0 = self->field_110;
            u32 v1 = static_cast<u16>(v0 == 0 ? 0 : v0 - 1);
            u32 v2 = a2;
            if (v1 <= v2) {
                return 0;
            }
            u32 v3 = static_cast<s32>(v1 - v2) < static_cast<s32>(static_cast<u32>(r0)) ? v1 - v2 : static_cast<u32>(r0);
            memcpy(p0 + static_cast<u64>(a2), static_cast<const void*>(a1), static_cast<s64>(static_cast<s32>(v3)));
            u8* p1 = self->field_d8;
            u32 v4 = *p1 == 0 ? 0 : v3 + a2;
            self->field_112 = v4;
            p1[static_cast<u16>(static_cast<u64>(v4))] = 0;
            self->field_114 |= 4;
            self->field_5c_4 = false;
            return v3;
        }
    }
    return 0;
}

// 0x71017b7390
s32 Unk_17b7390(void* a0, void* a1, u16 a2, u16 a3) {
    Unk_17b7390_Self* self = static_cast<Unk_17b7390_Self*>(a0);
    if (self->field_f0 != 0) {
        u16* p0 = self->field_d8;
        if (p0 != nullptr) {
            u16 v0 = self->field_110;
            u32 v1 = static_cast<u16>(v0 == 0 ? 0 : v0 - 1);
            u32 v2 = a2;
            if (v1 <= v2) {
                return 0;
            }
            s32 v3 = a3;
            u32 v4 = static_cast<s32>(v1 - v2) < v3 ? v1 - v2 : v3;
            memcpy(reinterpret_cast<u8*>(p0) + (static_cast<u64>(a2) << 1), static_cast<const void*>(a1), static_cast<s64>(static_cast<s32>(v4)) << 1);
            u16* p1 = self->field_d8;
            u32 v5 = *p1 == 0 ? 0 : v4 + a2;
            self->field_112 = v5;
            p1[static_cast<u16>(static_cast<u64>(v5))] = 0;
            self->field_114 |= 4;
            self->field_5c_4 = false;
            return v4;
        }
    }
    return 0;
}

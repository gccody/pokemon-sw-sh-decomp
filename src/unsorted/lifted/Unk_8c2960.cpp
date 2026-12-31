// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_7f09c0;
struct Unk_7f2520;
struct Unk_8c1ee0;
struct Unk_8c1f10;
struct Unk_8c1f30;
struct Unk_8c1f40;
struct Unk_8c1f50;
struct Unk_8c2050;
struct Unk_8c2960_Self_68;
struct Unk_8c2960_Self {
    u8 _0[0x60];
    u8 field_60[0x8];
    Unk_8c2960_Self_68* field_68;
    u8 _70[0x108];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_8c2960_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c2960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c2960_Self, field_178, 0x178);
struct Unk_8c2960_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_8c2960_Self_68* vf3();
};
struct Unk_8c2960_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c2960_Self_68, field_48, 0x48);
struct Unk_8c2d50_Self_68;
struct Unk_23bb160;
struct Unk_8c2d50_Self {
    u8 _0[0x68];
    Unk_8c2d50_Self_68* field_68;
    u8 _70[0x100];
    Unk_23bb160* field_170;
    u32 field_178;
    u8 _17c[0x4];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self, field_180, 0x180);
struct Unk_23bb160 {
    void Unk_8c65f0(const void*, u64);
};
struct Unk_8c2d50_Self_68 {
    u8 _0[0x170];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self_68, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self_68, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8c2d50_Self_68, field_190, 0x190);
struct Unk_8c2de0_Self {
    u8 _0[0x170];
    void* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_8c2de0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8c2de0_Self, field_178, 0x178);
struct Unk_8c4030_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8c4030_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8c4030_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8c4030_Arg1, field_10, 0x10);
void Unk_66b5f0(u64, void*);
extern u8 Unk_23bacd0 __attribute__((visibility("hidden")));
u8* Unk_8c1ee0_getField70Ptr(Unk_8c1ee0*);
u64* Unk_66b7d0(void*, void*);
void Unk_8c2fc0(u8, void*);
void* Unk_8c20a0(void*, u32);
void Unk_8c1f30_getField60(const Unk_8c1f30*);
void* Unk_8c1f10_getField68(const Unk_8c1f10*);
bool Unk_780ec0(u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
s32 Unk_8a8770(void*, u8, u8, u32, bool);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
s32 Unk_7f7ae0_call(u16, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u8 Unk_7efe60(void*);
u32 Unk_8c2050_getField8c(const Unk_8c2050*);
s32 Unk_780d70(u32);
void* Unk_8c1f50_getField80(const Unk_8c1f50*);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
s32 Unk_8c63e0(void*, void*, void*, void*);
void* Unk_8c1f40_getField78(const Unk_8c1f40*);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
u16 Unk_8a86e0(void*, u8, u8, u32, bool, bool);
bool Unk_7ef2b0_call(void*);
u32 Unk_7efef0(void*, u8);
u32 Unk_781210(u32);
bool Unk_8c2580(u64, void*, u32);

// 0x71008c2960
Unk_8c2960_Self_68* Unk_8c2960(void* a0) {
    Unk_8c2960_Self* self = static_cast<Unk_8c2960_Self*>(a0);
    Unk_8c2960_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_8c2960_Self_68* p1 = self->field_68;
        self->field_68 = nullptr;
        Unk_8c2960_Self_68* p2;
        if (p1 != nullptr) {
            Unk_8c2960_Self_68* r0 = reinterpret_cast<Unk_8c2960_Self_68_48*>(&p1->field_48)->vf3();
            p2 = r0;
        } else {
            p2 = p1;
        }
        self->field_178 = 0;
        return p2;
    }
    self->field_68 = nullptr;
    self->field_178 = 0;
    return p0;
}

// 0x71008c2d50
bool Unk_8c2d50(void* a0) {
    Unk_8c2d50_Self* self = static_cast<Unk_8c2d50_Self*>(a0);
    if (self->field_178 == 0) {
        return true;
    }
    Unk_8c2d50_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    void* p1 = p0->field_190;
    u64 v0 = p0->field_180;
    self->field_180 = v0;
    self->field_170->Unk_8c65f0(static_cast<const void*>(p1), v0);
    Unk_66b5f0(reinterpret_cast<u64>(self->field_170), &Unk_23bacd0);
    self->field_178 = 2;
    return true;
}

// 0x71008c2de0
void Unk_8c2de0(void* a0, void* a1) {
    Unk_8c2de0_Self* self = static_cast<Unk_8c2de0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u32 v0 = self->field_178;
    if (v0 != 2) {
        return;
    }
    void* p0 = *p1_;
    u8* r0 = Unk_8c1ee0_getField70Ptr(static_cast<Unk_8c1ee0*>(p0));
    void* p1 = self->field_170;
    u8 v1 = *r0;
    u64* r1 = Unk_66b7d0(p1, const_cast<char*>("MyClientID"));
    if (r1 != nullptr) {
        *r1 = static_cast<u64>(v1);
    }
    void* p2 = self->field_170;
    u64* r2 = Unk_66b7d0(p2, const_cast<char*>("p_Score"));
    if (r2 != nullptr) {
        *r2 = 0;
    }
    void* p3 = self->field_170;
    u64* r3 = Unk_66b7d0(p3, const_cast<char*>("p_PokeChangeEnable"));
    if (r3 != nullptr) {
        *r3 = 0;
    }
    void* p4 = *p1_;
    u8 v2 = *r0;
    Unk_8c2fc0(v2, p4);
}

// 0x71008c4030
u64 Unk_8c4030(void* a0, void* a1) {
    Unk_8c4030_Arg1* p1_ = static_cast<Unk_8c4030_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u32 v1 = p1_->field_8;
    void* r0 = Unk_8c20a0(a0, v0);
    void* r1 = Unk_8c20a0(a0, v1);
    if (r0 == nullptr) {
        return 7;
    }
    if (r1 == nullptr) {
        return 7;
    }
    u32 v2 = p1_->field_10;
    Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0));
    void* r2 = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
    if (r2 != nullptr && Unk_780ec0(v2)) {
        u32 r3 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
        s32 r4 = Unk_8a8770(
            r2, static_cast<u8>(r3),
            static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1))), v2, false);
        if (r4 != 0xe) {
            return static_cast<s64>(r4);
        }
    }
    return 7;
}

// 0x71008c47b0
u64 Unk_8c47b0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 r0 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(Unk_8c20a0(a0, *p1_)));
    if (static_cast<u16>(r0) != 0) {
        return static_cast<s64>(Unk_7f7ae0_call(static_cast<u16>(r0), 5));
    }
    return 0;
}

// 0x71008c4e80
u64 Unk_8c4e80(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    void* r0 = Unk_8c20a0(a0, *p1_);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r0), 0x13)) {
        return 0;
    }
    return static_cast<s64>(Unk_7f7ae0_call(
        static_cast<u16>(Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(r0))), 9));
}

// 0x71008c4f20
bool Unk_8c4f20(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    void* r0 = Unk_8c20a0(a0, v0);
    u8 r1 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
    u32 v1 = r1;
    u8 r2 = Unk_7efe60(r0);
    return (v1 > 1 & v1 - 1 <= r2) != 0;
}

// 0x71008c4f70
u64 Unk_8c4f70(void* a0) {
    return static_cast<s64>(Unk_780d70(Unk_8c2050_getField8c(static_cast<const Unk_8c2050*>(a0))));
}

// 0x71008c4f90
void* Unk_8c4f90(void* a0) {
    void* r0 = Unk_8c1f50_getField80(static_cast<const Unk_8c1f50*>(a0));
    if (r0 != nullptr) {
        return reinterpret_cast<void*>(static_cast<s64>(
            Unk_780d70(Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(r0)))));
    }
    return r0;
}

// 0x71008c5ba0
u64 Unk_8c5ba0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    void* r0 = Unk_8c20a0(a0, *p1_);
    void* r1 = Unk_8c20a0(a0, 0);
    void* r2 = Unk_8c20a0(a0, 2);
    Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0));
    void* r3 = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
    s32 r4 = Unk_8c63e0(r3, r3, r0, r1);
    s32 v0;
    if (r1 != r2) {
        Unk_8c1f30_getField60(static_cast<const Unk_8c1f30*>(a0));
        void* r5 = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
        s32 r6 = Unk_8c63e0(r5, r5, r0, r2);
        v0 = static_cast<u32>(r4) < static_cast<u32>(r6) ? r6 : r4;
    } else {
        v0 = r4;
    }
    return static_cast<s64>(v0);
}

// 0x71008c6180
bool Unk_8c6180(void* a0) {
    void* r0 = Unk_8c1f40_getField78(static_cast<const Unk_8c1f40*>(a0));
    void* r1 = Unk_8c1f50_getField80(static_cast<const Unk_8c1f50*>(a0));
    if (r0 == nullptr) {
        return false;
    }
    if (r1 == nullptr) {
        return false;
    }
    s32 r2 = Unk_7eef50(
        static_cast<const Unk_7ee6b0*>(Unk_8c1f50_getField80(static_cast<const Unk_8c1f50*>(a0))),
        0xd);
    void* r3 = Unk_8c1f10_getField68(static_cast<const Unk_8c1f10*>(a0));
    u32 r4 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u32 r5 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
    return r2 <= Unk_8a86e0(r3, static_cast<u8>(r4), static_cast<u8>(r5),
                            Unk_8c2050_getField8c(static_cast<const Unk_8c2050*>(a0)), true, false);
}

// 0x71008c62f0
bool Unk_8c62f0(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_8c20a0(a0, a1);
    if (Unk_7ef2b0_call(r0)) {
        return false;
    }
    u32 v0 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r0));
    if ((a1 | 2) == 3) {
        if (v0 != 0) {
            u32 v1 = 0;
            do {
                if (Unk_781210(Unk_7efef0(r0, static_cast<u8>(v1))) == a2) {
                    return true;
                }
                u32 v2 = v1 + 1;
                v1 = v2;
            } while (v1 < v0);
        }
        return false;
    }
    if (v0 != 0) {
        u32 v3 = 0;
        do {
            u32 r1 = Unk_7efef0(r0, static_cast<u8>(v3));
            bool r2 = Unk_8c2580(reinterpret_cast<u64>(a0), r0, r1);
            if (r2 && Unk_781210(r1) == a2) {
                return true;
            }
            u32 v4 = v3 + 1;
            v3 = v4;
        } while (v3 < v0);
    }
    return false;
}

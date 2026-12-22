// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d50;
struct Unk_762d70;
struct Unk_763dc0;
struct Unk_7690e0;
struct Unk_7835b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
};
struct Unk_785110_Result;
struct Unk_785110_Self {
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
    virtual Unk_785110_Result* vf10(u32);
    u8 _8[0x80];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_785110_Self, field_88, 0x88);
struct Unk_785110_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_785110_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_785110_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_785110_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_785110_Result4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_785110_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
};
struct Unk_7856b0_Self {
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
    virtual void* vf10(u32);
    u8 _8[0x80];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_7856b0_Self, field_88, 0x88);
struct Unk_7880f0_Self {
    u64 _0[0x5];
    u32 field_28;
    u16 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_7880f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7880f0_Self, field_2c, 0x2c);
struct Unk_7880f0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7880f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7880f0_Arg1, field_8, 0x8);
struct Unk_7880f0_S0 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_7880f0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7880f0_S0, field_c, 0xc);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
bool Unk_763dc0_call(const Unk_763dc0*);
bool Unk_767950(void*, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_76bf30(u32, u32);
u8 Unk_76bfa0_call();
u32 Unk_76bfb0_call(u8);
u16 Unk_76bfc0_call(u32);
u32 Unk_76bfd0_call(u32);
u8 Unk_76c000_call(u32);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_763170(void*);
bool Unk_762d50_call(const Unk_762d50*);
u32 Unk_7693e0(u32);
bool Unk_7690e0_call(const Unk_7690e0*);
void Unk_769150(void*);
extern u8 Unk_1f0cdf0 __attribute__((visibility("hidden")));

// 0x71007835b0
u32 Unk_7835b0(void* a0, void* a1, u64, u64, void* a4) {
    Unk_7835b0_Self* self = static_cast<Unk_7835b0_Self*>(a0);
    u32* p4_ = static_cast<u32*>(a4);
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    u32 r1 = Unk_762940_call(static_cast<const Unk_762940*>(a1));
    if (Unk_763dc0_call(static_cast<const Unk_763dc0*>(a1))) {
        u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
        if (r2 == 0x19 || r2 == 0x34 || r2 == 0x85) {
            return r0;
        }
    }
    bool r3 = Unk_767950(a1, 2);
    if (!r3 && !self->vf5(Unk_762d70_call(static_cast<const Unk_762d70*>(a1)))) {
        Unk_76bf30(r0, r1);
        u8 r4 = Unk_76bfa0_call();
        if (r4 != 0) {
            u32 v0 = 0;
            u32 r7;
            for (;;) {
                u32 r5 = Unk_76bfb0_call(static_cast<u8>(v0));
                u16 r6 = Unk_76bfc0_call(v0);
                r7 = Unk_76bfd0_call(v0);
                u8 r8 = Unk_76c000_call(v0);
                u32 r9 = Unk_764b40(static_cast<Unk_239a418*>(a1));
                u32 v1 = r8;
                if (r5 == 0x2c && r9 >= v1 && Unk_763170(a1) >= r6) {
                    break;
                }
                u32 v2 = v0 + 1;
                if (v2 >= r4) {
                    return r0;
                }
                v0 = v2;
            }
            if (p4_ != nullptr) {
                *p4_ = v0;
                return r7;
            }
            return r7;
        }
    }
    return r0;
}

// 0x7100785110
void Unk_785110(void* a0, u64 a1) {
    Unk_785110_Self* self = static_cast<Unk_785110_Self*>(a0);
    self->field_88 = 0;
    Unk_785110_Result* r0 = self->vf10(0);
    r0->vf5(a1);
    u64 v0 = a1 + 0x158;
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(0)))) {
        ++self->field_88;
    }
    Unk_785110_Result1* r1 = reinterpret_cast<Unk_785110_Result1*>(self->vf10(1));
    r1->vf5(v0);
    u64 v1 = a1 + 0x2b0;
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(1)))) {
        ++self->field_88;
    }
    Unk_785110_Result2* r2 = reinterpret_cast<Unk_785110_Result2*>(self->vf10(2));
    r2->vf5(v1);
    u64 v2 = a1 + 0x408;
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(2)))) {
        ++self->field_88;
    }
    Unk_785110_Result3* r3 = reinterpret_cast<Unk_785110_Result3*>(self->vf10(3));
    r3->vf5(v2);
    u64 v3 = a1 + 0x560;
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(3)))) {
        ++self->field_88;
    }
    Unk_785110_Result4* r4 = reinterpret_cast<Unk_785110_Result4*>(self->vf10(4));
    r4->vf5(v3);
    u64 v4 = a1 + 0x6b8;
    if (!Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(4)))) {
        ++self->field_88;
    }
    Unk_785110_Result5* r5 = reinterpret_cast<Unk_785110_Result5*>(self->vf10(5));
    r5->vf5(v4);
    if (Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(self->vf10(5)))) {
        return;
    }
    ++self->field_88;
}

// 0x71007856b0
bool Unk_7856b0(void* a0) {
    Unk_7856b0_Self* self = static_cast<Unk_7856b0_Self*>(a0);
    u32 r0 = Unk_7693e0(0x10000);
    if (r0 != 0x4000 && r0 != 0xc000 && r0 != 0x8000) {
        return false;
    }
    u8 v0 = self->field_88;
    u32 v1;
    u32 r1;
    bool r2;
    do {
        v1 = static_cast<u8>(Unk_7693e0(v0));
        r1 = Unk_762930_call(static_cast<const Unk_762930*>(self->vf10(v1)));
        r2 = Unk_767950(self->vf10(v1), 0);
    } while (r1 == 0 || r2);
    if (Unk_7690e0_call(static_cast<const Unk_7690e0*>(self->vf10(v1)))) {
        return false;
    }
    Unk_769150(self->vf10(v1));
    return true;
}

// 0x71007880f0
void Unk_7880f0(void* a0, void* a1) {
    Unk_7880f0_Self* self = static_cast<Unk_7880f0_Self*>(a0);
    Unk_7880f0_Arg1* p1_ = static_cast<Unk_7880f0_Arg1*>(a1);
    u16 r0 = Unk_762d70_call(static_cast<const Unk_762d70*>(p1_->field_0));
    u16 r1 = Unk_762d70_call(static_cast<const Unk_762d70*>(p1_->field_8));
    u32 v0 = self->field_28;
    u64 v1;
    switch (v0) {
        case 0xb7: {
            if (r0 != 0xfe && r1 != 0xfe) {
                return;
            }
            v1 = 0;
            break;
        }
        case 0x166: {
            if (r0 != 0x140 && r1 != 0x140) {
                return;
            }
            v1 = 8;
            break;
        }
        case 0x71: {
            if (r0 != 0x13f && r1 != 0x13f) {
                return;
            }
            v1 = 7;
            break;
        }
        case 0xca: {
            if (r0 != 0xff && r1 != 0xff) {
                return;
            }
            v1 = 1;
            break;
        }
        default:
            return;
        case 0x7a: {
            if (r0 != 0x13a && r1 != 0x13a) {
                return;
            }
            v1 = 2;
            break;
        }
        case 0x8f: {
            if (r0 != 0x13c && r1 != 0x13c) {
                return;
            }
            v1 = 4;
            break;
        }
        case 0xe2: {
            if (r0 != 0x13d && r1 != 0x13d) {
                return;
            }
            v1 = 5;
            break;
        }
        case 0x13b: {
            if (r0 != 0x13e && r1 != 0x13e) {
                return;
            }
            v1 = 6;
            break;
        }
        case 0: {
            if (r0 != 0 && r1 != 0) {
                return;
            }
            v1 = 9;
            break;
        }
        case 0xb9: {
            if (r0 != 0x13b && r1 != 0x13b) {
                return;
            }
            v1 = 3;
            break;
        }
    }
    Unk_7880f0_S0* p0 = &reinterpret_cast<Unk_7880f0_S0*>(&Unk_1f0cdf0)[v1];
    u32 v2 = p0->field_8;
    u32 v3 = p0->field_c;
    self->field_28 = v2;
    self->field_2c = v3;
}

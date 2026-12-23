// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_606000_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x150];
    s32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_606000_Self_0_60, field_158, 0x158);
struct Unk_606000_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_606000_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_606000_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_606000_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_606000_Self_0, field_60, 0x60);
struct Unk_606000_S0 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606000_S0, field_1a8, 0x1a8);
struct Unk_606000_S1 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606000_S1, field_1a8, 0x1a8);
struct Unk_606000_S2 {
    u64 _0[0x35];
    s32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_606000_S2, field_1a8, 0x1a8);
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};
struct Unk_60dba0_Self_60;
struct Unk_60dba0_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_60dba0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dba0_Self, field_a0, 0xa0);
struct Unk_60dba0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_239c500_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239c500_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239c500 : Unk_239c500_0, Unk_239c500_48 {
    void vf0();
    Unk_239c500() {}
};
struct Unk_60dc90_S1;
struct Unk_60dc90_S0 {
    u64 _0[0xb];
    void* field_58;
    Unk_60dc90_S1* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dc90_S0, field_a0, 0xa0);
struct Unk_60dc90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60dd80_S1;
struct Unk_60dd80_S0 {
    u64 _0[0xb];
    void* field_58;
    Unk_60dd80_S1* field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x8];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60dd80_S0, field_a0, 0xa0);
struct Unk_60dd80_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_61c990_Self_170;
struct Unk_61c990_Self {
    u64 _0[0x2e];
    Unk_61c990_Self_170* field_170;
    Unk_61c990_Self_170* field_178;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61c990_Self, field_178, 0x178);
struct Unk_61c990_Self_170_0 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170_0, field_70, 0x70);
struct Unk_61c990_Self_170 {
    Unk_61c990_Self_170_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61c990_Self_170, field_0, 0x0);
u32 Unk_605a90(void*, void*, void*);
void Unk_5f6f80(void*);
void Unk_6115c0(void*, void*, void*, bool);

// 0x7100606000
u32 Unk_606000(void* a0, void* a1, void* a2, void* a3) {
    Unk_606000_Self_0** self = static_cast<Unk_606000_Self_0**>(a0);
    Unk_606000_Self_0** p1_ = static_cast<Unk_606000_Self_0**>(a1);
    Unk_606000_Self_0** p2_ = static_cast<Unk_606000_Self_0**>(a2);
    Unk_606000_Self_0** p3_ = static_cast<Unk_606000_Self_0**>(a3);
    u32 r0;
    Unk_606000_Self_0* p0;
    Unk_606000_Self_0_60* p1;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_606000_S0* p4;
    Unk_239a418_Type* p5;
    Unk_606000_Self_0_60* p6;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p7;
    Unk_239a418_Type* p8;
    Unk_239a418_Type* p9;
    Unk_606000_Self_0* p10;
    Unk_606000_Self_0* p11;
    Unk_606000_Self_0* p12;
    Unk_606000_Self_0* p13;
    Unk_606000_Self_0_60* p14;
    Unk_239a418_Type* r3;
    Unk_239a418_Type* p15;
    bool v0;
    Unk_606000_S1* p16;
    Unk_606000_Self_0_60* p17;
    Unk_239a418_Type* r4;
    Unk_239a418_Type* p18;
    u32 v1;
    Unk_239a418_Type* p19;
    Unk_239a418_Type* p20;
    Unk_606000_Self_0* p21;
    Unk_606000_Self_0* p22;
    Unk_606000_Self_0* p23;
    Unk_606000_Self_0* p24;
    Unk_606000_Self_0_60* p25;
    Unk_239a418_Type* r5;
    Unk_239a418_Type* p26;
    bool v2;
    Unk_606000_S2* p27;
    Unk_606000_Self_0_60* p28;
    Unk_239a418_Type* r6;
    Unk_239a418_Type* p29;
    u32 v3;
    Unk_239a418_Type* p30;
    Unk_239a418_Type* p31;
    Unk_606000_Self_0* p32;
    Unk_606000_Self_0* p33;
    Unk_606000_Self_0* p34;
    r0 = Unk_605a90(self, p1_, p2_);
    p0 = *p3_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r1 = p1->vf0();
            p2 = Unk_239b8d8::Unk_GetType();
            p3 = r1;
            for (;;) {
                if (p3 == nullptr) {
                    p4 = nullptr;
                    goto label0;
                }
                if (p3 == p2) {
                    break;
                }
                p5 = p3->field_0;
                p3 = p5;
            }
            p4 = reinterpret_cast<Unk_606000_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
label0:;
    p6 = (*p2_)->field_60;
    r2 = p6->vf0();
    p7 = Unk_239b8d8::Unk_GetType();
    p8 = r2;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        p9 = p8->field_0;
        p8 = p9;
    }
    if (p4->field_1a8 < p6->field_158) {
        p10 = *p2_;
        *p2_ = nullptr;
        p11 = *p3_;
        *p3_ = nullptr;
        *p2_ = p11;
        p12 = *p3_;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_606000_Self_0_48*>(&p12->field_48)->vf3();
            *p3_ = nullptr;
        }
        *p3_ = p10;
        p13 = *p2_;
        if (p13 != nullptr) {
            p14 = p13->field_60;
            if (p14 != nullptr) {
                r3 = p14->vf0();
                p15 = Unk_239b8d8::Unk_GetType();
                v0 = Unk_IsKind(r3, p15);
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
        if (!v0) {
            p16 = nullptr;
        } else {
            p16 = reinterpret_cast<Unk_606000_S1*>(reinterpret_cast<u8*>(p14) - 0x50);
        }
        p17 = (*p1_)->field_60;
        r4 = p17->vf0();
        p18 = Unk_239b8d8::Unk_GetType();
        v1 = r0 + 1;
        p19 = r4;
        for (;;) {
            if (p19 == p18) {
                break;
            }
            p20 = p19->field_0;
            p19 = p20;
        }
        if (p16->field_1a8 >= p17->field_158) {
            return v1;
        }
        p21 = *p1_;
        *p1_ = nullptr;
        p22 = *p2_;
        *p2_ = nullptr;
        *p1_ = p22;
        p23 = *p2_;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_606000_Self_0_48*>(&p23->field_48)->vf3();
            *p2_ = nullptr;
        }
        *p2_ = p21;
        p24 = *p1_;
        if (p24 != nullptr) {
            p25 = p24->field_60;
            if (p25 != nullptr) {
                r5 = p25->vf0();
                p26 = Unk_239b8d8::Unk_GetType();
                v2 = Unk_IsKind(r5, p26);
            } else {
                v2 = false;
            }
        } else {
            v2 = false;
        }
        if (!v2) {
            p27 = nullptr;
        } else {
            p27 = reinterpret_cast<Unk_606000_S2*>(reinterpret_cast<u8*>(p25) - 0x50);
        }
        p28 = (*self)->field_60;
        r6 = p28->vf0();
        p29 = Unk_239b8d8::Unk_GetType();
        v3 = r0 + 2;
        p30 = r6;
        for (;;) {
            if (p30 == p29) {
                break;
            }
            p31 = p30->field_0;
            p30 = p31;
        }
        if (p27->field_1a8 >= p28->field_158) {
            return v3;
        }
        p32 = *self;
        *self = nullptr;
        p33 = *p1_;
        *p1_ = nullptr;
        *self = p33;
        p34 = *p1_;
        if (p34 != nullptr) {
            reinterpret_cast<Unk_606000_Self_0_48*>(&p34->field_48)->vf3();
            *p1_ = nullptr;
        }
        *p1_ = p32;
        return r0 + 3;
    }
    return r0;
}

// 0x710060dba0
void Unk_60dba0(void* a0) {
    Unk_60dba0_Self* self = static_cast<Unk_60dba0_Self*>(a0);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710060dc90
void Unk_60dc90(void* a0) {
    Unk_60dc90_S0* self = reinterpret_cast<Unk_60dc90_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710060dd80
void Unk_60dd80(void* a0) {
    Unk_60dd80_S0* self = reinterpret_cast<Unk_60dd80_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239c500;
    u64 v0 = self->field_80;
    if (v0 != 0) {
        void* l0;
        l0 = &self->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_a0, &l0);
    }
    u64 v1 = self->field_88;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_a0);
    }
    void* p0 = self->field_58;
    self->field_58 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    u64 v2 = self->field_68;
    if (v2 >= 0x70) {
        void* p1 = p0;
        u64 v3 = 0;
        do {
            Unk_5f6f80(p1);
            p1 = static_cast<u8*>(p1) + 0x70;
            v3 = v3 + 1;
        } while (v3 < static_cast<u64>(
                          static_cast<unsigned __int128>(v2 >> 4) * 0x2492492492492493 >> 64));
    }
    self->field_60->vf3(p0, self->field_68, self->field_70);
}

// 0x710061c990
void Unk_61c990(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    Unk_61c990_Self* self = static_cast<Unk_61c990_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_61c990_Self_170* p0 = self->field_170;
    Unk_61c990_Self_170* p1 = self->field_178;
    Unk_61c990_Self_170* p4;
    if (p0 != p1) {
        Unk_61c990_Self_170_0* p2 = p0->field_0;
        u64 v0 = *p1_;
        if (p2->field_70 != v0) {
            Unk_61c990_Self_170* p3 = p0 + 1;
            for (;;) {
                if (p1 == p3) {
                    return;
                }
                if (p3->field_0->field_70 == v0) {
                    break;
                }
                p3 = p3 + 1;
            }
            p4 = p3;
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return;
    }
    Unk_6115c0(p4->field_0, a2, a3, a4 & 1);
}

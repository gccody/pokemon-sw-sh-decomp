// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_5cfaf0_Name;
struct Unk_12e99a0_Self_5e8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_12e99a0_Self_5e8, field_58, 0x58);
struct Unk_12e99a0_Self {
    u64 _0[0xbc];
    u64 field_5e0;
    Unk_12e99a0_Self_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12e99a0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12e99a0_Self, field_5e8, 0x5e8);
struct Unk_12eae90_Local40;
struct Unk_5cfad0_Literal {
    Unk_12eae90_Local40 Unk_5cfad0() const;
};
struct Unk_12eae90_Local40_18;
struct Unk_12eae90_Local40 {
    u64 _0[0x3];
    Unk_12eae90_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12eae90_Local40, field_18, 0x18);
struct Unk_12eae90_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eae90_Self_0 {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x105];
    bool field_5cd;
    u8 _5ce[0x12];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12eae90_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12eae90_Self_0, field_5cd, 0x5cd);
PKMN_OFFSET_ASSERT(Unk_12eae90_Self_0, field_5e0, 0x5e0);
struct Unk_12eae90_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eae90_Local40_18, field_48, 0x48);
struct Unk_12eb0c0_Self_0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eb0c0_Self_0_2b0;
struct Unk_12eb0c0_Self_0 {
    u64 _0[0x56];
    Unk_12eb0c0_Self_0_2b0* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_12eb0c0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12eb0c0_Self_0, field_5d8, 0x5d8);
struct Unk_12eb0c0_Self_0_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eb0c0_Self_0_2b0, field_48, 0x48);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_12e9a10(void*, u32, u32);
bool Unk_14e68e0(void*);
void Unk_14e6ac0(void*, bool);
void Unk_14e69a0(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
u64 Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_242e538 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_242e550 __attribute__((visibility("hidden")));
void Unk_14ab810(const Unk_14aaec0_Parts*, const u64&, const u64&);
void Unk_14ab740(const Unk_14aaec0_Parts*, const u64&, const u64&);
void* Unk_12d2130(void*);
void Unk_766730(void*, u32, u32);
void Unk_12d8f90(void*, void*);
extern u8 Unk_1f327c0 __attribute__((visibility("hidden")));
extern u8 Unk_1f32700 __attribute__((visibility("hidden")));
extern u8 Unk_1f32640 __attribute__((visibility("hidden")));
extern u8 Unk_1f32580 __attribute__((visibility("hidden")));
extern u8 Unk_1f324c0 __attribute__((visibility("hidden")));
extern u8 Unk_1f32400 __attribute__((visibility("hidden")));

// 0x71012e99a0
void Unk_12e99a0(void* a0, u32 a1) {
    Unk_12e99a0_Self* self = static_cast<Unk_12e99a0_Self*>(a0);
    if (a1 & 1) {
        u64 v0 = self->field_5e0;
        u64 l0;
        l0 = 0;
        Unk_14e6550(v0, &l0, 1, 0);
        Unk_12e9a10(self, 0, 0);
    }
    self->field_5e8->field_58_0 = a1;
}

// 0x71012eae90
u64 Unk_12eae90(void* a0) {
    Unk_12eae90_Self_0** self = static_cast<Unk_12eae90_Self_0**>(a0);
    Unk_12eae90_Self_0* p0 = *self;
    if (Unk_14e68e0(p0->field_5e0)) {
        Unk_14e6ac0(p0->field_5e0, true);
        Unk_14e69a0(p0->field_5e0);
        Unk_12eae90_Local40 l0 = (&Unk_242e538)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_12eae90_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12eae90_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    } else {
        Unk_12eae90_Local40 l1 = (&Unk_242e550)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
        Unk_12eae90_Local40_18* p2 = l1.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12eae90_Local40_18_48*>(&p2->field_48)->vf3();
            l1.field_18 = nullptr;
        }
        p0->field_5cd = false;
        Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5e0));
    }
    u64 v0 = p0->field_4c0;
    if (v0 == 0) {
        return 0;
    }
    return Unk_1500c40(v0);
}

// 0x71012eb0c0
void Unk_12eb0c0(void* a0, void* a1, void* a2) {
    Unk_12eb0c0_Self_0** self = static_cast<Unk_12eb0c0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_12eb0c0_Self_0* p0 = *self;
    u32 v0 = *p1_;
    u32 v1 = *p2_;
    Unk_12eb0c0_Self_0_2b0* p1 = p0->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p1), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f327c0));
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p1->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p2 = p0->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p2), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f327c0));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p2->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p3 = p0->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p3), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32700));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p3->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p4 = p0->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p4), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32700));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p4->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p5 = p0->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p5), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32640));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p5->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p6 = p0->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p6->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p6), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32640));
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p6->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p7 = p0->field_2b0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p7->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p7), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32580));
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p7->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p8 = p0->field_2b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p8->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p8), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32580));
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p8->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p9 = p0->field_2b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p9->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p9), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f324c0));
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p9->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p10 = p0->field_2b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p10->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p10), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f324c0));
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p10->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p11 = p0->field_2b0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p11->field_48)->vf2();
    }
    Unk_14ab810(reinterpret_cast<const Unk_14aaec0_Parts*>(p11), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32400));
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p11->field_48)->vf3();
    }
    Unk_12eb0c0_Self_0_2b0* p12 = p0->field_2b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p12->field_48)->vf2();
    }
    Unk_14ab740(reinterpret_cast<const Unk_14aaec0_Parts*>(p12), 0xa1982e1098a281c,
                *reinterpret_cast<u64*>(&Unk_1f32400));
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12eb0c0_Self_0_2b0_48*>(&p12->field_48)->vf3();
    }
    if (v0 == v1) {
        return;
    }
    Unk_12e9a10(p0, v0, v1);
    Unk_12e9a10(p0, v1, v0);
    void* r0 = Unk_12d2130(p0->field_5d8);
    Unk_766730(r0, v0, v1);
    Unk_12d8f90(p0->field_5d8, r0);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7d0b90;
struct Unk_7e37b0_Self;
struct Unk_7ecc90_Con;
struct Unk_7eef40;
struct Unk_804630_Poke;
struct Unk_8a7ab0_Handle;
struct Unk_8cbd80_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cbd80_S0, field_8, 0x8);
struct Unk_8cc9a0_S0 {
    u32 _0[0x2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cc9a0_S0, field_8, 0x8);
struct Unk_27d17f8_Data {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
struct Unk_8cd680_Arg1_8;
struct Unk_8cd680_Local38 {
    Unk_8cd680_Local38() {}
    Unk_8cd680_Local38(const Unk_8cd680_Local38&);
    Unk_8cd680_Arg1_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8cd680_Local38, field_0, 0x0);
struct Unk_8cd680_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cd680_Arg1 {
    void* field_0;
    Unk_8cd680_Arg1_8* field_8;
    Unk_8cd680_Arg1_8* field_10;
    Unk_8cd680_Arg1_8* field_18;
    Unk_8cd680_Arg1_8* field_20;
    Unk_8cd680_Arg1_8* field_28;
};
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1, field_28, 0x28);
struct Unk_8cd680_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8cd680_Arg1_8, field_48, 0x48);
void Unk_8cc430(void*, u32, void*);
extern u8 Unk_23bb6c8 __attribute__((visibility("hidden")));
void* Unk_7ed1e0(Unk_7ecc90_Con*, u8);
bool Unk_7f3350(const Unk_804630_Poke*);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
extern Unk_27d17f8_Data Unk_27d17f8;
extern u8 Unk_1f1504c __attribute__((visibility("hidden")));
Unk_8cd680_Local38 Unk_8cdca0(void*, u64, u32);
void Unk_7e3b50(Unk_7e37b0_Self*, u32, Unk_8a7ab0_Handle*);
void* Unk_7d0b90_getFieldf0(const Unk_7d0b90*);

// 0x71008cbd80
void Unk_8cbd80(void* a0, u32 a1, void* a2) {
    u64 v0;
    switch (a1) {
        case 0x2c: {
            v0 = 0;
            break;
        }
        case 0x586: {
            v0 = 7;
            break;
        }
        case 0xc: {
            v0 = 0xb;
            break;
        }
        case 0x6f8: {
            v0 = 6;
            break;
        }
        case 0xd4: {
            v0 = 2;
            break;
        }
        case 0x1c4: {
            v0 = 9;
            break;
        }
        case 0x606: {
            v0 = 0xa;
            break;
        }
        case 0x10: {
            v0 = 0xc;
            break;
        }
        case 0x14: {
            v0 = 0xd;
            break;
        }
        case 0x1c: {
            v0 = 0xe;
            break;
        }
        case 0x20: {
            v0 = 0xf;
            break;
        }
        case 0x24: {
            v0 = 0x10;
            break;
        }
        default:
            Unk_8cc430(a0, a1, a2);
            return;
        case 0x252: {
            v0 = 0x11;
            break;
        }
        case 0x4f8: {
            v0 = 4;
            break;
        }
        case 0x66c: {
            v0 = 0x12;
            break;
        }
        case 0x6a4: {
            v0 = 5;
            break;
        }
        case 0x80: {
            v0 = 1;
            break;
        }
        case 0xf0: {
            v0 = 3;
            break;
        }
        case 0x58a: {
            v0 = 8;
            break;
        }
    }
    reinterpret_cast<void (*)(void*, u32, void*)>(
        reinterpret_cast<Unk_8cbd80_S0*>(&Unk_23bb6c8)[v0].field_8)(a0, a1, a2);
}

// 0x71008cc9a0
u32 Unk_8cc9a0(u32 a0, u16 a1) {
    void* p0 = Unk_27d17f8.field_8;
    if (p0 == nullptr) {
        return static_cast<u32>(-1);
    }
    void* r0 = Unk_7ed1e0(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(a0));
    if (!Unk_7f3350(static_cast<const Unk_804630_Poke*>(r0))) {
        return static_cast<u32>(-1);
    }
    u64 v0;
    switch (Unk_7eef40_getField70(static_cast<const Unk_7eef40*>(r0))) {
        case 0x329: {
            if (a1 != 0x306) {
                return static_cast<u32>(-1);
            }
            v0 = 0x17;
            break;
        }
        case 0x19: {
            if (a1 != 0x2f7) {
                return static_cast<u32>(-1);
            }
            v0 = 2;
            break;
        }
        case 0x5e: {
            if (a1 != 0x2fa) {
                return static_cast<u32>(-1);
            }
            v0 = 5;
            break;
        }
        case 6: {
            if (a1 != 0x2f5) {
                return static_cast<u32>(-1);
            }
            v0 = 0;
            break;
        }
        case 0xc: {
            if (a1 != 0x2f6) {
                return static_cast<u32>(-1);
            }
            v0 = 1;
            break;
        }
        case 0x44: {
            if (a1 != 0x2f9) {
                return static_cast<u32>(-1);
            }
            v0 = 4;
            break;
        }
        case 0x239: {
            if (a1 != 0x2fc) {
                return static_cast<u32>(-1);
            }
            v0 = 9;
            break;
        }
        case 0x337: {
            if (a1 != 0x2fe) {
                return static_cast<u32>(-1);
            }
            v0 = 0xb;
            break;
        }
        case 0x33a: {
            if (a1 != 0x301) {
                return static_cast<u32>(-1);
            }
            v0 = 0xf;
            break;
        }
        case 0x342: {
            if (a1 != 0x2fd) {
                return static_cast<u32>(-1);
            }
            v0 = 0xa;
            break;
        }
        case 0x347: {
            if (a1 != 0x302) {
                return static_cast<u32>(-1);
            }
            v0 = 0x10;
            break;
        }
        case 0x349: {
            if (a1 != 0x305) {
                return static_cast<u32>(-1);
            }
            v0 = 0x13;
            break;
        }
        case 0x34a: {
            if (a1 != 0x305) {
                return static_cast<u32>(-1);
            }
            v0 = 0x14;
            break;
        }
        case 0x34c: {
            if (a1 != 0x303) {
                return static_cast<u32>(-1);
            }
            v0 = 0x11;
            break;
        }
        case 0x351: {
            if (a1 != 0x2f7) {
                return static_cast<u32>(-1);
            }
            v0 = 0xc;
            break;
        }
        case 0x353: {
            if (a1 != 0x2f5) {
                return static_cast<u32>(-1);
            }
            v0 = 0x19;
            break;
        }
        case 0x35a: {
            if (a1 != 0x2ff) {
                return static_cast<u32>(-1);
            }
            v0 = 0x15;
            break;
        }
        case 0x35d: {
            if (a1 != 0x304) {
                return static_cast<u32>(-1);
            }
            v0 = 0x12;
            break;
        }
        case 0x365: {
            if (a1 != 0x2ff) {
                return static_cast<u32>(-1);
            }
            v0 = 0xd;
            break;
        }
        case 0x36f: {
            if (a1 != 0x306) {
                return static_cast<u32>(-1);
            }
            v0 = 0x16;
            break;
        }
        case 0x374: {
            if (a1 != 0x300) {
                return static_cast<u32>(-1);
            }
            v0 = 0xe;
            break;
        }
        case 0x63: {
            if (a1 != 0x2fd) {
                return static_cast<u32>(-1);
            }
            v0 = 0x18;
            break;
        }
        case 0x83: {
            if (a1 != 0x2fb) {
                return static_cast<u32>(-1);
            }
            v0 = 6;
            break;
        }
        case 0x85: {
            if (a1 != 0x2f8) {
                return static_cast<u32>(-1);
            }
            v0 = 7;
            break;
        }
        case 0x8f: {
            if (a1 != 0x2f8) {
                return static_cast<u32>(-1);
            }
            v0 = 8;
            break;
        }
        case 0x34: {
            if (a1 != 0x2f8) {
                return static_cast<u32>(-1);
            }
            v0 = 3;
            break;
        }
        default:
            return static_cast<u32>(-1);
    }
    return reinterpret_cast<Unk_8cc9a0_S0*>(&Unk_1f1504c)[v0].field_8;
}

// 0x71008cd680
void Unk_8cd680(void* a0, void* a1) {
    Unk_8cd680_Arg1* p1_ = static_cast<Unk_8cd680_Arg1*>(a1);
    Unk_8cd680_Local38 l0;
    new (&l0) Unk_8cd680_Local38(Unk_8cdca0(a0, reinterpret_cast<u64>(p1_->field_0), 0));
    Unk_8cd680_Arg1_8* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p0->field_48)->vf2();
        Unk_8cd680_Arg1_8* p1 = p1_->field_8;
        p1_->field_8 = p0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p1->field_48)->vf3();
        }
        void* p2 = p1_->field_0;
        Unk_7e3b50(static_cast<Unk_7e37b0_Self*>(p2), 0,
                   static_cast<Unk_8a7ab0_Handle*>(
                       Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(p0))));
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    new (&l0) Unk_8cd680_Local38(Unk_8cdca0(a0, reinterpret_cast<u64>(p1_->field_0), 1));
    Unk_8cd680_Arg1_8* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p3->field_48)->vf2();
        Unk_8cd680_Arg1_8* p4 = p1_->field_10;
        p1_->field_10 = p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p4->field_48)->vf3();
        }
        void* p5 = p1_->field_0;
        Unk_7e3b50(static_cast<Unk_7e37b0_Self*>(p5), 1,
                   static_cast<Unk_8a7ab0_Handle*>(
                       Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(p3))));
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    new (&l0) Unk_8cd680_Local38(Unk_8cdca0(a0, reinterpret_cast<u64>(p1_->field_0), 2));
    Unk_8cd680_Arg1_8* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p6->field_48)->vf2();
        Unk_8cd680_Arg1_8* p7 = p1_->field_18;
        p1_->field_18 = p6;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p7->field_48)->vf3();
        }
        void* p8 = p1_->field_0;
        Unk_7e3b50(static_cast<Unk_7e37b0_Self*>(p8), 2,
                   static_cast<Unk_8a7ab0_Handle*>(
                       Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(p6))));
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    new (&l0) Unk_8cd680_Local38(Unk_8cdca0(a0, reinterpret_cast<u64>(p1_->field_0), 3));
    Unk_8cd680_Arg1_8* p9 = l0.field_0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p9->field_48)->vf2();
        Unk_8cd680_Arg1_8* p10 = p1_->field_20;
        p1_->field_20 = p9;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p10->field_48)->vf3();
        }
        void* p11 = p1_->field_0;
        Unk_7e3b50(static_cast<Unk_7e37b0_Self*>(p11), 3,
                   static_cast<Unk_8a7ab0_Handle*>(
                       Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(p9))));
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p9->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    new (&l0) Unk_8cd680_Local38(Unk_8cdca0(a0, reinterpret_cast<u64>(p1_->field_0), 4));
    Unk_8cd680_Arg1_8* p12 = l0.field_0;
    if (p12 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p12->field_48)->vf2();
    Unk_8cd680_Arg1_8* p13 = p1_->field_28;
    p1_->field_28 = p12;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p13->field_48)->vf3();
    }
    void* p14 = p1_->field_0;
    Unk_7e3b50(static_cast<Unk_7e37b0_Self*>(p14), 4,
               static_cast<Unk_8a7ab0_Handle*>(
                   Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(p12))));
    reinterpret_cast<Unk_8cd680_Arg1_8_48*>(&p12->field_48)->vf3();
    l0.field_0 = nullptr;
}

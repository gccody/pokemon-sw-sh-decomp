// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace hid {
struct VibrationNodeConnection;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationTarget;
}
}  // namespace nn
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x258];
    struct {
        u64 field_2b0;
        u64 field_2b8;
        u64 field_2c0;
        u64 field_2c8;
    };
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239b130, field_2d0, 0x2d0);
struct Unk_239e5c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239e5c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239e5c0 : Unk_239e5c0_0, Unk_239e5c0_48 {
    void vf0();
    Unk_239e5c0() {}
};
struct Unk_644b10_Self_90_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_644b10_Self_0;
struct Unk_644b10_Self_18;
struct Unk_644b10_Self_30;
struct Unk_644b10_Self_48;
struct Unk_644b10_Self_60;
struct Unk_644b10_Self_78;
struct Unk_644b10_Self_90;
struct Unk_644b10_Self_a8;
struct Unk_644b10_Self {
    Unk_644b10_Self_0* field_0;
    Unk_644b10_Self_0* field_8;
    u64 field_10;
    Unk_644b10_Self_18* field_18;
    u8 _20[0x10];
    Unk_644b10_Self_30* field_30;
    Unk_644b10_Self_30* field_38;
    u64 field_40;
    Unk_644b10_Self_48* field_48;
    u8 _50[0x10];
    Unk_644b10_Self_60* field_60;
    Unk_644b10_Self_60* field_68;
    u64 field_70;
    Unk_644b10_Self_78* field_78;
    u8 _80[0x10];
    Unk_644b10_Self_90* field_90;
    Unk_644b10_Self_90* field_98;
    u64 field_a0;
    Unk_644b10_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_644b10_Self, field_a8, 0xa8);
struct Unk_644b10_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_644b10_Self_60_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_644b10_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_644b10_Self_30_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_644b10_Self_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_644b10_Self_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_644b10_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_644b10_Self_90;
struct Unk_644b10_Self_60;
struct Unk_644b10_Self_30;
struct Unk_644b10_Self_0;
struct Unk_644b10_Self_90_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644b10_Self_90_m8, field_48, 0x48);
struct Unk_644b10_Self_60_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644b10_Self_60_m8, field_48, 0x48);
struct Unk_644b10_Self_30_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644b10_Self_30_m8, field_48, 0x48);
struct Unk_644b10_Self_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644b10_Self_0_m8, field_48, 0x48);
struct nn::hid::VibrationNodeConnection {
    virtual void vf0();
    void Disconnect();
};
struct nn::hid::VibrationTarget {
    void UnsetVibrationDeviceHandle();
};
void Unk_6430c0(void*);

// 0x7100642ea0
void Unk_642ea0(void* a0) {
    new (a0) Unk_239e5c0;
    u64 v0 = static_cast<Unk_239b130*>(a0)->field_2b0;
    if (v0 != 0) {
        void* l0;
        l0 = static_cast<Unk_239b130*>(a0)->field_58;
        reinterpret_cast<void (*)(void*, void*)>(v0)(static_cast<Unk_239b130*>(a0)->field_2d0, &l0);
    }
    u64 v1 = static_cast<Unk_239b130*>(a0)->field_2b8;
    if (v1 != 0) {
        static_cast<Unk_239b130*>(a0)->field_2c0 = 0;
        static_cast<Unk_239b130*>(a0)->field_2c8 = 0;
        static_cast<Unk_239b130*>(a0)->field_2b0 = 0;
        static_cast<Unk_239b130*>(a0)->field_2b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_239b130*>(a0)->field_2d0);
    }
    Unk_6430c0(static_cast<Unk_239b130*>(a0)->field_58);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100644b10
void Unk_644b10(void* a0) {
    Unk_644b10_Self* self = static_cast<Unk_644b10_Self*>(a0);
    Unk_644b10_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        Unk_644b10_Self_90* p1 = self->field_98;
        if (p1 != p0) {
            Unk_644b10_Self_90* p2 = p1;
            Unk_644b10_Self_90* p3 = p1;
            do {
                Unk_644b10_Self_90_m8* p4 =
                    *reinterpret_cast<Unk_644b10_Self_90_m8**>(reinterpret_cast<u8*>(p3) - 0x8);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_644b10_Self_90_m8_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_644b10_Self_90_m8**>(reinterpret_cast<u8*>(p2) - 0x8) =
                        nullptr;
                }
                p2 = reinterpret_cast<Unk_644b10_Self_90*>(reinterpret_cast<u8*>(p3) - 0x8);
                p3 = reinterpret_cast<Unk_644b10_Self_90*>(reinterpret_cast<u8*>(p3) - 0x8);
            } while (p0 != p3);
        }
        void* p5 = self->field_90;
        self->field_98 = p0;
        self->field_a8->vf3(p5, self->field_a0 - reinterpret_cast<u64>(p5), 8);
    }
    Unk_644b10_Self_60* p6 = self->field_60;
    if (p6 != nullptr) {
        Unk_644b10_Self_60* p7 = self->field_68;
        if (p7 != p6) {
            Unk_644b10_Self_60* p8 = p7;
            Unk_644b10_Self_60* p9 = p7;
            do {
                Unk_644b10_Self_60_m8* p10 =
                    *reinterpret_cast<Unk_644b10_Self_60_m8**>(reinterpret_cast<u8*>(p9) - 0x8);
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_644b10_Self_60_m8_48*>(&p10->field_48)->vf3();
                    *reinterpret_cast<Unk_644b10_Self_60_m8**>(reinterpret_cast<u8*>(p8) - 0x8) =
                        nullptr;
                }
                p8 = reinterpret_cast<Unk_644b10_Self_60*>(reinterpret_cast<u8*>(p9) - 0x8);
                p9 = reinterpret_cast<Unk_644b10_Self_60*>(reinterpret_cast<u8*>(p9) - 0x8);
            } while (p6 != p9);
        }
        void* p11 = self->field_60;
        self->field_68 = p6;
        self->field_78->vf3(p11, self->field_70 - reinterpret_cast<u64>(p11), 8);
    }
    Unk_644b10_Self_30* p12 = self->field_30;
    if (p12 != nullptr) {
        Unk_644b10_Self_30* p13 = self->field_38;
        if (p13 != p12) {
            Unk_644b10_Self_30* p14 = p13;
            Unk_644b10_Self_30* p15 = p13;
            do {
                Unk_644b10_Self_30_m8* p16 =
                    *reinterpret_cast<Unk_644b10_Self_30_m8**>(reinterpret_cast<u8*>(p15) - 0x8);
                if (p16 != nullptr) {
                    reinterpret_cast<Unk_644b10_Self_30_m8_48*>(&p16->field_48)->vf3();
                    *reinterpret_cast<Unk_644b10_Self_30_m8**>(reinterpret_cast<u8*>(p14) - 0x8) =
                        nullptr;
                }
                p14 = reinterpret_cast<Unk_644b10_Self_30*>(reinterpret_cast<u8*>(p15) - 0x8);
                p15 = reinterpret_cast<Unk_644b10_Self_30*>(reinterpret_cast<u8*>(p15) - 0x8);
            } while (p12 != p15);
        }
        void* p17 = self->field_30;
        self->field_38 = p12;
        self->field_48->vf3(p17, self->field_40 - reinterpret_cast<u64>(p17), 8);
    }
    Unk_644b10_Self_0* p18 = self->field_0;
    if (p18 == nullptr) {
        return;
    }
    Unk_644b10_Self_0* p19 = self->field_8;
    if (p19 != p18) {
        Unk_644b10_Self_0* p20 = p19;
        Unk_644b10_Self_0* p21 = p19;
        do {
            Unk_644b10_Self_0_m8* p22 =
                *reinterpret_cast<Unk_644b10_Self_0_m8**>(reinterpret_cast<u8*>(p21) - 0x8);
            if (p22 != nullptr) {
                reinterpret_cast<Unk_644b10_Self_0_m8_48*>(&p22->field_48)->vf3();
                *reinterpret_cast<Unk_644b10_Self_0_m8**>(reinterpret_cast<u8*>(p20) - 0x8) =
                    nullptr;
            }
            p20 = reinterpret_cast<Unk_644b10_Self_0*>(reinterpret_cast<u8*>(p21) - 0x8);
            p21 = reinterpret_cast<Unk_644b10_Self_0*>(reinterpret_cast<u8*>(p21) - 0x8);
        } while (p18 != p21);
    }
    void* p23 = self->field_0;
    self->field_8 = p18;
    self->field_18->vf3(p23, self->field_10 - reinterpret_cast<u64>(p23), 8);
}

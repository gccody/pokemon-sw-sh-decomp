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
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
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
struct Unk_64fc40_Self_8;
struct Unk_64fc40_Self_18;
struct Unk_64fc40_Self {
    u64 field_0;
    Unk_64fc40_Self_8* field_8;
    u8 _10[0x8];
    Unk_64fc40_Self_18* field_18;
    struct {
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
    };
    u8 field_40[0x60];
    struct {
        u64 field_a0;
        u64 field_a8;
        u64 field_b0;
        u64 field_b8;
    };
    u8 field_c0[0x60];
    u32 field_120;
    u8 _124[0xc];
    struct {
        u64 field_130;
        u64 field_138;
        u64 field_140;
        u64 field_148;
    };
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Self, field_1c0, 0x1c0);
struct Unk_64fc40_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64fc40_Arg1 {
    u64 field_0;
    Unk_64fc40_Self_8* field_8;
    u8 _10[0x8];
    Unk_64fc40_Self_18* field_18;
    struct {
        u64 field_20;
        u64 field_28;
        u64 field_30;
        u64 field_38;
    };
    u8 field_40[0x60];
    struct {
        u64 field_a0;
        u64 field_a8;
        u64 field_b0;
        u64 field_b8;
    };
    u8 field_c0[0x60];
    u32 field_120;
    u8 _124[0xc];
    struct {
        u64 field_130;
        u64 field_138;
        u64 field_140;
        u64 field_148;
    };
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_64fc40_Arg1, field_1c0, 0x1c0);
struct Unk_64fc40_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64fc40_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64fc40_Self_8, field_48, 0x48);
struct Unk_64fc40_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64fc40_Self_18, field_48, 0x48);
struct nn::hid::VibrationNodeConnection {
    virtual void vf0();
    void Disconnect();
};
struct Unk_659f20_Self_b8_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659f20_Self_b8_0 {
    virtual void vf0();
};
struct Unk_659f20_Self_b8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_659f20_Self_b8 {
    Unk_659f20_Self_b8_0* field_0;
    Unk_659f20_Self_b8_8* field_8;
    u64 field_10;
    u64 field_18;
    nn::hid::VibrationNodeConnection* field_20;
    Unk_659f20_Self_b8_28* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_659f20_Self_b8, field_38, 0x38);
struct Unk_659f20_Self {
    u64 _0[0x17];
    u8 field_b8[0x80];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_659f20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_659f20_Self, field_138, 0x138);
struct nn::hid::VibrationTarget {
    void UnsetVibrationDeviceHandle();
};
struct Unk_65a580_Self {
    u32 _0[0x1b];
    u8 field_6c;
    u8 _6d[0x4b];
    u8 field_b8[0x80];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_65a580_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_65a580_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_65a580_Self, field_138, 0x138);
struct Unk_65a580_Self_b8 {
    nn::hid::VibrationTarget* field_0;
    u8 _8[0x38];
};
PKMN_OFFSET_ASSERT(Unk_65a580_Self_b8, field_0, 0x0);
void Unk_6430c0(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u8 Unk_2777870 __attribute__((visibility("hidden")));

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

// 0x710064fc40
Unk_64fc40_Self* Unk_64fc40(void* a0, void* a1) {
    Unk_64fc40_Self* self = static_cast<Unk_64fc40_Self*>(a0);
    Unk_64fc40_Arg1* p1_ = static_cast<Unk_64fc40_Arg1*>(a1);
    self->field_0 = p1_->field_0;
    Unk_64fc40_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64fc40_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
    }
    Unk_64fc40_Self_8* p1 = p1_->field_8;
    p1_->field_8 = nullptr;
    Unk_64fc40_Self_18* p2 = self->field_18;
    self->field_8 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_64fc40_Self_18_48*>(&p2->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_64fc40_Self_18* p3 = p1_->field_18;
    p1_->field_18 = nullptr;
    self->field_18 = p3;
    u64 v0 = self->field_28;
    if (v0 != 0) {
        void* p4 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    u64 v1 = p1_->field_38;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_40, self->field_40);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_20) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_20);
        u64 v2 = p1_->field_28;
        if (v2 != 0) {
            p1_->field_30 = 0;
            p1_->field_38 = 0;
            p1_->field_20 = 0;
            p1_->field_28 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p1_->field_40);
        }
    }
    u64 v3 = self->field_a8;
    if (v3 != 0) {
        void* p5 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p5);
    }
    u64 v4 = p1_->field_b8;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_c0, self->field_c0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_a0) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_a0);
        u64 v5 = p1_->field_a8;
        if (v5 != 0) {
            p1_->field_b0 = 0;
            p1_->field_b8 = 0;
            p1_->field_a0 = 0;
            p1_->field_a8 = 0;
            reinterpret_cast<void (*)(void*)>(v5)(p1_->field_c0);
        }
    }
    self->field_120 = p1_->field_120;
    u64 v6 = self->field_138;
    if (v6 != 0) {
        void* p6 = self->field_150;
        self->field_140 = 0;
        self->field_148 = 0;
        self->field_130 = 0;
        self->field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p6);
    }
    u64 v7 = p1_->field_148;
    if (v7 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v7)(p1_->field_150, self->field_150);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_130) =
            *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_130);
        u64 v8 = p1_->field_138;
        if (v8 != 0) {
            p1_->field_140 = 0;
            p1_->field_148 = 0;
            p1_->field_130 = 0;
            p1_->field_138 = 0;
            reinterpret_cast<void (*)(void*)>(v8)(p1_->field_150);
        }
    }
    u8 v9 = p1_->field_1c0;
    self->field_1b8 = p1_->field_1b8;
    u64 v10 = p1_->field_1b0;
    self->field_1c0 = v9;
    self->field_1b0 = v10;
    return self;
}

// 0x7100659f20
void Unk_659f20(void* a0) {
    Unk_659f20_Self* self = static_cast<Unk_659f20_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
    Unk_659f20_Self_b8* p0 =
        &reinterpret_cast<Unk_659f20_Self_b8*>(self->field_b8)[self->field_138];
    Unk_659f20_Self_b8* p1 = reinterpret_cast<Unk_659f20_Self_b8*>(self->field_b8);
    while (p1 != p0) {
        p1->field_20->Disconnect();
        nn::hid::VibrationNodeConnection* p2 = p1->field_20;
        p1->field_20 = nullptr;
        if (p2 != nullptr) {
            p2->vf0();
            p1->field_28->vf3(p2, p1->field_30, p1->field_38);
        }
        Unk_659f20_Self_b8_0* p3 = p1->field_0;
        p1->field_0 = nullptr;
        if (p3 != nullptr) {
            p3->vf0();
            p1->field_8->vf3(p3, p1->field_10, p1->field_18);
        }
        p1 = p1 + 1;
    }
    u64 v0 = self->field_138;
    Unk_659f20_Self_b8* p4 = reinterpret_cast<Unk_659f20_Self_b8*>(self->field_b8);
    u64 v1 = v0;
    while (v1 != 0) {
        nn::hid::VibrationNodeConnection* p5 = p4->field_20;
        p4->field_20 = nullptr;
        if (p5 != nullptr) {
            p5->vf0();
            p4->field_28->vf3(p5, p4->field_30, p4->field_38);
        }
        Unk_659f20_Self_b8_0* p6 = p4->field_0;
        u64 v2 = v1 - 1;
        p4->field_0 = nullptr;
        if (p6 != nullptr) {
            p6->vf0();
            p4->field_8->vf3(p6, p4->field_10, p4->field_18);
        }
        p4 = p4 + 1;
        v1 = v2;
    }
    self->field_138 = 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_2777870));
}

// 0x710065a580
void Unk_65a580(void* a0) {
    Unk_65a580_Self* self = static_cast<Unk_65a580_Self*>(a0);
    if (self->field_6c == 0) {
        return;
    }
    Unk_65a580_Self_b8* p0 =
        &reinterpret_cast<Unk_65a580_Self_b8*>(self->field_b8)[self->field_138];
    Unk_65a580_Self_b8* p1 = reinterpret_cast<Unk_65a580_Self_b8*>(self->field_b8);
    while (p1 != p0) {
        Unk_65a580_Self_b8* p2 = p1 + 1;
        p1->field_0->UnsetVibrationDeviceHandle();
        p1 = p2;
    }
    self->field_6c = 0;
}

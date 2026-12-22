// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_116bc20_Self_10;
struct Unk_116bc20_Self_40;
struct Unk_116bc20_Self_58;
struct Unk_241bff0_0 {
    virtual ~Unk_241bff0_0() {}
};
struct Unk_241bff0 : Unk_241bff0_0 {
    ~Unk_241bff0();
    u8 _8[0x8];
    Unk_116bc20_Self_10* field_10;
    u8 _18[0x28];
    Unk_116bc20_Self_40* field_40;
    Unk_116bc20_Self_40* field_48;
    u64 field_50;
    Unk_116bc20_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_241bff0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_58, 0x58);
struct Unk_116bc20_Self_40 {};
struct Unk_116bc20_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_116bc20_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_116bc20_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116bc20_Self_10, field_48, 0x48);
struct Unk_1173330_Self_58;
struct Unk_1173330_Self_68;
struct Unk_1173330_Self_80;
struct Unk_1173330_Self_88;
struct Unk_1173330_Self_90;
struct Unk_1173330_Self_98;
struct Unk_1173330_Self_d0;
struct Unk_1173330_Self {
    u8 _0[0x58];
    Unk_1173330_Self_58* field_58;
    u8 _60[0x8];
    Unk_1173330_Self_68* field_68;
    u8 _70[0x10];
    Unk_1173330_Self_80* field_80;
    Unk_1173330_Self_88* field_88;
    Unk_1173330_Self_90* field_90;
    Unk_1173330_Self_98* field_98;
    u8 _a0[0x30];
    Unk_1173330_Self_d0* field_d0;
    u8 _d8[0x38];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1173330_Self, field_130, 0x130);
struct Unk_1173330_Self_d0_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0_58, field_60, 0x60);
struct Unk_1173330_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_1173330_Self_d0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_d0, field_58, 0x58);
struct Unk_1173330_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173330_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173330_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173330_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173330_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1173330_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1173330_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_98, field_48, 0x48);
struct Unk_1173330_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_90, field_48, 0x48);
struct Unk_1173330_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_88, field_48, 0x48);
struct Unk_1173330_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_80, field_48, 0x48);
struct Unk_1173330_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_68, field_48, 0x48);
struct Unk_1173330_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1173330_Self_58, field_48, 0x48);
struct Unk_241c218_0 {
    virtual ~Unk_241c218_0();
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
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_241c218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_241c218_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241c218 : Unk_241c218_0, Unk_241c218_48, Unk_241c218_50 {
    ~Unk_241c218();
    Unk_241c218() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_1173ea0_Self_70;
struct Unk_241c358_0 {
    virtual ~Unk_241c358_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241c358_48 {
    virtual ~Unk_241c358_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241c358 : Unk_241c358_0, Unk_241c358_48 {
    ~Unk_241c358();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    Unk_1173ea0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_241c358, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_241c358, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c358, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241c358, field_70, 0x70);
struct Unk_1173ea0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_241b428_0 {
    virtual ~Unk_241b428_0() {}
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
    virtual void vf18();
    virtual void vf19() = 0;
    u8 _8[0x40];
};
struct Unk_241b428_48 {
    virtual ~Unk_241b428_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_241b428_50 {
    virtual void vf50_0();
    virtual ~Unk_241b428_50() {}
};
struct Unk_241b428 : Unk_241b428_0, Unk_241b428_48, Unk_241b428_50 {
    ~Unk_241b428();
    u8 _58[0x2b0];
};
struct Unk_11762e0_Self_308;
struct Unk_11762e0_Self_310;
struct Unk_11762e0_Self_398;
struct Unk_241c3c0 : Unk_241b428 {
    ~Unk_241c3c0();
    virtual void vf19();
    static void operator delete(void*) {}
    Unk_11762e0_Self_308* field_308;
    Unk_11762e0_Self_310* field_310;
    u8 _318[0x80];
    Unk_11762e0_Self_398* field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u8 field_3c0[0x64];
    u8 field_424[0x8];
};
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241c3c0, field_424, 0x424);
struct Unk_11762e0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11762e0_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11762e0_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11762e0_Self_398 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11762e0_Self_398, field_48, 0x48);
struct Unk_11762e0_Self_310 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11762e0_Self_310, field_48, 0x48);
struct Unk_11762e0_Self_308 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11762e0_Self_308, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x710116bc20
Unk_241bff0::~Unk_241bff0() {
    Unk_116bc20_Self_40* p0 = field_40;
    if (p0 != nullptr) {
        Unk_116bc20_Self_40* p1 = field_48;
        if (p1 != p0) {
            Unk_116bc20_Self_40* p2 = p1;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x78);
                Unk_116bc20_Self_40* p3 =
                    reinterpret_cast<Unk_116bc20_Self_40*>(reinterpret_cast<u8*>(p2) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p2) - 0x60);
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p4 = field_40;
        field_48 = p0;
        field_58->vf3(p4, field_50 - reinterpret_cast<u64>(p4), 0x10);
    }
    Unk_116bc20_Self_10* p5 = field_10;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_116bc20_Self_10_48*>(&p5->field_48)->vf3();
        field_10 = nullptr;
    }
}

// 0x7101173330
Unk_1173330_Self_58* Unk_1173330(void* a0) {
    Unk_1173330_Self* self = static_cast<Unk_1173330_Self*>(a0);
    new (self) Unk_241c218;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    Unk_1173330_Self_d0* p0 = self->field_d0;
    if (p0 != nullptr) {
        Unk_1173330_Self_d0_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_d0 = nullptr;
    }
    Unk_1173330_Self_98* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1173330_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_1173330_Self_90* p3 = self->field_90;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1173330_Self_90_48*>(&p3->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_1173330_Self_88* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1173330_Self_88_48*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_1173330_Self_80* p5 = self->field_80;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1173330_Self_80_48*>(&p5->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_1173330_Self_68* p6 = self->field_68;
    new (self) Unk_2399bf0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1173330_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_1173330_Self_58* p7 = self->field_58;
    new (self) Unk_23c1b18;
    if (p7 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1173330_Self_58_48*>(&p7->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1173330_Self_58*>(r0);
    }
    return p7;
}

// 0x7101173ea0
Unk_241c358::~Unk_241c358() {
    u64 v0 = field_58;
    if (v0 == 0) {
        return;
    }
    field_60 = v0;
    field_70->vf3(v0, field_68 - v0, 0x10);
}

// 0x71011762e0
Unk_241c3c0::~Unk_241c3c0() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_424));
    u64 v0 = field_3a8;
    if (v0 != 0) {
        field_3b8 = 0;
        field_3b0 = 0;
        field_3a8 = 0;
        field_3a0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_3c0);
    }
    Unk_11762e0_Self_398* p0 = field_398;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11762e0_Self_398_48*>(&p0->field_48)->vf3();
        field_398 = nullptr;
    }
    Unk_11762e0_Self_310* p1 = field_310;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11762e0_Self_310_48*>(&p1->field_48)->vf3();
        field_310 = nullptr;
    }
    Unk_11762e0_Self_308* p2 = field_308;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11762e0_Self_308_48*>(&p2->field_48)->vf3();
        field_308 = nullptr;
    }
}

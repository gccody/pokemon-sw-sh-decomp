// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_64d250_Self_58;
struct Unk_64d250_Self_68;
struct Unk_64d250_Self_88;
struct Unk_64d250_Self_190;
struct Unk_64d250_Self {
    u64 _0[0xb];
    Unk_64d250_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d250_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_64d250_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    Unk_64d250_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_190, 0x190);
struct Unk_64d250_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64d250_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_190, field_48, 0x48);
struct Unk_64d250_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_88, field_48, 0x48);
struct Unk_64d250_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_68, field_48, 0x48);
struct Unk_64d250_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_58, field_48, 0x48);
struct Unk_239ed38_0 {
    virtual ~Unk_239ed38_0();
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
struct Unk_239ed38_48 {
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
struct Unk_239ed38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ed38 : Unk_239ed38_0, Unk_239ed38_48, Unk_239ed38_50 {
    ~Unk_239ed38();
    Unk_239ed38() {}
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
struct Unk_239ee70 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee70() {}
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
struct Unk_64d860_Self_58;
struct Unk_64d860_Self_68;
struct Unk_64d860_Self_78;
struct Unk_64d860_Self {
    u64 _0[0xb];
    Unk_64d860_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d860_Self_68* field_68;
    u8 _70[0x8];
    Unk_64d860_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_80, 0x80);
struct Unk_64d860_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64d860_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_78, field_48, 0x48);
struct Unk_64d860_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_68, field_48, 0x48);
struct Unk_64d860_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_58, field_48, 0x48);
struct Unk_239ee90_0 {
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
struct Unk_239ee90_48 {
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
struct Unk_239ee90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ee90 : Unk_239ee90_0, Unk_239ee90_48, Unk_239ee90_50 {
    void vf0();
    Unk_239ee90() {}
};
struct Unk_652c10_Self_58;
struct Unk_652c10_Self_68;
struct Unk_652c10_Self_118;
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_238;
struct Unk_652c10_Self {
    u64 _0[0xb];
    Unk_652c10_Self_58* field_58;
    u8 _60[0x8];
    Unk_652c10_Self_68* field_68;
    u8 _70[0x8c];
    u8 field_fc[0x14];
    u8 field_110[0x8];
    Unk_652c10_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    Unk_652c10_Self_220* field_220;
    Unk_652c10_Self_220* field_228;
    u64 field_230;
    Unk_652c10_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_238, 0x238);
struct Unk_652c10_Self_220_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_220_18;
struct Unk_652c10_Self_220 {
    u64 _0[0x3];
    Unk_652c10_Self_220_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_220, field_18, 0x18);
struct Unk_652c10_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_652c10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_652c10_Self_220_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_220_18, field_48, 0x48);
struct Unk_652c10_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_118, field_48, 0x48);
struct Unk_652c10_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_68, field_48, 0x48);
struct Unk_652c10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_58, field_48, 0x48);
struct Unk_239f208_0 {
    virtual ~Unk_239f208_0();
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
    u8 _8[0x40];
};
struct Unk_239f208_48 {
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
struct Unk_239f208_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f208 : Unk_239f208_0, Unk_239f208_48, Unk_239f208_50 {
    ~Unk_239f208();
    Unk_239f208() {}
};
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd740() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);
void Unk_652f70(void*);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x710064d250
u64 Unk_64d250(void* a0) {
    Unk_64d250_Self* self = static_cast<Unk_64d250_Self*>(a0);
    new (self) Unk_239ed38;
    Unk_64d250_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_239ee70;
    Unk_64d250_Self_88* p1 = self->field_88;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_80);
        Unk_64d250_Self_88* p2 = self->field_88;
        self->field_88 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_64d250_Self_88_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        void* p3 = self->field_130;
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        void* p4 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_64d250_Self_88* p5 = self->field_88;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_88_48*>(&p5->field_48)->vf3();
        self->field_88 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_64d250_Self_68* p6 = self->field_68;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_68_48*>(&p6->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_64d250_Self_58* p7 = self->field_58;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_64d250_Self_58_48*>(&p7->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x710064d860
u64 Unk_64d860(void* a0) {
    Unk_64d860_Self* self = static_cast<Unk_64d860_Self*>(a0);
    new (self) Unk_239ee90;
    Unk_682dd0(self->field_80);
    Unk_64d860_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_64d860_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_64d860_Self_58* p2 = self->field_58;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_64d860_Self_58_48*>(&p2->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7100652c10
u64 Unk_652c10(void* a0) {
    Unk_652c10_Self* self = static_cast<Unk_652c10_Self*>(a0);
    Unk_652c10_Self_220* p0 = self->field_220;
    new (self) Unk_239f208;
    if (p0 != nullptr) {
        Unk_652c10_Self_220* p1 = self->field_228;
        if (p1 != p0) {
            Unk_652c10_Self_220* p2 = p1;
            do {
                Unk_652c10_Self_220* p3 =
                    reinterpret_cast<Unk_652c10_Self_220*>(reinterpret_cast<u8*>(p2) - 0x80);
                Unk_652f70(reinterpret_cast<u8*>(p3) + 0x48);
                Unk_652c10_Self_220_18* p4 = p3->field_18;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_652c10_Self_220_18_48*>(&p4->field_48)->vf3();
                    p3->field_18 = nullptr;
                }
                p2 = p3;
            } while (p0 != p2);
        }
        void* p5 = self->field_220;
        self->field_228 = p0;
        u64 v0 = self->field_230;
        self->field_238->vf3(p5, v0 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23dd740;
    Unk_652c10_Self_118* p6 = self->field_118;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_110);
        Unk_652c10_Self_118* p7 = self->field_118;
        self->field_118 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_652c10_Self_118_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v1 = self->field_1a8;
    if (v1 != 0) {
        void* p8 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p8);
    }
    u64 v2 = self->field_128;
    if (v2 != 0) {
        void* p9 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p9);
    }
    Unk_652c10_Self_118* p10 = self->field_118;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_652c10_Self_118_48*>(&p10->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_fc));
    new (self) Unk_2399bf0;
    Unk_652c10_Self_68* p11 = self->field_68;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_652c10_Self_68_48*>(&p11->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_652c10_Self_58* p12 = self->field_58;
    if (p12 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_652c10_Self_58_48*>(&p12->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

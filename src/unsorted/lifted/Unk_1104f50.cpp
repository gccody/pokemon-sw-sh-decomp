// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_1104f50_Self_148;
struct Unk_1104f50_Self_250;
struct Unk_1104f50_Self_258;
struct Unk_1104f50_Self_260;
struct Unk_1104f50_Self_278;
struct Unk_1104f50_Self_288;
struct Unk_1104f50_Self_290;
struct Unk_1104f50_Self_298;
struct Unk_2418848_0 {
    virtual ~Unk_2418848_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2418848_48 {
    virtual ~Unk_2418848_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2418848 : Unk_2418848_0, Unk_2418848_48 {
    inline ~Unk_2418848();
    u8 _50[0xf0];
    u8 field_140[0x8];
    Unk_1104f50_Self_148* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x60];
    Unk_1104f50_Self_250* field_250;
    Unk_1104f50_Self_258* field_258;
    Unk_1104f50_Self_260* field_260;
    u8 _268[0x10];
    Unk_1104f50_Self_278* field_278;
    u8 _280[0x8];
    Unk_1104f50_Self_288* field_288;
    Unk_1104f50_Self_290* field_290;
    Unk_1104f50_Self_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_2418848, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418848, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2418848, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2418848, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2418848, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2418848, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2418848, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2418848, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2418848, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_2418848, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_2418848, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2418848, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_2418848, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2418848, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2418848, field_298, 0x298);
struct Unk_2418708 : Unk_2418848 {
    ~Unk_2418708();
    virtual void vf5();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    static void operator delete(void*) {}
};
struct Unk_1104f50_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104f50_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_298, field_48, 0x48);
struct Unk_1104f50_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_290, field_48, 0x48);
struct Unk_1104f50_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_288, field_48, 0x48);
struct Unk_1104f50_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_278, field_48, 0x48);
struct Unk_1104f50_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_260, field_48, 0x48);
struct Unk_1104f50_Self_258 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_258, field_48, 0x48);
struct Unk_1104f50_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_250, field_48, 0x48);
struct Unk_1104f50_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104f50_Self_148, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_110ccc0_Self_58;
struct Unk_110ccc0_Self_60;
struct Unk_110ccc0_Self_68;
struct Unk_110ccc0_Self_80;
struct Unk_110ccc0_Self_88;
struct Unk_110ccc0_Self_a0;
struct Unk_110ccc0_Self_a8;
struct Unk_110ccc0_Self_c0;
struct Unk_110ccc0_Self_c8;
struct Unk_110ccc0_Self_e0;
struct Unk_110ccc0_Self_e8;
struct Unk_110ccc0_Self_100;
struct Unk_110ccc0_Self_108;
struct Unk_2418960_0 {
    virtual ~Unk_2418960_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2418960_48 {
    virtual ~Unk_2418960_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2418960 : Unk_2418960_0, Unk_2418960_48 {
    ~Unk_2418960();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_110ccc0_Self_58* field_58;
    Unk_110ccc0_Self_60* field_60;
    Unk_110ccc0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_110ccc0_Self_80* field_80;
    Unk_110ccc0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_110ccc0_Self_a0* field_a0;
    Unk_110ccc0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_110ccc0_Self_c0* field_c0;
    Unk_110ccc0_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    Unk_110ccc0_Self_e0* field_e0;
    Unk_110ccc0_Self_e8* field_e8;
    u64 field_f0;
    u64 field_f8;
    Unk_110ccc0_Self_100* field_100;
    Unk_110ccc0_Self_108* field_108;
    u64 field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_2418960, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2418960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2418960, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2418960, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2418960, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2418960, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2418960, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2418960, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2418960, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2418960, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2418960, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2418960, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2418960, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2418960, field_118, 0x118);
struct Unk_110ccc0_Self_100 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_108 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_e0 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_c0 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_a0 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_80 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_60 {
    virtual void vf0();
};
struct Unk_110ccc0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_110ccc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_110ccc0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_110ccc0_Self_58, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
inline Unk_2418848::~Unk_2418848() {
    Unk_1104f50_Self_260* p0 = static_cast<Unk_2418708*>(this)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_2418708*>(this)->field_260 = nullptr;
    }
    Unk_1104f50_Self_258* p1 = static_cast<Unk_2418708*>(this)->field_258;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_258_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2418708*>(this)->field_258 = nullptr;
    }
    Unk_1104f50_Self_250* p2 = static_cast<Unk_2418708*>(this)->field_250;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_250_48*>(&p2->field_48)->vf3();
        static_cast<Unk_2418708*>(this)->field_250 = nullptr;
    }
    new (reinterpret_cast<u8*>(static_cast<Unk_2418708*>(this)) + 0x140) Unk_236d4d8;
    Unk_1104f50_Self_148* p3 = static_cast<Unk_2418708*>(this)->field_148;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), static_cast<Unk_2418708*>(this)->field_140);
        Unk_1104f50_Self_148* p4 = static_cast<Unk_2418708*>(this)->field_148;
        static_cast<Unk_2418708*>(this)->field_148 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1104f50_Self_148_48*>(&p4->field_48)->vf3();
        }
    } else {
        static_cast<Unk_2418708*>(this)->field_148 = nullptr;
    }
    u64 v0 = static_cast<Unk_2418708*>(this)->field_1d8;
    if (v0 != 0) {
        void* p5 = static_cast<Unk_2418708*>(this)->field_1f0;
        static_cast<Unk_2418708*>(this)->field_1e0 = 0;
        static_cast<Unk_2418708*>(this)->field_1e8 = 0;
        static_cast<Unk_2418708*>(this)->field_1d0 = 0;
        static_cast<Unk_2418708*>(this)->field_1d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    u64 v1 = static_cast<Unk_2418708*>(this)->field_158;
    if (v1 != 0) {
        void* p6 = static_cast<Unk_2418708*>(this)->field_170;
        static_cast<Unk_2418708*>(this)->field_160 = 0;
        static_cast<Unk_2418708*>(this)->field_168 = 0;
        static_cast<Unk_2418708*>(this)->field_150 = 0;
        static_cast<Unk_2418708*>(this)->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
    Unk_1104f50_Self_148* p7 = static_cast<Unk_2418708*>(this)->field_148;
    if (p7 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1104f50_Self_148_48*>(&p7->field_48)->vf3();
    static_cast<Unk_2418708*>(this)->field_148 = nullptr;
}

// 0x7101104f50
Unk_2418708::~Unk_2418708() {
    Unk_1104f50_Self_298* p8 = field_298;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_298_48*>(&p8->field_48)->vf3();
        field_298 = nullptr;
    }
    Unk_1104f50_Self_290* p9 = field_290;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_290_48*>(&p9->field_48)->vf3();
        field_290 = nullptr;
    }
    Unk_1104f50_Self_288* p10 = field_288;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_288_48*>(&p10->field_48)->vf3();
        field_288 = nullptr;
    }
    Unk_1104f50_Self_278* p11 = field_278;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1104f50_Self_278_48*>(&p11->field_48)->vf3();
        field_278 = nullptr;
    }
}

// 0x710110ccc0
Unk_2418960::~Unk_2418960() {
    Unk_110ccc0_Self_100* p0 = field_100;
    field_100 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_108->vf3(p0, field_110, field_118);
    }
    Unk_110ccc0_Self_e0* p1 = field_e0;
    field_e0 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_e8->vf3(p1, field_f0, field_f8);
    }
    Unk_110ccc0_Self_c0* p2 = field_c0;
    field_c0 = nullptr;
    if (p2 != nullptr) {
        p2->vf0();
        field_c8->vf3(p2, field_d0, field_d8);
    }
    Unk_110ccc0_Self_a0* p3 = field_a0;
    field_a0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        field_a8->vf3(p3, field_b0, field_b8);
    }
    Unk_110ccc0_Self_80* p4 = field_80;
    field_80 = nullptr;
    if (p4 != nullptr) {
        p4->vf0();
        field_88->vf3(p4, field_90, field_98);
    }
    Unk_110ccc0_Self_60* p5 = field_60;
    field_60 = nullptr;
    if (p5 != nullptr) {
        p5->vf0();
        field_68->vf3(p5, field_70, field_78);
    }
    Unk_110ccc0_Self_58* p6 = field_58;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_110ccc0_Self_58_48*>(&p6->field_48)->vf3();
    field_58 = nullptr;
}

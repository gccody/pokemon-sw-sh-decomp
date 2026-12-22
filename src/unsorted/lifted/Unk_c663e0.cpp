// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c663e0_Self_58;
struct Unk_c663e0_Self_68;
struct Unk_c663e0_Self {
    u8 _0[0x58];
    Unk_c663e0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c663e0_Self_68* field_68;
    u8 _70[0x20];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x80];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c663e0_Self, field_130, 0x130);
struct Unk_2399140 {
    ~Unk_2399140();
};
struct Unk_c663e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c663e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c663e0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_68, field_48, 0x48);
struct Unk_c663e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c663e0_Self_58, field_48, 0x48);
struct Unk_23dcc30_0 {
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
struct Unk_23dcc30_48 {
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
struct Unk_23dcc30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dcc30 : Unk_23dcc30_0, Unk_23dcc30_48, Unk_23dcc30_50 {
    void vf0();
    Unk_23dcc30() {}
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
struct Unk_c68680_Self_98;
struct Unk_c68680_Self_a0;
struct Unk_c68680_Self_a8;
struct Unk_c68680_Self_b0;
struct Unk_c68680_Self_c8;
struct Unk_c68680_Self_f8;
struct Unk_c68680_Self_110;
struct Unk_23dcd48_0 {
    virtual ~Unk_23dcd48_0() {}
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
};
struct Unk_23dcd48 : Unk_23dcd48_0 {
    ~Unk_23dcd48();
    static void operator delete(void*) {}
    u8 _8[0x90];
    Unk_c68680_Self_98* field_98;
    Unk_c68680_Self_a0* field_a0;
    Unk_c68680_Self_a8* field_a8;
    Unk_c68680_Self_b0* field_b0;
    Unk_c68680_Self_b0* field_b8;
    u64 field_c0;
    Unk_c68680_Self_c8* field_c8;
    u8 _d0[0x10];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    Unk_c68680_Self_f8* field_f8;
    u8 _100[0x10];
    Unk_c68680_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_110, 0x110);
struct Unk_c68680_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c68680_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c68680_Self_b0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c68680_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c68680_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c68680_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c68680_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c68680_Self_b0 {};
struct Unk_c68680_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c68680_Self_110, field_48, 0x48);
struct Unk_c68680_Self_b0_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c68680_Self_b0_m8, field_48, 0x48);
struct Unk_c68680_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c68680_Self_a8, field_48, 0x48);
struct Unk_c68680_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c68680_Self_a0, field_48, 0x48);
struct Unk_c68680_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c68680_Self_98, field_48, 0x48);

// 0x7100c663e0
Unk_c663e0_Self_58* Unk_c663e0(void* a0) {
    Unk_c663e0_Self* self = static_cast<Unk_c663e0_Self*>(a0);
    new (self) Unk_23dcc30;
    reinterpret_cast<Unk_2399140*>(self->field_130)->~Unk_2399140();
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_c663e0_Self_68* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c663e0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_c663e0_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c663e0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c663e0_Self_58*>(r0);
    }
    return p1;
}

// 0x7100c68680
Unk_23dcd48::~Unk_23dcd48() {
    Unk_c68680_Self_110* p0 = field_110;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c68680_Self_110_48*>(&p0->field_48)->vf3();
        field_110 = nullptr;
    }
    u64 v0 = field_e0;
    if (v0 != 0) {
        field_e8 = v0;
        field_f8->vf3(v0, field_f0 - v0, 8);
    }
    Unk_c68680_Self_b0* p1 = field_b0;
    if (p1 != nullptr) {
        Unk_c68680_Self_b0* p2 = field_b8;
        if (p2 != p1) {
            Unk_c68680_Self_b0* p3 = p2;
            Unk_c68680_Self_b0* p4 = p2;
            do {
                Unk_c68680_Self_b0_m8* p5 =
                    *reinterpret_cast<Unk_c68680_Self_b0_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_c68680_Self_b0_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_c68680_Self_b0_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_c68680_Self_b0*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_c68680_Self_b0*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = field_b0;
        field_b8 = p1;
        field_c8->vf3(p6, field_c0 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_c68680_Self_a8* p7 = field_a8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c68680_Self_a8_48*>(&p7->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_c68680_Self_a0* p8 = field_a0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c68680_Self_a0_48*>(&p8->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_c68680_Self_98* p9 = field_98;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c68680_Self_98_48*>(&p9->field_48)->vf3();
        field_98 = nullptr;
    }
}

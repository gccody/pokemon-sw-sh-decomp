// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360_Weak;
struct Unk_239a418;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_5de0d0_Self_198;
struct Unk_2399fa8 : Unk_239a360 {
    ~Unk_2399fa8();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_5de0d0_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
struct Unk_5de0d0_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e0470_Self_58;
struct Unk_5e0470_Self_178;
struct Unk_5e0470_Self_198;
struct Unk_5e0470_Self_1a0;
struct Unk_5e0470_Self_1b8;
struct Unk_5e0470_Self_1d0;
struct Unk_5e0470_Self_1d8;
struct Unk_239a158_0 {
    virtual ~Unk_239a158_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a158_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a158 : Unk_239a158_0, Unk_239a158_48 {
    ~Unk_239a158();
    static void operator delete(void*) {}
    u8 field_50[0x8];
    Unk_5e0470_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x78];
    Unk_5e0470_Self_178* field_178;
    u8 _180[0x18];
    Unk_5e0470_Self_198* field_198;
    Unk_5e0470_Self_1a0* field_1a0;
    Unk_5e0470_Self_1a0* field_1a8;
    u64 field_1b0;
    Unk_5e0470_Self_1b8* field_1b8;
    u8 _1c0[0x10];
    Unk_5e0470_Self_1d0* field_1d0;
    Unk_5e0470_Self_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_239a158, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a158, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a158, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a158, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a158, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a158, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a158, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a158, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a158, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a158, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1d8, 0x1d8);
struct Unk_5e0470_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0470_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0470_Self_1a0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0470_Self_1a0 {};
struct Unk_5e0470_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5e0470_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0470_Self_178_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0470_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5e0470_Self_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_1d8, field_48, 0x48);
struct Unk_5e0470_Self_1d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_1d0, field_48, 0x48);
struct Unk_5e0470_Self_1a0_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_1a0_m8, field_48, 0x48);
struct Unk_5e0470_Self_198 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_198, field_48, 0x48);
struct Unk_5e0470_Self_178 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_178, field_48, 0x48);
struct Unk_5e0470_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0470_Self_58, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_239a1a8_0 {
    virtual ~Unk_239a1a8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_239a1a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a1a8 : Unk_239a1a8_0, Unk_239a1a8_48 {
    ~Unk_239a1a8();
    static void operator delete(void*) {}
    u8 field_50[0x128];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a1a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239a1a8, field_178, 0x178);
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual ~Unk_239bd80_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual ~Unk_239bd80_50() {}
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    u8 _58[0xf0];
};
struct Unk_5e1730_Self_148;
struct Unk_5e1730_Self_178;
struct Unk_239a1f8 : Unk_239bd80 {
    ~Unk_239a1f8();
    static void operator delete(void*) {}
    Unk_5e1730_Self_148* field_148;
    u8 _150[0x10];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    Unk_5e1730_Self_178* field_178;
    u8 _180[0x1c];
    u8 field_19c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_19c, 0x19c);
struct Unk_5e1730_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5e1730_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e1730_Self_148 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e1730_Self_148, field_48, 0x48);
struct Unk_5e3aa0_Self_8 {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_5e3aa0_Self_8, field_54, 0x54);
struct Unk_5e3aa0_Self {
    u8 _0[0x8];
    Unk_5e3aa0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3aa0_Self, field_8, 0x8);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5e09f0(void*);
void Unk_5e0bd0(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
extern u8 Unk_27736f1;

// 0x71005de0d0
Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = field_190;
    field_190 = 0;
    if (v0 != 0) {
        field_198->vf3(v0, field_1a0, field_1a8);
    }
}

// 0x71005e0470
Unk_239a158::~Unk_239a158() {
    Unk_5e0470_Self_1d8* p0 = field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e0470_Self_1d8_48*>(&p0->field_48)->vf3();
        field_1d8 = nullptr;
    }
    Unk_5e0470_Self_1d0* p1 = field_1d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e0470_Self_1d0_48*>(&p1->field_48)->vf3();
        field_1d0 = nullptr;
    }
    Unk_5e0470_Self_1a0* p2 = field_1a0;
    if (p2 != nullptr) {
        Unk_5e0470_Self_1a0* p3 = field_1a8;
        if (p3 != p2) {
            Unk_5e0470_Self_1a0* p4 = p3;
            do {
                Unk_5e0470_Self_1a0_m8* p5 =
                    *reinterpret_cast<Unk_5e0470_Self_1a0_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                Unk_5e0470_Self_1a0* p6 =
                    reinterpret_cast<Unk_5e0470_Self_1a0*>(reinterpret_cast<u8*>(p4) - 0x20);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_5e0470_Self_1a0_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_5e0470_Self_1a0_m8**>(reinterpret_cast<u8*>(p4) - 0x8) =
                        nullptr;
                }
                p4 = p6;
            } while (p2 != p4);
        }
        void* p7 = field_1a0;
        field_1a8 = p2;
        field_1b8->vf3(p7, field_1b0 - reinterpret_cast<u64>(p7), 8);
    }
    Unk_5e0470_Self_198* p8 = field_198;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_5e0470_Self_198_48*>(&p8->field_48)->vf3();
        field_198 = nullptr;
    }
    Unk_5e0470_Self_178* p9 = field_178;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_5e0470_Self_178_48*>(&p9->field_48)->vf3();
        field_178 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_236d3d8;
    Unk_5e0470_Self_58* p10 = field_58;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), field_50);
        Unk_5e0470_Self_58* p11 = field_58;
        field_58 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_5e0470_Self_58_48*>(&p11->field_48)->vf3();
        }
    } else {
        field_58 = nullptr;
    }
    u64 v0 = field_e8;
    if (v0 != 0) {
        field_f0 = 0;
        field_f8 = 0;
        field_e0 = 0;
        field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_100);
    }
    u64 v1 = field_68;
    if (v1 != 0) {
        field_70 = 0;
        field_78 = 0;
        field_60 = 0;
        field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_80);
    }
    Unk_5e0470_Self_58* p12 = field_58;
    if (p12 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5e0470_Self_58_48*>(&p12->field_48)->vf3();
        field_58 = nullptr;
    }
}

// 0x71005e0870
Unk_239a1a8::~Unk_239a1a8() {
    Unk_5e09f0(field_178);
    Unk_5e0bd0(field_50);
}

// 0x71005e1730
Unk_239a1f8::~Unk_239a1f8() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_19c));
    u64 v0 = field_160;
    if (v0 != 0) {
        field_168 = v0;
        field_178->vf3(v0, field_170 - v0, 4);
    }
    Unk_5e1730_Self_148* p0 = field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_5e1730_Self_148_48*>(&p0->field_48)->vf3();
        field_148 = nullptr;
    }
}

// 0x71005e3aa0
bool Unk_5e3aa0(const Unk_239a360_Weak* a0) {
    Unk_5e3aa0_Self* self = reinterpret_cast<Unk_5e3aa0_Self*>(const_cast<Unk_239a360_Weak*>(a0));
    Unk_5e3aa0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        return __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0;
    }
    return false;
}

// 0x71005e6260
void Unk_5e6260(u8 a0) {
    snprintf(reinterpret_cast<char*>(&Unk_27736f1), 4, "%c:/", a0);
}

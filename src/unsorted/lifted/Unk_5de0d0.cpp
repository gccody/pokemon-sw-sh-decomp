// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0xf0];
    u64 _148;
    u64 _150;
    u64 _158;
    u64 _160;
    u64 _168;
    u8 _170[0x20];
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
    u8 _58[0xa0];
    u64 _f8;
    u64 _100;
    u8 _108[0x10];
    u64 _118;
    u64 _120;
    u64 _128;
    u64 _130;
    u8 _138[0x10];
};
struct Unk_5e1730_Self_148;
struct Unk_5e1730_Self_178;
struct Unk_239a1f8 : Unk_239bd80 {
    ~Unk_239a1f8();
    static void operator delete(void*) {}
    Unk_5e1730_Self_148* field_148;
    u64 _150;
    u64 _158;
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
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e1730_Self_148, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x71005de0d0
Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = field_190;
    field_190 = 0;
    if (v0 != 0) {
        field_198->vf3(v0, field_1a0, field_1a8);
    }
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

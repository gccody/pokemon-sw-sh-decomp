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
struct Unk_62a970_Self_198;
struct Unk_239d598 : Unk_239a360 {
    ~Unk_239d598();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_62a970_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d598, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239d598, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239d598, field_1a8, 0x1a8);
struct Unk_62a970_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23c1a68_0 {
    virtual ~Unk_23c1a68_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u64 _28;
    u8 _30[0x18];
};
struct Unk_23c1a68_48 {
    virtual ~Unk_23c1a68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1a68_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1a68_50() {}
};
struct Unk_23c1a68 : Unk_23c1a68_0, Unk_23c1a68_48, Unk_23c1a68_50 {
    ~Unk_23c1a68();
    u8 _58[0x100];
    u64 _158;
    u64 _160;
    u64 _168;
    u8 _170[0x18];
};
struct Unk_6323b0_Self_1a8;
struct Unk_239d658_188 {
    virtual ~Unk_239d658_188() {}
    virtual void vf188_2();
    virtual void vf188_3();
    virtual void vf188_4();
    virtual void vf188_5();
    virtual void vf188_6();
    virtual void vf188_7();
    virtual void vf188_8();
    virtual void vf188_9();
    virtual void vf188_10();
    virtual void vf188_11();
    virtual void vf188_12();
    virtual void vf188_13();
    virtual void vf188_14();
    virtual void vf188_15();
    virtual void vf188_16();
    virtual void vf188_17();
    virtual void vf188_18();
    virtual void vf188_19();
    virtual void vf188_20();
    virtual void vf188_21();
    virtual void vf188_22();
};
struct Unk_239d658_190 {
    virtual ~Unk_239d658_190() {}
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
    virtual void vf190_10();
    virtual void vf190_11();
    virtual void vf190_12();
    virtual void vf190_13();
    virtual void vf190_14();
    virtual void vf190_15();
    virtual void vf190_16();
    virtual void vf190_17();
    virtual void vf190_18();
    virtual void vf190_19();
    virtual void vf190_20();
    virtual void vf190_21();
    virtual void vf190_22();
    virtual void vf190_23();
    virtual void vf190_24();
    virtual void vf190_25();
    virtual void vf190_26();
    virtual void vf190_27();
    virtual void vf190_28();
    virtual void vf190_29();
    virtual void vf190_30();
    virtual void vf190_31();
};
struct Unk_239d658_198 {
    virtual ~Unk_239d658_198() {}
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
    virtual void vf198_8();
    virtual void vf198_9();
    virtual void vf198_10();
    virtual void vf198_11();
    virtual void vf198_12();
    virtual void vf198_13();
    virtual void vf198_14();
    virtual void vf198_15();
    virtual void vf198_16();
    virtual void vf198_17();
    virtual void vf198_18();
    virtual void vf198_19();
    virtual void vf198_20();
    virtual void vf198_21();
    virtual void vf198_22();
    virtual void vf198_23();
    virtual void vf198_24();
    virtual void vf198_25();
};
struct Unk_239d658_1a0 {
    virtual ~Unk_239d658_1a0() {}
    virtual void vf1a0_2();
    virtual void vf1a0_3();
    virtual void vf1a0_4();
    virtual void vf1a0_5();
    virtual void vf1a0_6();
    virtual void vf1a0_7();
    virtual void vf1a0_8();
    virtual void vf1a0_9();
    virtual void vf1a0_10();
    virtual void vf1a0_11();
    virtual void vf1a0_12();
    virtual void vf1a0_13();
    virtual void vf1a0_14();
    virtual void vf1a0_15();
    virtual void vf1a0_16();
    virtual void vf1a0_17();
    virtual void vf1a0_18();
    virtual void vf1a0_19();
    virtual void vf1a0_20();
    virtual void vf1a0_21();
    virtual void vf1a0_22();
    virtual void vf1a0_23();
    virtual void vf1a0_24();
    virtual void vf1a0_25();
    virtual void vf1a0_26();
    virtual void vf1a0_27();
    virtual void vf1a0_28();
    virtual void vf1a0_29();
    virtual void vf1a0_30();
    virtual void vf1a0_31();
    virtual void vf1a0_32();
};
struct Unk_239d658 : Unk_23c1a68,
                     Unk_239d658_188,
                     Unk_239d658_190,
                     Unk_239d658_198,
                     Unk_239d658_1a0 {
    ~Unk_239d658();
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    static void operator delete(void*) {}
    Unk_6323b0_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239d658, field_1a8, 0x1a8);
struct Unk_6323b0_Self_1a8_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8_58, field_60, 0x60);
struct Unk_6323b0_Self_1a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_6323b0_Self_1a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6323b0_Self_1a8, field_58, 0x58);
struct Unk_239bb58_0 {
    virtual ~Unk_239bb58_0() {}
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
    u8 _8[0x40];
};
struct Unk_239bb58_48 {
    virtual ~Unk_239bb58_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual ~Unk_239bb58_50() {}
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    ~Unk_239bb58();
    u8 _58[0x10];
    u64 _68;
    u64 _70;
    u64 _78;
    u64 _80;
    u64 _88;
    u8 _90[0x20];
};
struct Unk_63def0_Self_b8;
struct Unk_239e4d0 : Unk_239bb58 {
    ~Unk_239e4d0();
    static void operator delete(void*) {}
    void* field_b0;
    Unk_63def0_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239e4d0, field_c8, 0xc8);
struct Unk_63def0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_239b8d8_0 {
    virtual ~Unk_239b8d8_0() {}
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
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    u8 _8[0x40];
};
struct Unk_239b8d8_48 {
    virtual ~Unk_239b8d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239b8d8_50 {
    virtual void vf50_0();
    virtual ~Unk_239b8d8_50() {}
};
struct Unk_239b8d8 : Unk_239b8d8_0, Unk_239b8d8_48, Unk_239b8d8_50 {
    ~Unk_239b8d8();
    u8 _58[0x168];
    u64 _1c0;
    u64 _1c8;
    u8 _1d0[0x40];
};
struct Unk_644660_Self_2f0;
struct Unk_239e630 : Unk_239b8d8 {
    ~Unk_239e630();
    virtual void vf15();
    virtual void vf16();
    static void operator delete(void*) {}
    u8 field_210[0x74];
    u32 _284;
    u8 _288[0x4];
    u32 _28c;
    u8 _290[0x10];
    u64 _2a0;
    u64 _2a8;
    u64 _2b0;
    u8 _2b8[0x1c];
    u8 field_2d4[0x1c];
    Unk_644660_Self_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_239e630, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2f0, 0x2f0);
struct Unk_644660_Self_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_644660_Self_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644660_Self_2f0, field_48, 0x48);
void Unk_63b430(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
void Unk_644b10(void*);

// 0x710062a970
Unk_239d598::~Unk_239d598() {
    u64 v0 = field_190;
    field_190 = 0;
    if (v0 != 0) {
        field_198->vf3(v0, field_1a0, field_1a8);
    }
}

// 0x71006323b0
Unk_239d658::~Unk_239d658() {
    Unk_6323b0_Self_1a8* p0 = field_1a8;
    if (p0 != nullptr) {
        Unk_6323b0_Self_1a8_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        field_1a8 = nullptr;
    }
}

// 0x710063def0
Unk_239e4d0::~Unk_239e4d0() {
    void* p0 = field_b0;
    field_b0 = nullptr;
    if (p0 != nullptr) {
        Unk_63b430(p0);
        field_b8->vf3(p0, field_c0, field_c8);
    }
}

// 0x7100644660
Unk_239e630::~Unk_239e630() {
    Unk_644660_Self_2f0* p0 = field_2f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_644660_Self_2f0_48*>(&p0->field_48)->vf3();
        field_2f0 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_2d4));
    Unk_644b10(field_210);
}

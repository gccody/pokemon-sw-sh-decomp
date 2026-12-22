// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23a8100_Self;
struct Unk_12feda0_Local40_18;
struct Unk_12feda0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12feda0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12feda0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12feda0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12feda0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12feda0_Local40, field_18, 0x18);
struct Unk_12feda0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12feda0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12feda0_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_1303d40_Self_580;
struct Unk_242efc8 : Unk_23f41d0 {
    ~Unk_242efc8();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_1303d40_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
};
PKMN_OFFSET_ASSERT(Unk_242efc8, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_242efc8, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_242efc8, field_590, 0x590);
struct Unk_1303d40_Self_580 {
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
};
struct Unk_23dad40 {
    virtual ~Unk_23dad40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23dad40() {}
};
struct Unk_23dad80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23dad80() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_13089e0_Self_60;
struct Unk_13089e0_Self_78;
struct Unk_13089e0_Self_88;
struct Unk_13089e0_Self_190;
struct Unk_13089e0_Self_1a0;
struct Unk_13089e0_Self_1a8;
struct Unk_13089e0_Self_1b0;
struct Unk_13089e0_Self_1b8;
struct Unk_23a0f38_0 {
    virtual ~Unk_23a0f38_0() {}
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
    u8 _8[0x40];
};
struct Unk_23a0f38_48 {
    virtual ~Unk_23a0f38_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a0f38 : Unk_23a0f38_0, Unk_23a0f38_48 {
    inline ~Unk_23a0f38();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    Unk_13089e0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_13089e0_Self_78* field_78;
    u8 _80[0x8];
    Unk_13089e0_Self_88* field_88;
    u8 _90[0x90];
    u8 field_120[0x64];
    u32 field_184;
    u8 _188[0x8];
    Unk_13089e0_Self_190* field_190;
    u8 _198[0x8];
    Unk_13089e0_Self_1a0* field_1a0;
    Unk_13089e0_Self_1a8* field_1a8;
    Unk_13089e0_Self_1b0* field_1b0;
    Unk_13089e0_Self_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_1b8, 0x1b8);
struct Unk_242f550 : Unk_23a0f38 {
    ~Unk_242f550();
    static void operator delete(void*) {}
};
struct Unk_13089e0_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13089e0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_13089e0_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_1b8, field_48, 0x48);
struct Unk_13089e0_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_1b0, field_48, 0x48);
struct Unk_13089e0_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_1a8, field_48, 0x48);
struct Unk_13089e0_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_1a0, field_48, 0x48);
struct Unk_13089e0_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_190, field_48, 0x48);
struct Unk_13089e0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_88, field_48, 0x48);
struct Unk_13089e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13089e0_Self_78, field_48, 0x48);
u32 Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u64 Unk_27d9338;
void Unk_130eda0(void*, u32);
void Unk_177dd60(void*);
extern void* Unk_24ba5c8;
inline Unk_23a0f38::~Unk_23a0f38() {
    Unk_13089e0_Self_88* p0 = static_cast<Unk_242f550*>(this)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_242f550*>(this)->field_88 = nullptr;
    }
    Unk_13089e0_Self_78* p1 = static_cast<Unk_242f550*>(this)->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_78_48*>(&p1->field_48)->vf3();
        static_cast<Unk_242f550*>(this)->field_78 = nullptr;
    }
    u64 v0 = static_cast<Unk_242f550*>(this)->field_58;
    static_cast<Unk_242f550*>(this)->field_58 = 0;
    if (v0 == 0) {
        return;
    }
    static_cast<Unk_242f550*>(this)->field_60->vf3(v0, static_cast<Unk_242f550*>(this)->field_68,
                                                   static_cast<Unk_242f550*>(this)->field_70);
    return;
}

// 0x71012feda0
u32 Unk_12feda0() {
    Unk_24ba4f0_Data_0* p0 = Unk_24ba4f0;
    Unk_12feda0_Local40 l0;
    l0.field_0 = 0x2f1492fb9fb5ea81;
    l0.field_8 = reinterpret_cast<u64>("Stop_Event_PM_Voice");
    void* p1 = p0->field_108;
    l0.field_10 = 0x13;
    l0.field_18 = nullptr;
    u32 r0 = Unk_794330(static_cast<Unk_23a8100_Self*>(p1), reinterpret_cast<const void*>(&l0));
    Unk_12feda0_Local40_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12feda0_Local40_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
        return r0;
    }
    return r0;
}

// 0x7101303d40
Unk_242efc8::~Unk_242efc8() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23dad40;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_23dad80;
    Unk_27d9338 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x71013089e0
Unk_242f550::~Unk_242f550() {
    u32 v1 = field_184;
    if (v1 != static_cast<u32>(-1)) {
        Unk_130eda0(Unk_24ba5c8, v1);
    }
    Unk_13089e0_Self_1b8* p2 = field_1b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_1b8_48*>(&p2->field_48)->vf3();
        field_1b8 = nullptr;
    }
    Unk_13089e0_Self_1b0* p3 = field_1b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_1b0_48*>(&p3->field_48)->vf3();
        field_1b0 = nullptr;
    }
    Unk_13089e0_Self_1a8* p4 = field_1a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_1a8_48*>(&p4->field_48)->vf3();
        field_1a8 = nullptr;
    }
    Unk_13089e0_Self_1a0* p5 = field_1a0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_1a0_48*>(&p5->field_48)->vf3();
        field_1a0 = nullptr;
    }
    Unk_13089e0_Self_190* p6 = field_190;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13089e0_Self_190_48*>(&p6->field_48)->vf3();
        field_190 = nullptr;
    }
    Unk_177dd60(field_120);
}

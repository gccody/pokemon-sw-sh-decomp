// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x580];
};
struct Unk_a72c50_Self_5d8;
struct Unk_a72c50_Self_5f8;
struct Unk_a72c50_Self_610;
struct Unk_23c6030 : Unk_23f4660 {
    ~Unk_23c6030();
    static void operator delete(void*) {}
    Unk_a72c50_Self_5d8* field_5d8;
    s64 field_5e0;
    s64 field_5e8;
    s64 field_5f0;
    Unk_a72c50_Self_5f8* field_5f8;
    u8 _600[0x10];
    Unk_a72c50_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_610, 0x610);
struct Unk_a72c50_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a72c50_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s64, s64, u64);
};
struct Unk_a72c50_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a72c50_Self_610 {
    u8 _0[0x48];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a72c50_Self_610, field_48, 0x48);
struct Unk_a72c50_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a72c50_Self_5d8, field_48, 0x48);
struct Unk_a76720_Self_8;
struct Unk_a76720_Self_28;
struct Unk_a76720_Self_48;
struct Unk_a76720_Self_68;
struct Unk_a76720_Self_88;
struct Unk_a76720_Self_a8;
struct Unk_a76720_Self_c8;
struct Unk_236d228 {
    ~Unk_236d228();
    u8 _0[0x8];
    Unk_a76720_Self_8* field_8;
    u8 _10[0x8];
    u64 field_18;
    u8 _20[0x8];
    Unk_a76720_Self_28* field_28;
    u8 _30[0x8];
    u64 field_38;
    u8 _40[0x8];
    Unk_a76720_Self_48* field_48;
    u8 _50[0x8];
    u64 field_58;
    u8 _60[0x8];
    Unk_a76720_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 _80[0x8];
    Unk_a76720_Self_88* field_88;
    u8 _90[0x8];
    u64 field_98;
    u8 _a0[0x8];
    Unk_a76720_Self_a8* field_a8;
    u8 _b0[0x8];
    u64 field_b8;
    u8 _c0[0x8];
    Unk_a76720_Self_c8* field_c8;
    u8 _d0[0x8];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_236d228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d228, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d228, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d228, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_236d228, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d228, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_236d228, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_236d228, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_236d228, field_d8, 0xd8);
struct Unk_a76720_Self_8 {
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
struct Unk_a76720_Self_28 {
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
struct Unk_a76720_Self_48 {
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
struct Unk_a76720_Self_68 {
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
struct Unk_a76720_Self_88 {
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
struct Unk_a76720_Self_a8 {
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
struct Unk_a76720_Self_c8 {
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
struct Unk_23c6328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23c6328() {}
};
extern u64 Unk_27d7008;

// 0x7100a72c50
Unk_23c6030::~Unk_23c6030() {
    Unk_a72c50_Self_610* p0 = field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a72c50_Self_610_48*>(&p0->field_48)->vf3();
        field_610 = nullptr;
    }
    s64 v0 = field_5e0;
    if (v0 != 0) {
        field_5e8 = v0;
        s64 v1 = field_5f0 - v0;
        field_5f8->vf3(v0, v1, 8);
    }
    Unk_a72c50_Self_5d8* p1 = field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a72c50_Self_5d8_48*>(&p1->field_48)->vf3();
        field_5d8 = nullptr;
    }
}

// 0x7100a76720
void Unk_a76720(void* a0) {
    new (a0) Unk_23c6328;
    Unk_27d7008 = 0;
    if (static_cast<Unk_236d228*>(a0)->field_18 != 0) {
        static_cast<Unk_236d228*>(a0)->field_8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_38 != 0) {
        static_cast<Unk_236d228*>(a0)->field_28->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_58 != 0) {
        static_cast<Unk_236d228*>(a0)->field_48->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_78 != 0) {
        static_cast<Unk_236d228*>(a0)->field_68->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_98 != 0) {
        static_cast<Unk_236d228*>(a0)->field_88->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_b8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_a8->vf23();
    }
    if (static_cast<Unk_236d228*>(a0)->field_d8 != 0) {
        static_cast<Unk_236d228*>(a0)->field_c8->vf23();
    }
    static_cast<Unk_236d228*>(a0)->~Unk_236d228();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_1296a90_Self_88;
struct Unk_1296a90_Self_200;
struct Unk_1296a90_Self_208;
struct Unk_1296a90_Self_210;
struct Unk_1296a90_Self_258;
struct Unk_1296a90_Self_640;
struct Unk_1296a90_Self_668;
struct Unk_1296a90_Self_670;
struct Unk_1296a90_Self_690;
struct Unk_242b430 : Unk_23f4e40 {
    ~Unk_242b430();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_1296a90_Self_88* field_88;
    u8 _90[0x170];
    Unk_1296a90_Self_200* field_200;
    Unk_1296a90_Self_208* field_208;
    Unk_1296a90_Self_210* field_210;
    u8 _218[0x38];
    u8 field_250[0x8];
    Unk_1296a90_Self_258* field_258;
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u8 field_280[0x60];
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u8 field_300[0x340];
    Unk_1296a90_Self_640* field_640;
    u8 _648[0x20];
    Unk_1296a90_Self_668* field_668;
    Unk_1296a90_Self_670* field_670;
    u8 _678[0x18];
    Unk_1296a90_Self_690* field_690;
};
PKMN_OFFSET_ASSERT(Unk_242b430, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242b430, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_242b430, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_242b430, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_242b430, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_242b430, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_242b430, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_242b430, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_242b430, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_242b430, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_242b430, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_242b430, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_242b430, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_242b430, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_242b430, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_242b430, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_242b430, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_242b430, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_242b430, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_242b430, field_690, 0x690);
struct Unk_1296a90_Self_690_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_670_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_668_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_640_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1296a90_Self_690 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_690, field_48, 0x48);
struct Unk_1296a90_Self_670 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_670, field_48, 0x48);
struct Unk_1296a90_Self_668 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_668, field_48, 0x48);
struct Unk_1296a90_Self_640 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_640, field_48, 0x48);
struct Unk_1296a90_Self_258 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_258, field_48, 0x48);
struct Unk_1296a90_Self_210 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_210, field_48, 0x48);
struct Unk_1296a90_Self_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_208, field_48, 0x48);
struct Unk_1296a90_Self_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_200, field_48, 0x48);
struct Unk_1296a90_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1296a90_Self_88, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7101296a90
Unk_242b430::~Unk_242b430() {
    Unk_1296a90_Self_690* p0 = field_690;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_690_48*>(&p0->field_48)->vf3();
        field_690 = nullptr;
    }
    Unk_1296a90_Self_670* p1 = field_670;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_670_48*>(&p1->field_48)->vf3();
        field_670 = nullptr;
    }
    Unk_1296a90_Self_668* p2 = field_668;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_668_48*>(&p2->field_48)->vf3();
        field_668 = nullptr;
    }
    Unk_1296a90_Self_640* p3 = field_640;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_640_48*>(&p3->field_48)->vf3();
        field_640 = nullptr;
    }
    Unk_1296a90_Self_258* p4 = field_258;
    new (reinterpret_cast<u8*>(this) + 0x250) Unk_236d3d8;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), field_250);
        Unk_1296a90_Self_258* p5 = field_258;
        field_258 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1296a90_Self_258_48*>(&p5->field_48)->vf3();
        }
    } else {
        field_258 = nullptr;
    }
    u64 v0 = field_2e8;
    if (v0 != 0) {
        field_2f8 = 0;
        field_2f0 = 0;
        field_2e8 = 0;
        field_2e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_300);
    }
    u64 v1 = field_268;
    if (v1 != 0) {
        field_278 = 0;
        field_270 = 0;
        field_268 = 0;
        field_260 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_280);
    }
    Unk_1296a90_Self_258* p6 = field_258;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_258_48*>(&p6->field_48)->vf3();
        field_258 = nullptr;
    }
    Unk_1296a90_Self_210* p7 = field_210;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_210_48*>(&p7->field_48)->vf3();
        field_210 = nullptr;
    }
    Unk_1296a90_Self_208* p8 = field_208;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_208_48*>(&p8->field_48)->vf3();
        field_208 = nullptr;
    }
    Unk_1296a90_Self_200* p9 = field_200;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_200_48*>(&p9->field_48)->vf3();
        field_200 = nullptr;
    }
    Unk_1296a90_Self_88* p10 = field_88;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1296a90_Self_88_48*>(&p10->field_48)->vf3();
        field_88 = nullptr;
    }
}

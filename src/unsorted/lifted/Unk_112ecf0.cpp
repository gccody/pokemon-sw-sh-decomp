// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2419800_0 {
    virtual ~Unk_2419800_0() {}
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
    u8 _8[0x40];
};
struct Unk_2419800_48 {
    virtual ~Unk_2419800_48() {}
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
struct Unk_2419800_50 {
    virtual void vf50_0();
    virtual ~Unk_2419800_50() {}
};
struct Unk_2419800 : Unk_2419800_0, Unk_2419800_48, Unk_2419800_50 {
    ~Unk_2419800();
    u8 _58[0x438];
};
struct Unk_112ecf0_Self_498;
struct Unk_112ecf0_Self_4a0;
struct Unk_2419690 : Unk_2419800 {
    ~Unk_2419690();
    static void operator delete(void*) {}
    u32 field_490;
    u8 _494[0x4];
    Unk_112ecf0_Self_498* field_498;
    Unk_112ecf0_Self_4a0* field_4a0;
    u64 field_4a8;
    u64 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_2419690, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_2419690, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_2419690, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_2419690, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_2419690, field_4b0, 0x4b0);
struct Unk_112ecf0_Local50_18;
struct Unk_112ecf0_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_112ecf0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_112ecf0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_112ecf0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_112ecf0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_112ecf0_Local50, field_18, 0x18);
struct Unk_112ecf0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_112ecf0_Self_498_8;
struct Unk_112ecf0_Self_498 {
    u64 _0[0x1];
    Unk_112ecf0_Self_498_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_112ecf0_Self_498, field_8, 0x8);
struct Unk_112ecf0_Self_498_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_112ecf0_Self_4a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_112ecf0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_112ecf0_Local50_18, field_48, 0x48);
struct Unk_112ecf0_Self_498_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_112ecf0_Self_498_8, field_48, 0x48);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_1130d20_Self_58;
struct Unk_1130d20_Self_68;
struct Unk_1130d20_Self_80;
struct Unk_1130d20_Self_90;
struct Unk_1130d20_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130d20_Self_90, field_48, 0x48);
struct Unk_1130d20_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130d20_Self_80, field_48, 0x48);
struct Unk_1130d20_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130d20_Self_68, field_48, 0x48);
struct Unk_1130d20_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130d20_Self_58, field_48, 0x48);
void Unk_1129110(void*, void*);
void Unk_793de0(Unk_23a8158*);

// 0x710112ecf0
Unk_2419690::~Unk_2419690() {
    if (field_490 == 4) {
        Unk_112ecf0_Local50 l0;
        l0.field_0 = 0xcc1a6bc4572b27fa;
        l0.field_8 = reinterpret_cast<u64>("Stop_Camp_BallAura_MirrorBall_lp");
        l0.field_10 = 0x20;
        l0.field_18 = nullptr;
        Unk_1129110(&l0, this);
        Unk_112ecf0_Local50_18* p0 = l0.field_18;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_112ecf0_Local50_18_48*>(&p0->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
    Unk_793de0(reinterpret_cast<Unk_23a8158*>(field_498));
    Unk_112ecf0_Self_498* p1 = field_498;
    field_498 = nullptr;
    if (p1 != nullptr) {
        new (p1) Unk_23a8158;
        Unk_112ecf0_Self_498_8* p2 = p1->field_8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_112ecf0_Self_498_8_48*>(&p2->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        field_4a0->vf3(p1, field_4a8, field_4b0);
        Unk_112ecf0_Self_498* p3 = field_498;
        field_498 = nullptr;
        if (p3 != nullptr) {
            Unk_112ecf0_Self_498_8* p4 = p3->field_8;
            new (p3) Unk_23a8158;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_112ecf0_Self_498_8_48*>(&p4->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            field_4a0->vf3(p3, field_4a8, field_4b0);
        }
    } else {
        field_498 = nullptr;
    }
}

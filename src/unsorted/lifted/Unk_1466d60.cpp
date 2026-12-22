// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1466d60_Self_60;
struct Unk_1466d60_Self_68;
struct Unk_1466d60_Self_70;
struct Unk_1466d60_Self_78;
struct Unk_1466d60_Self_80;
struct Unk_1466d60_Self_430;
struct Unk_1466d60_Self_438;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_1466d60_Self_60* field_60;
    Unk_1466d60_Self_68* field_68;
    Unk_1466d60_Self_70* field_70;
    Unk_1466d60_Self_78* field_78;
    Unk_1466d60_Self_80* field_80;
    u8 _88[0x3a8];
    Unk_1466d60_Self_430* field_430;
    Unk_1466d60_Self_438* field_438;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_438, 0x438);
struct Unk_1466d60_Self_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1466d60_Self_438 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_438, field_48, 0x48);
struct Unk_1466d60_Self_430 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_430, field_48, 0x48);
struct Unk_1466d60_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_80, field_48, 0x48);
struct Unk_1466d60_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_78, field_48, 0x48);
struct Unk_1466d60_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_70, field_48, 0x48);
struct Unk_1466d60_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_68, field_48, 0x48);
struct Unk_1466d60_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1466d60_Self_60, field_48, 0x48);
struct Unk_243d5a8_0 {
    virtual ~Unk_243d5a8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_243d5a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243d5a8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243d5a8 : Unk_243d5a8_0, Unk_243d5a8_48, Unk_243d5a8_50 {
    ~Unk_243d5a8();
    Unk_243d5a8() {}
};

// 0x7101466d60
void Unk_1466d60(void* a0) {
    new (a0) Unk_243d5a8;
    Unk_1466d60_Self_438* p0 = static_cast<Unk_23f4318*>(a0)->field_438;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_438_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_438 = nullptr;
    }
    Unk_1466d60_Self_430* p1 = static_cast<Unk_23f4318*>(a0)->field_430;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_430_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_430 = nullptr;
    }
    Unk_1466d60_Self_80* p2 = static_cast<Unk_23f4318*>(a0)->field_80;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_80_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_80 = nullptr;
    }
    Unk_1466d60_Self_78* p3 = static_cast<Unk_23f4318*>(a0)->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_78_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    }
    Unk_1466d60_Self_70* p4 = static_cast<Unk_23f4318*>(a0)->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_70_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_70 = nullptr;
    }
    Unk_1466d60_Self_68* p5 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_68_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_1466d60_Self_60* p6 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1466d60_Self_60_48*>(&p6->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

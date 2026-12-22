// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ee9e90_Self_148;
struct Unk_ee9e90_Self_150;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u64 _0[0x29];
    Unk_ee9e90_Self_148* field_148;
    Unk_ee9e90_Self_150* field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_160, 0x160);
struct Unk_ee9e90_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9e90_Self_148_8;
struct Unk_ee9e90_Self_148_10;
struct Unk_ee9e90_Self_148 {
    u64 _0[0x1];
    Unk_ee9e90_Self_148_8* field_8;
    Unk_ee9e90_Self_148_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee9e90_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee9e90_Self_148, field_10, 0x10);
struct Unk_ee9e90_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee9e90_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ee9e90_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9e90_Self_148_10, field_48, 0x48);
struct Unk_ee9e90_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9e90_Self_148_8, field_48, 0x48);
struct Unk_23f8478_0 {
    virtual ~Unk_23f8478_0();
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
struct Unk_23f8478_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8478_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f8478 : Unk_23f8478_0, Unk_23f8478_48, Unk_23f8478_50 {
    ~Unk_23f8478();
    Unk_23f8478() {}
};

// 0x7100ee9e90
void Unk_ee9e90(void* a0) {
    new (a0) Unk_23f8478;
    Unk_ee9e90_Self_148* p0 = static_cast<Unk_239bd80*>(a0)->field_148;
    static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    if (p0 != nullptr) {
        Unk_ee9e90_Self_148_10* p1 = p0->field_10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ee9e90_Self_148_10_48*>(&p1->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        Unk_ee9e90_Self_148_8* p2 = p0->field_8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ee9e90_Self_148_8_48*>(&p2->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        static_cast<Unk_239bd80*>(a0)->field_150->vf3(p0, static_cast<Unk_239bd80*>(a0)->field_158,
                                                      static_cast<Unk_239bd80*>(a0)->field_160);
        Unk_ee9e90_Self_148* p3 = static_cast<Unk_239bd80*>(a0)->field_148;
        static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
        if (p3 != nullptr) {
            Unk_ee9e90_Self_148_10* p4 = p3->field_10;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_ee9e90_Self_148_10_48*>(&p4->field_48)->vf3();
                p3->field_10 = nullptr;
            }
            Unk_ee9e90_Self_148_8* p5 = p3->field_8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_ee9e90_Self_148_8_48*>(&p5->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            static_cast<Unk_239bd80*>(a0)->field_150->vf3(p3,
                                                          static_cast<Unk_239bd80*>(a0)->field_158,
                                                          static_cast<Unk_239bd80*>(a0)->field_160);
        }
        static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
        return;
    }
    static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
}

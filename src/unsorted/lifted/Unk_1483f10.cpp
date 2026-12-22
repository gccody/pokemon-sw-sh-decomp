// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1483f10_Self_60;
struct Unk_1483f10_Self_68;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_1483f10_Self_60* field_60;
    Unk_1483f10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
struct Unk_1483f10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483f10_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1483f10_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483f10_Self_68, field_48, 0x48);
struct Unk_1483f10_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1483f10_Self_60, field_48, 0x48);
struct Unk_243f988_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_243f988_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243f988_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243f988 : Unk_243f988_0, Unk_243f988_48, Unk_243f988_50 {
    void vf0();
    Unk_243f988() {}
};

// 0x7101483f10
void Unk_1483f10(void* a0) {
    new (a0) Unk_243f988;
    Unk_1483f10_Self_68* p0 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1483f10_Self_68_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_1483f10_Self_60* p1 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1483f10_Self_60_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1255700_Self_60;
struct Unk_1255700_Self_78;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_1255700_Self_60* field_60;
    u8 _68[0x10];
    Unk_1255700_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
struct Unk_1255700_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255700_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255700_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255700_Self_78, field_48, 0x48);
struct Unk_1255700_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255700_Self_60, field_48, 0x48);
struct Unk_2426fc8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2426fc8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2426fc8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2426fc8 : Unk_2426fc8_0, Unk_2426fc8_48, Unk_2426fc8_50 {
    void vf0();
    Unk_2426fc8() {}
};

// 0x7101255700
void Unk_1255700(void* a0) {
    new (a0) Unk_2426fc8;
    Unk_1255700_Self_78* p0 = static_cast<Unk_23f4318*>(a0)->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1255700_Self_78_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    }
    Unk_1255700_Self_60* p1 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1255700_Self_60_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

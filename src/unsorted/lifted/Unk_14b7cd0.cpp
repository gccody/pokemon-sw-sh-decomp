// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14b7cd0_Self_388;
struct Unk_14b7cd0_Self_390;
struct Unk_2441f08 {
    ~Unk_2441f08();
    u64 _0[0x71];
    Unk_14b7cd0_Self_388* field_388;
    Unk_14b7cd0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_2441f08, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2441f08, field_390, 0x390);
struct Unk_14b7cd0_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7cd0_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7cd0_Self_390 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7cd0_Self_390, field_48, 0x48);
struct Unk_14b7cd0_Self_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7cd0_Self_388, field_48, 0x48);
struct Unk_2442cf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2442cf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2442cf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_2442cf0_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2442cf0 : Unk_2442cf0_0, Unk_2442cf0_48, Unk_2442cf0_50, Unk_2442cf0_60 {
    void vf0();
    Unk_2442cf0() {}
};

// 0x71014b7cd0
void Unk_14b7cd0(void* a0) {
    new (a0) Unk_2442cf0;
    Unk_14b7cd0_Self_390* p0 = static_cast<Unk_2441f08*>(a0)->field_390;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14b7cd0_Self_390_48*>(&p0->field_48)->vf3();
        static_cast<Unk_2441f08*>(a0)->field_390 = nullptr;
    }
    Unk_14b7cd0_Self_388* p1 = static_cast<Unk_2441f08*>(a0)->field_388;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14b7cd0_Self_388_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2441f08*>(a0)->field_388 = nullptr;
    }
    static_cast<Unk_2441f08*>(a0)->~Unk_2441f08();
}

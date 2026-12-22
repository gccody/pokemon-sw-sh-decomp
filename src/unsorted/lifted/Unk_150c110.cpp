// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_150c110_Self_5e0;
struct Unk_150c110_Self_718;
struct Unk_150c110_Self_720;
struct Unk_150c110_Self_768;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5e0];
    Unk_150c110_Self_5e0* field_5e0;
    u8 _5e8[0x130];
    Unk_150c110_Self_718* field_718;
    Unk_150c110_Self_720* field_720;
    u64 field_728;
    u64 field_730;
    u8 _738[0x30];
    Unk_150c110_Self_768* field_768;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_768, 0x768);
struct Unk_150c110_Self_768_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150c110_Self_718 {
    virtual void vf0();
};
struct Unk_150c110_Self_720 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_150c110_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150c110_Self_768 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150c110_Self_768, field_48, 0x48);
struct Unk_150c110_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150c110_Self_5e0, field_48, 0x48);
struct Unk_2446c08_0 {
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
    u8 _8[0x40];
};
struct Unk_2446c08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2446c08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2446c08 : Unk_2446c08_0, Unk_2446c08_48, Unk_2446c08_50 {
    void vf0();
    Unk_2446c08() {}
};

// 0x710150c110
void Unk_150c110(void* a0) {
    new (a0) Unk_2446c08;
    Unk_150c110_Self_768* p0 = static_cast<Unk_23f4660*>(a0)->field_768;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_150c110_Self_768_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_768 = nullptr;
    }
    Unk_150c110_Self_718* p1 = static_cast<Unk_23f4660*>(a0)->field_718;
    static_cast<Unk_23f4660*>(a0)->field_718 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        static_cast<Unk_23f4660*>(a0)->field_720->vf3(p1, static_cast<Unk_23f4660*>(a0)->field_728,
                                                      static_cast<Unk_23f4660*>(a0)->field_730);
    }
    Unk_150c110_Self_5e0* p2 = static_cast<Unk_23f4660*>(a0)->field_5e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_150c110_Self_5e0_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5e0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

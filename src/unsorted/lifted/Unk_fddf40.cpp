// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_fddf40_Self_88;
struct Unk_fddf40_Self_90;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_fddf40_Self_88* field_88;
    Unk_fddf40_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_fddf40_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fddf40_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fddf40_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fddf40_Self_90, field_48, 0x48);
struct Unk_fddf40_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fddf40_Self_88, field_48, 0x48);
struct Unk_2404e78_0 {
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
    u8 _8[0x40];
};
struct Unk_2404e78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2404e78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2404e78_78 {
    virtual void vf78_0();
    virtual void vf78_1();
};
struct Unk_2404e78 : Unk_2404e78_0, Unk_2404e78_48, Unk_2404e78_50, Unk_2404e78_78 {
    void vf0();
    Unk_2404e78() {}
};

// 0x7100fddf40
void Unk_fddf40(void* a0) {
    new (a0) Unk_2404e78;
    Unk_fddf40_Self_90* p0 = static_cast<Unk_23f43c8*>(a0)->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fddf40_Self_90_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_90 = nullptr;
    }
    Unk_fddf40_Self_88* p1 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fddf40_Self_88_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

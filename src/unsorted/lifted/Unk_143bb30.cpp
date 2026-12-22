// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_143bb30_Self_78;
struct Unk_143bb30_Self {
    u8 _0[0x78];
    Unk_143bb30_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_143bb30_Self, field_78, 0x78);
struct Unk_143bb30_Self_78 {
    u8 _0[0x600];
    u64 field_600;
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u8 field_620[0x64];
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_684, 0x684);
struct Unk_1442e20_Self_5d0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_1442e20_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
struct Unk_1442e20_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1442e20_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1442e20_Self_5d0, field_48, 0x48);
struct Unk_243bf78_0 {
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
struct Unk_243bf78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243bf78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243bf78 : Unk_243bf78_0, Unk_243bf78_48, Unk_243bf78_50 {
    void vf0();
    Unk_243bf78() {}
};
void Unk_143b170(u64, u32);

// 0x710143bb30
void Unk_143bb30(void* a0) {
    Unk_143bb30_Self* self = static_cast<Unk_143bb30_Self*>(a0);
    Unk_143bb30_Self_78* p0 = self->field_78;
    u64 v0 = p0->field_608;
    Unk_143bb30_Self_78* p2;
    if (v0 != 0) {
        p0->field_618 = 0;
        p0->field_610 = 0;
        p0->field_608 = 0;
        p0->field_600 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_620);
        Unk_143bb30_Self_78* p1 = self->field_78;
        p2 = p1;
    } else {
        p2 = p0;
    }
    Unk_143b170(reinterpret_cast<u64>(self), p2->field_684);
}

// 0x7101442e20
void Unk_1442e20(void* a0) {
    new (a0) Unk_243bf78;
    Unk_1442e20_Self_5d0* p0 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1442e20_Self_5d0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

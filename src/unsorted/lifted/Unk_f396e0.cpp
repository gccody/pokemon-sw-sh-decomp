// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f396e0_Self_5d0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_f396e0_Self_5d0* field_5d0;
    u8 _5d8[0x58];
    u8 field_630[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_630, 0x630);
struct Unk_f396e0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f396e0_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f396e0_Self_5d0, field_48, 0x48);
struct Unk_23fd330_0 {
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
struct Unk_23fd330_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fd330_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fd330 : Unk_23fd330_0, Unk_23fd330_48, Unk_23fd330_50 {
    void vf0();
    Unk_23fd330() {}
};
void Unk_f1d800(void*);

// 0x7100f396e0
void Unk_f396e0(void* a0) {
    new (a0) Unk_23fd330;
    Unk_f1d800(static_cast<Unk_23f4660*>(a0)->field_630);
    Unk_f396e0_Self_5d0* p0 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f396e0_Self_5d0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

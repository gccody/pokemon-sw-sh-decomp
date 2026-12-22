// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x530];
    u64 _588;
    u64 _590;
    u8 _598[0x40];
};
struct Unk_919210_Self_5d8;
struct Unk_919210_Self_658;
struct Unk_919210_Self_688;
struct Unk_23be158 : Unk_23f4660 {
    ~Unk_23be158();
    virtual void vf17();
    virtual void vf18();
    static void operator delete(void*) {}
    Unk_919210_Self_5d8* field_5d8;
    u8 _5e0[0x28];
    u64 _608;
    u64 _610;
    u8 _618[0x20];
    u64 _638;
    u64 _640;
    u64 _648;
    u64 _650;
    Unk_919210_Self_658* field_658;
    u8 _660[0x20];
    u64 field_680;
    Unk_919210_Self_688* field_688;
    u64 field_690;
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_23be158, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23be158, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23be158, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23be158, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23be158, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23be158, field_698, 0x698);
struct Unk_919210_Self_688 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_919210_Self_658_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_919210_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_919210_Self_658 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_919210_Self_658, field_48, 0x48);
struct Unk_919210_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_919210_Self_5d8, field_48, 0x48);

// 0x7100919210
Unk_23be158::~Unk_23be158() {
    u64 v0 = field_680;
    field_680 = 0;
    if (v0 != 0) {
        field_688->vf3(v0, field_690, field_698);
    }
    Unk_919210_Self_658* p0 = field_658;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_919210_Self_658_48*>(&p0->field_48)->vf3();
        field_658 = nullptr;
    }
    Unk_919210_Self_5d8* p1 = field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_919210_Self_5d8_48*>(&p1->field_48)->vf3();
        field_5d8 = nullptr;
    }
}

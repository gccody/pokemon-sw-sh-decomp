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
    u8 _58[0x538];
    u64 _590;
    u64 _598;
    u64 _5a0;
    u8 _5a8[0x38];
};
struct Unk_152ec00_Self_5e0;
struct Unk_24482c0 : Unk_23f4660 {
    ~Unk_24482c0();
    static void operator delete(void*) {}
    Unk_152ec00_Self_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_24482c0, field_5e0, 0x5e0);
struct Unk_152ec00_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_152ec00_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_152ec00_Self_5e0, field_48, 0x48);

// 0x710152ec00
Unk_24482c0::~Unk_24482c0() {
    Unk_152ec00_Self_5e0* p0 = field_5e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_152ec00_Self_5e0_48*>(&p0->field_48)->vf3();
        field_5e0 = nullptr;
    }
}

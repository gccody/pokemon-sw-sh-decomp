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
    u8 _58[0x588];
};
struct Unk_2426be8 : Unk_23f4660 {
    ~Unk_2426be8();
    static void operator delete(void*) {}
    u8 field_5e0[0x3d0];
    u8 field_9b0[0x3d0];
    u8 field_d80[0x3d0];
    u8 field_1150[0x3d0];
    u8 field_1520[0x3d0];
    u8 field_18f0[0x3d0];
    u8 field_1cc0[0x3d0];
    u8 field_2090[0x3d0];
    u8 field_2460[0x3d0];
    u8 field_2830[0x3d0];
    u8 field_2c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2426be8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_d80, 0xd80);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_1150, 0x1150);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_1520, 0x1520);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_18f0, 0x18f0);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_1cc0, 0x1cc0);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_2090, 0x2090);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_2460, 0x2460);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_2830, 0x2830);
PKMN_OFFSET_ASSERT(Unk_2426be8, field_2c00, 0x2c00);
void Unk_1268710(void*);
void Unk_1268ad0(void*);

// 0x710124add0
Unk_2426be8::~Unk_2426be8() {
    Unk_1268710(field_2c00);
    void* p0 = field_5e0;
    Unk_1268ad0(field_2830);
    Unk_1268ad0(field_2460);
    Unk_1268ad0(field_2090);
    Unk_1268ad0(field_1cc0);
    Unk_1268ad0(field_18f0);
    Unk_1268ad0(field_1520);
    Unk_1268ad0(field_1150);
    Unk_1268ad0(field_d80);
    Unk_1268ad0(field_9b0);
    Unk_1268ad0(p0);
}

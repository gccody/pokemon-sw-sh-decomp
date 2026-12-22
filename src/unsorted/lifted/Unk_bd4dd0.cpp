// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_0 {
    virtual ~Unk_23d4470_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d4470_48 {
    virtual ~Unk_23d4470_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d4470_50 {
    virtual void vf50_0();
    virtual ~Unk_23d4470_50() {}
};
struct Unk_23d4470 : Unk_23d4470_0, Unk_23d4470_48, Unk_23d4470_50 {
    ~Unk_23d4470();
    u8 _58[0x318];
};
struct Unk_bd4dd0_Self_380;
struct Unk_bd4dd0_Self_398;
struct Unk_bd4dd0_Self_3a0;
struct Unk_23d5178 : Unk_23d4470 {
    ~Unk_23d5178();
    static void operator delete(void*) {}
    u64 field_370;
    u64 field_378;
    Unk_bd4dd0_Self_380* field_380;
    u8 _388[0x10];
    Unk_bd4dd0_Self_398* field_398;
    Unk_bd4dd0_Self_3a0* field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23d5178, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23d5178, field_3a0, 0x3a0);
struct Unk_bd4dd0_Self_3a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bd4dd0_Self_380 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_bd4dd0_Self_398 {
    Unk_bd4dd0_Self_398* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd4dd0_Self_398, field_0, 0x0);

// 0x7100bd4dd0
Unk_23d5178::~Unk_23d5178() {
    Unk_bd4dd0_Self_398* p0 = field_398;
    Unk_bd4dd0_Self_398* p1 = p0;
    while (p1 != nullptr) {
        Unk_bd4dd0_Self_3a0* p2 = field_3a0;
        Unk_bd4dd0_Self_398* p3 = p1->field_0;
        p2->vf3(p1, 0x18, 4);
        p1 = p3;
    }
    u64 v0 = field_370;
    field_370 = 0;
    if (v0 != 0) {
        u64 v1 = field_378;
        Unk_bd4dd0_Self_380* p4 = field_380;
        p4->vf3(v0, v1 << 3, 4);
    }
}

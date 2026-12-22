// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x38];
    u64 _40;
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x38];
};
struct Unk_dc1e30_Self_4a0;
struct Unk_23efa58 : Unk_23f4e40 {
    ~Unk_23efa58();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    u8 field_90[0x3a8];
    u64 _438;
    u64 _440;
    u64 _448;
    u64 _450;
    u64 _458;
    u8 _460[0x28];
    u64 field_488;
    u64 field_490;
    u64 field_498;
    Unk_dc1e30_Self_4a0* field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_23efa58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_4a0, 0x4a0);
struct Unk_dc1e30_Self_4a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_dc2100(void*);

// 0x7100dc1e30
Unk_23efa58::~Unk_23efa58() {
    u64 v0 = field_488;
    if (v0 != 0) {
        field_490 = v0;
        u64 v1 = field_498;
        u64 v2 = v1 - v0;
        field_4a0->vf3(v0, v2, 8);
    }
    Unk_dc2100(field_90);
}

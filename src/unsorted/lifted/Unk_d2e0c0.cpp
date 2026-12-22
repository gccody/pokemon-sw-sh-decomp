// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d2e0c0_Self_18;
struct Unk_23e8f48_0 {
    virtual ~Unk_23e8f48_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_23e8f48 : Unk_23e8f48_0 {
    ~Unk_23e8f48();
    u8 _8[0x8];
    u64 field_10;
    Unk_d2e0c0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23e8f48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8f48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8f48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8f48, field_28, 0x28);
struct Unk_d2e0c0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d32cc0_Self_58;
struct Unk_d32cc0_Self_78;
struct Unk_d32cc0_Self_80;
struct Unk_d32cc0_Self_78 {
    virtual void vf0();
};
struct Unk_d32cc0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d32cc0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d32cc0_Self_58, field_48, 0x48);
struct Unk_d36c70_Self_390;
struct Unk_d36c70_Self_398;
struct Unk_d36c70_Self_4b0;
struct Unk_d36c70_Self_4b8;
struct Unk_d36c70_Self_4c0;
struct Unk_d36c70_Self_4c8;
struct Unk_d36c70_Self_560;
struct Unk_d36c70_Self_568;
struct Unk_d36c70_Self_638;
struct Unk_d36c70_Self_638 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d36c70_Self_390_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_390_58, field_60, 0x60);
struct Unk_d36c70_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_d36c70_Self_390_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_390, field_58, 0x58);
struct Unk_d36c70_Self_568 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_568, field_48, 0x48);
struct Unk_d36c70_Self_560 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_560, field_48, 0x48);
struct Unk_d36c70_Self_4c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_4c8, field_48, 0x48);
struct Unk_d36c70_Self_4c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_4c0, field_48, 0x48);
struct Unk_d36c70_Self_4b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_4b8, field_48, 0x48);
struct Unk_d36c70_Self_4b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_4b0, field_48, 0x48);
struct Unk_d36c70_Self_398 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d36c70_Self_398, field_48, 0x48);

// 0x7100d2e0c0
Unk_23e8f48::~Unk_23e8f48() {
    u64 v0 = field_10;
    field_10 = 0;
    if (v0 == 0) {
        return;
    }
    field_18->vf3(v0, field_20, field_28);
}

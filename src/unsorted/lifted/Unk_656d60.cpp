// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360_0 {
    virtual ~Unk_239a360_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_239a360_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    Unk_239a360();
    u8 _58[0x120];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_8, 0x8);
struct Unk_239f3f8_Base : Unk_239a360 {
    ~Unk_239f3f8_Base();
    Unk_239f3f8_Base();
    u64 field_178;
    u8 _180[0x10];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239f3f8_Base, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239f3f8_Base, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239f3f8_Base, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239f3f8_Base, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239f3f8_Base, field_1a8, 0x1a8);
struct Unk_239f3f8 : Unk_239f3f8_Base {
    virtual void vf8();
    ~Unk_239f3f8();
    Unk_239f3f8(u64, u64);
    u64 field_1b0;
    const char* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u32 field_1d0;
    u8 _1d4[0xc];
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239f3f8, field_228, 0x228);
inline Unk_239f3f8_Base::Unk_239f3f8_Base() : Unk_239a360() {
    field_1a0 = 0;
    field_1a8 = 0;
    field_190 = 0;
    field_198 = 0;
}

// 0x7100656d60
Unk_239f3f8::Unk_239f3f8(u64, u64) : Unk_239f3f8_Base() {
    u64 v0 = field_178;
    u64 v2;
    if (v0 == 0) {
        u64 v1 = field_8;
        v2 = v1;
    } else {
        v2 = v0;
    }
    field_1e8 = 0;
    field_1b0 = 0xcbf29ce484222645;
    field_1e0 = 0;
    field_1d0 = 0;
    field_1b8 = "";
    field_1c0 = 0;
    field_1c8 = 0;
    field_1f0 = 0x4843500041800000;
    field_1f8 = 0x8000000010;
    field_210 = 0;
    field_208 = 0;
    field_200 = 0;
    field_218 = v2;
    field_220 = 0;
    field_228 = 0;
}

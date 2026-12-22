// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_7d20_Self_210;
struct Unk_7d20_Self_218;
struct Unk_236d398_0 {
    virtual ~Unk_236d398_0() {}
};
struct Unk_236d398 : Unk_236d398_0 {
    ~Unk_236d398();
    u8 _8[0x8];
    struct {
        u8 field_10[0x8];
        u64 field_18;
        u8 _20[0x10];
    };
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 field_1b0[0x60];
    Unk_7d20_Self_210* field_210;
    Unk_7d20_Self_218* field_218;
    u64 field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_236d398, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d398, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d398, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d398, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d398, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d398, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_236d398, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d398, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_236d398, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_236d398, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_236d398, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_236d398, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_236d398, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_236d398, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_236d398, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_236d398, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_236d398, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_236d398, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_236d398, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_236d398, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_236d398, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_236d398, field_228, 0x228);
struct Unk_7d20_Self_210 {
    virtual void vf0();
};
struct Unk_7d20_Self_218 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x7100007d20
Unk_236d398::~Unk_236d398() {
    Unk_7d20_Self_210* p0 = field_210;
    field_210 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_218->vf3(p0, field_220, field_228);
    }
    u64 v0 = field_198;
    if (v0 != 0) {
        void* p1 = field_1b0;
        field_1a0 = 0;
        field_1a8 = 0;
        field_190 = 0;
        field_198 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = field_118;
    if (v1 != 0) {
        void* p2 = field_130;
        field_120 = 0;
        field_128 = 0;
        field_110 = 0;
        field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = field_98;
    void* p3 = field_10;
    if (v2 != 0) {
        void* p4 = field_b0;
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    u64 v3 = field_18;
    if (v3 == 0) {
        return;
    }
    memset(p3, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v3)(field_30);
}

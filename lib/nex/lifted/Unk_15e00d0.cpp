// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_15e00d0_Self_80_Links {
    Unk_15e00d0_Self_80_Links* field_0;
    Unk_15e00d0_Self_80_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15e00d0_Self_80_Links, 0x10);
struct Unk_15e00d0_Self_80 {
    Unk_15e00d0_Self_80_Links field_0;
    u8 _10[0x8];
    u8 field_18[0x78];
    u32 field_90;
    u8 _94[0x10];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_15e00d0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15e00d0_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15e00d0_Self_80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15e00d0_Self_80, field_a4, 0xa4);
struct Unk_15e00d0_Self {
    u64 _0[0xf];
    Unk_15e00d0_Self_80_Links field_78;
};
PKMN_OFFSET_ASSERT(Unk_15e00d0_Self, field_78, 0x78);
u64 Unk_15ea560(void*, u64, u64);
extern u8 Unk_1f3c149 __attribute__((visibility("hidden")));

// 0x71015e00d0
u32 Unk_15e00d0(Unk_15e00d0_Self* a0, u32 a1) {
    Unk_ScopedCoreLock lock;
    Unk_15e00d0_Self_80* p0 = reinterpret_cast<Unk_15e00d0_Self_80*>(a0->field_78.field_8);
    Unk_15e00d0_Self_80* p1 = p0;
    for (;;) {
        if (&a0->field_78 == &p1->field_0) {
            return 0x3e7;
        }
        u32 r0 = Unk_15ea560(p1->field_18, reinterpret_cast<u64>("RVCID"), 0);
        if (r0 == a1) {
            break;
        }
        Unk_15e00d0_Self_80* p2 = reinterpret_cast<Unk_15e00d0_Self_80*>(p1->field_0.field_8);
        p1 = p2;
    }
    Unk_15e00d0_Self_80* p3 = reinterpret_cast<Unk_15e00d0_Self_80*>(a0->field_78.field_8);
    Unk_15e00d0_Self_80* p4 = p3;
    while (&a0->field_78 != &p4->field_0) {
        u32 r1 = Unk_15ea560(p4->field_18, reinterpret_cast<u64>("RVCID"), 0);
        if (r1 == a1 && p4->field_90 != static_cast<u32>(-1)) {
            u64 r2 = Unk_15ea560(p4->field_18, reinterpret_cast<u64>(&Unk_1f3c149), 0);
            return r2 == 0 ? 0x64 : 0x6e;
        }
        Unk_15e00d0_Self_80* p5 = reinterpret_cast<Unk_15e00d0_Self_80*>(p4->field_0.field_8);
        p4 = p5;
    }
    u32 v0 = p1->field_a4;
    if (v0 == 0) {
        return 0xc8;
    }
    u64 r3 = Unk_15ea560(p1->field_18, reinterpret_cast<u64>(&Unk_1f3c149), 0);
    return r3 == 0 ? 0xc9 : 0xd2;
}

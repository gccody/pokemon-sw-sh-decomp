// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <map>
#include <nn/nex/InstanceTable.h>

struct Unk_15dc270_Self_40_Links {
    Unk_15dc270_Self_40_Links* field_0;
    Unk_15dc270_Self_40_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15dc270_Self_40_Links, 0x10);
struct Unk_15dc270_Self_60_Links {
    Unk_15dc270_Self_60_Links* field_0;
    Unk_15dc270_Self_60_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15dc270_Self_60_Links, 0x10);
struct Unk_15dc270_Self_80_Links {
    Unk_15dc270_Self_80_Links* field_0;
    Unk_15dc270_Self_80_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15dc270_Self_80_Links, 0x10);
struct Unk_15dc270_Self_150 {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_150, field_30, 0x30);
struct Unk_15dc270_Self_80 {
    Unk_15dc270_Self_80_Links field_0;
    u8 _10[0x8];
    u8 field_18[0x78];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_80, field_90, 0x90);
struct Unk_15dc270_Self {
    u64 _0[0x7];
    Unk_15dc270_Self_40_Links field_38;
    u8 _48[0x10];
    Unk_15dc270_Self_60_Links field_58;
    u8 _68[0x10];
    Unk_15dc270_Self_80_Links field_78;
    u8 _88[0xc8];
    Unk_15dc270_Self_150* field_150;
    u8 field_158[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dc270_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self, field_158, 0x158);
struct Unk_15dc270_Self_60 {
    Unk_15dc270_Self_60_Links field_0;
    u8 _10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_60, field_18, 0x18);
struct Unk_15dc270_Self_40 {
    Unk_15dc270_Self_40_Links field_0;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dc270_Self_40, field_10, 0x10);
u64 Unk_15ea560(void*, u64, u64);

// 0x71015dc270
bool Unk_15dc270(Unk_15dc270_Self* a0, void* a1) {
    Unk_ScopedCoreLock lock;
    u64 r0 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
    Unk_15dc270_Self_60* p0 = reinterpret_cast<Unk_15dc270_Self_60*>(a0->field_58.field_8);
    Unk_15dc270_Self_60* p1 = p0;
    while (&a0->field_58 != &p1->field_0) {
        u32 r1 = Unk_15ea560(p1->field_18, reinterpret_cast<u64>("RVCID"), 0);
        if (r1 == static_cast<u32>(r0)) {
            return false;
        }
        Unk_15dc270_Self_60* p2 = reinterpret_cast<Unk_15dc270_Self_60*>(p1->field_0.field_8);
        p1 = p2;
    }
    Unk_15dc270_Self_40* p3 = reinterpret_cast<Unk_15dc270_Self_40*>(a0->field_38.field_8);
    Unk_15dc270_Self_40* p4 = p3;
    while (&a0->field_38 != &p4->field_0) {
        u64 r2 = Unk_15ea560(p4->field_10, reinterpret_cast<u64>("RVCID"), 0);
        u32 r3 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
        if (static_cast<u32>(r2) == r3) {
            return false;
        }
        Unk_15dc270_Self_40* p5 = reinterpret_cast<Unk_15dc270_Self_40*>(p4->field_0.field_8);
        p4 = p5;
    }
    Unk_15dc270_Self_150* p6 = a0->field_150;
    Unk_15dc270_Self_150* p7 = p6;
    while (p7 != reinterpret_cast<Unk_15dc270_Self_150*>(a0->field_158)) {
        u64 r4 = Unk_15ea560(p7->field_30, reinterpret_cast<u64>("RVCID"), 0);
        u32 r5 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
        if (static_cast<u32>(r4) == r5) {
            return false;
        }
        Unk_15dc270_Self_150* p8 = reinterpret_cast<Unk_15dc270_Self_150*>(std::__1::__tree_next_iter<std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*>(reinterpret_cast<std::__1::__tree_node_base<void*>*>(p7)));
        Unk_15dc270_Self_150* p9 = p8;
        p7 = p9;
    }
    Unk_15dc270_Self_80* p10 = reinterpret_cast<Unk_15dc270_Self_80*>(a0->field_78.field_8);
    Unk_15dc270_Self_80* p11 = p10;
    for (;;) {
        if (&a0->field_78 == &p11->field_0) {
            return true;
        }
        u64 r6 = Unk_15ea560(p11->field_18, reinterpret_cast<u64>("RVCID"), 0);
        u32 r7 = Unk_15ea560(a1, reinterpret_cast<u64>("RVCID"), 0);
        u32 v0 = r7;
        if (static_cast<u32>(r6) == v0 && p11->field_90 != static_cast<u32>(-1)) {
            break;
        }
        Unk_15dc270_Self_80* p12 = reinterpret_cast<Unk_15dc270_Self_80*>(p11->field_0.field_8);
        p11 = p12;
    }
    return false;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_15dff90_Self_80_Links {
    Unk_15dff90_Self_80_Links* field_0;
    Unk_15dff90_Self_80_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_15dff90_Self_80_Links, 0x10);
struct Unk_15dff90_Self_80 {
    Unk_15dff90_Self_80_Links field_0;
    u8 _10[0x8];
    u8 field_18[0x78];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_15dff90_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15dff90_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dff90_Self_80, field_90, 0x90);
struct Unk_15dff90_Self {
    u64 _0[0xf];
    Unk_15dff90_Self_80_Links field_78;
};
PKMN_OFFSET_ASSERT(Unk_15dff90_Self, field_78, 0x78);
u32 Unk_15ea560(void*, u64, u64);

// 0x71015dff90
u32 Unk_15dff90(Unk_15dff90_Self* a0, u32 a1) {
    Unk_ScopedCoreLock lock;
    Unk_15dff90_Self_80* p0 = reinterpret_cast<Unk_15dff90_Self_80*>(a0->field_78.field_8);
    Unk_15dff90_Self_80* p1 = p0;
    for (;;) {
        if (&a0->field_78 == &p1->field_0) {
            return static_cast<u32>(-1);
        }
        if (Unk_15ea560(p1->field_18, reinterpret_cast<u64>("RVCID"), 0) == a1 && p1->field_90 != static_cast<u32>(-1)) {
            break;
        }
        Unk_15dff90_Self_80* p2 = reinterpret_cast<Unk_15dff90_Self_80*>(p1->field_0.field_8);
        p1 = p2;
    }
    return p1->field_90;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34fd40_Self_10_38_0_48;
struct Unk_34fd40_Self_10_38_0 {
    u64 _0[0x9];
    Unk_34fd40_Self_10_38_0_48* field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_34fd40_Self_10_38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_34fd40_Self_10_38_0, field_50, 0x50);
struct Unk_34fd40_Self_10_38_0_48 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34fd40_Self_10_38_0_48, field_50, 0x50);
struct Unk_34fd40_Self_10 {
    u64 _0[0x7];
    Unk_34fd40_Self_10_38_0** field_38;
};
PKMN_OFFSET_ASSERT(Unk_34fd40_Self_10, field_38, 0x38);
struct Unk_34fd40_Self {
    u64 _0[0x2];
    Unk_34fd40_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_34fd40_Self, field_10, 0x10);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710034fd40
u32 Unk_34fd40(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_34fd40_Self* self = static_cast<Unk_34fd40_Self*>(a0);
    Unk_34fd40_Self_10_38_0* p0 = *self->field_10->field_38;
    u32 v0 = p0->field_50;
    if (v0 == 0) {
        return 2;
    }
    Unk_34fd40_Self_10_38_0_48* p1 = p0->field_48;
    u32 v1 = 0;
    Unk_34fd40_Self_10_38_0_48* p2 = p1;
    for (;;) {
        u32 v2;
        if (p2->field_50 == a2) {
            if (v1 == static_cast<u32>(a1)) {
                break;
            }
            v2 = v1 + 1;
        } else {
            v2 = v1;
        }
        if (p2 + 1 == reinterpret_cast<Unk_34fd40_Self_10_38_0_48*>(reinterpret_cast<u8*>(p1) + (static_cast<u64>(v0) + (static_cast<u64>(v0) << 1) << 5))) {
            return 2;
        }
        v1 = v2;
        p2 = p2 + 1;
    }
    memcpy(reinterpret_cast<void*>(a3), reinterpret_cast<const void*>(p2), 0x58);
    return 1;
}

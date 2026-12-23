// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_17472e0_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17472e0_Self, field_14, 0x14);

// 0x71017472e0
nn::pia::Unk_165e060 Unk_17472e0(void* a0, void* a1) {
    Unk_17472e0_Self* self = static_cast<Unk_17472e0_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = self->field_10;
    u16 v1 = self->field_12;
    u16 v7;
    if (v1 != 0) {
        u32 v2 = self->field_8;
        u32 v3 = self->field_c;
        void* p0 = self->field_0;
        u32 v4 = 0;
        u16 v5 = v0;
        for (;;) {
            u32 v6 = v3 + static_cast<u16>(v4);
            if (static_cast<u8*>(p0)[static_cast<u64>(v6 - (v6 < v2 ? 0 : v2)) * static_cast<u64>(static_cast<u32>(0x598))] == 0) {
                v7 = v5;
                break;
            }
            u32 v8 = v1;
            u16 v9 = v5 + 1;
            u32 v10 = v4 + 1;
            if (v8 <= static_cast<u16>(v10)) {
                v7 = v9;
                break;
            }
            v4 = v10;
            v5 = v9;
        }
    } else {
        v7 = v0;
    }
    u32 v11 = static_cast<u16>(v7);
    if (v11 < Unk_Get(self->field_14)) {
        *p1_ = 0;
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    *p1_ = v7 - Unk_Get(self->field_14);
    return nn::pia::Unk_165e060Value<0>();
}

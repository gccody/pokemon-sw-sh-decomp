// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3dd7b0_Ctx;
struct Unk_38e0a0_Self_1f8;
struct Unk_38e0a0_Self {
    u64 _0[0x3f];
    Unk_38e0a0_Self_1f8* field_1f8;
    u8 _200[0x90];
    void* field_290;
    u32 field_298;
};
PKMN_OFFSET_ASSERT(Unk_38e0a0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_38e0a0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_38e0a0_Self, field_298, 0x298);
struct Unk_38e0a0_Self_1f8 {
    u32 _0[0x3];
    u16 field_c;
    u8 _e[0xa];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_38e0a0_Self_1f8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_38e0a0_Self_1f8, field_18, 0x18);
struct Unk_38e0a0_Local40 {
    u64 _0[0x1];
    s16* field_8;
};
PKMN_OFFSET_ASSERT(Unk_38e0a0_Local40, field_8, 0x8);
struct Unk_38e0a0_S0 {
    u32 _0[0x1];
};
u64 Unk_35fa60(void*, u32, void*, void*, void*, void*, void*, void*, void*, void*, bool);

// 0x710038e0a0
void* Unk_38e0a0(Unk_3dd7b0_Ctx* a0, u32* a1, u32* a2) {
    Unk_38e0a0_Self* self = reinterpret_cast<Unk_38e0a0_Self*>(a0);
    Unk_38e0a0_Self_1f8* p0 = self->field_1f8;
    u16 v0 = p0->field_c;
    *a1 = v0 >> 2 & 0x1f;
    u32 v1 = p0->field_18;
    *a2 = v1;
    void* p1 = self->field_290;
    if (p1 == nullptr) {
        return nullptr;
    }
    u32 v2 = self->field_298;
    if (v2 != 0) {
        u32 l1;
        Unk_38e0a0_S0 l2;
        Unk_38e0a0_Local40 l0;
        u32 l3;
        u32 l4;
        u64 r0 = Unk_35fa60(p1, v2, &l0, nullptr, &l1, &l2, &l3, &l4, nullptr, nullptr, true);
        s16* p2 = l0.field_8;
        s16 v3 = *p2;
        if (v3 == -2) {
            *a2 = 0x10001;
        }
        u32 v4 = l4;
        u32 v5 = l3;
        if (v5 + v4 <= v2) {
            *a1 = 3;
            return reinterpret_cast<void*>(r0);
        }
        return reinterpret_cast<void*>(r0);
    }
    return p1;
}

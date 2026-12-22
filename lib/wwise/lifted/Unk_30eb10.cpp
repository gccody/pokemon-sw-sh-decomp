// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_30a090_Result {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_30a090_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_30a090_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30a090_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_30a090_Result, field_10, 0x10);
struct Unk_30eb10_S0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_30eb10_S0, field_4, 0x4);
struct Unk_30eb10_Self_e8 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_30eb10_Self_e8, field_4, 0x4);
struct Unk_30eb10_Self {
    u64 _0[0x1d];
    Unk_30eb10_Self_e8* field_e8;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_30eb10_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_30eb10_Self, field_f0, 0xf0);
Unk_30a090_Result* Unk_30a090(void*);

// 0x710030eb10
void Unk_30eb10(void* a0, u32 a1, u32 a2, void* a3, void* a4, void* a5) {
    Unk_30eb10_Self* self = static_cast<Unk_30eb10_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32* p4_ = static_cast<u32*>(a4);
    u32* p5_ = static_cast<u32*>(a5);
    u32 v0;
    u32 v1;
    u32 v2;
    if (static_cast<s32>(a1) < 0) {
        if (-a1 >= a2) {
            *p3_ = 0;
            *p4_ = 0;
            v0 = 0;
            *p5_ = v0;
            return;
        }
        v1 = a2 + a1;
        v2 = 0;
    } else {
        v1 = a2;
        v2 = a1;
    }
    Unk_30eb10_Self_e8* p0 = self->field_e8;
    u32 v3 = self->field_f0;
    u32 v4 = reinterpret_cast<Unk_30eb10_S0*>(reinterpret_cast<u8*>(p0) - 0x10)[v3].field_4;
    u32 v5 = p0->field_4;
    u32 v6 = v4 - v5;
    u32 v8;
    if (v1 + v2 > v6) {
        u32 v7 = v6 - v2;
        if (v6 <= v2) {
            *p3_ = 0;
            *p4_ = 0;
            v0 = 0;
            *p5_ = v0;
            return;
        }
        v8 = v7;
    } else {
        v8 = v1;
    }
    Unk_30a090_Result* r0 = Unk_30a090(self);
    u32 v9 = r0->field_8;
    u32 v12;
    if (v9 != 0) {
        u32 v10 = v9 + v2;
        u32 v11 = v9 + v10 - v10 / v9 * v9 - 1;
        v12 = (v11 + v8) / v9 - v11 / v9;
    } else {
        v12 = 0;
    }
    *p3_ = v12;
    u32 v13 = r0->field_4;
    u32 v16;
    if (v13 != 0) {
        u32 v14 = v13 + v2;
        u32 v15 = v13 + v14 - v14 / v13 * v13 - 1;
        v16 = (v15 + v8) / v13 - v15 / v13;
    } else {
        v16 = 0;
    }
    *p4_ = v16;
    u32 v17 = r0->field_c;
    if (v17 != 0) {
        u32 v18 = r0->field_10;
        u32 v19 = v17 + v2 - v18;
        u32 v20 = v17 + v19 - v19 / v17 * v17 - 1;
        v0 = (v20 + v8) / v17 - v20 / v17;
    } else {
        v0 = 0;
    }
    *p5_ = v0;
}

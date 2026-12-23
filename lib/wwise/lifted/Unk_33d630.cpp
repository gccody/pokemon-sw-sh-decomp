// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_33d630_Arg1_0 {
    u8 field_0;
    u8 field_1[0x3];
    u32 field_4 : 8, : 24;
};
PKMN_OFFSET_ASSERT(Unk_33d630_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33d630_Arg1_0, field_1, 0x1);
struct Unk_33d630_Arg1_0_1 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_33d630_Arg1_0_1, field_0, 0x0);
struct Unk_33d630_Self {
    u64 _0[0x7];
    Unk_GrowArray<void*, Unk_PoolDefault, 4> field_38;
};
PKMN_OFFSET_ASSERT(Unk_33d630_Self, field_38, 0x38);

// 0x710033d630
u32 Unk_33d630(void* a0, void* a1, u64) {
    Unk_33d630_Self* self = static_cast<Unk_33d630_Self*>(a0);
    Unk_33d630_Arg1_0** p1_ = static_cast<Unk_33d630_Arg1_0**>(a1);
    Unk_33d630_Arg1_0* p0 = *p1_;
    u8 v0 = p0->field_0;
    *p1_ = reinterpret_cast<Unk_33d630_Arg1_0*>(p0->field_1);
    s32 v1 = v0 & 0x7f;
    u32 v2;
    if (static_cast<s8>(v0) >= 0) {
        v2 = v1;
    } else {
        Unk_33d630_Arg1_0_1* p1 = reinterpret_cast<Unk_33d630_Arg1_0_1*>(p0->field_1);
        u32 v3 = v1;
        u8 v4;
        do {
            v4 = p1->field_0;
            *p1_ = reinterpret_cast<Unk_33d630_Arg1_0*>(p1 + 1);
            u32 v5 = v4 & 0x7f | (v3 & 0x1ffffff) << 7;
            p1 = p1 + 1;
            v3 = v5;
        } while (static_cast<s8>(v4) < 0);
        v2 = v3;
    }
    if (self->field_38.Reserve(v2) != 1) {
        return 2;
    }
    u32 v6 = 0;
    for (;;) {
        if (v6 == v2) {
            break;
        }
        Unk_33d630_Arg1_0* p2 = *p1_;
        u32 v7 = *reinterpret_cast<u32*>(p2);
        *p1_ = reinterpret_cast<Unk_33d630_Arg1_0*>(reinterpret_cast<u8*>(p2) + 0x4);
        u8 v8 = p2->field_4;
        *p1_ = reinterpret_cast<Unk_33d630_Arg1_0*>(reinterpret_cast<u8*>(p2) + 0x5);
        void** r0 = self->field_38.AddLast();
        if (r0 != nullptr) {
            *r0 = reinterpret_cast<void*>(static_cast<u64>(v7) & 0xfffffffeffffffff | static_cast<u64>(v8 != 0) << 0x20);
            v6 = v6 + 1;
        } else {
            v6 = v6 + 1;
        }
    }
    return 1;
}

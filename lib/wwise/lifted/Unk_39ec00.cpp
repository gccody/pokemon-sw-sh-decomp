// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_366110_T;
struct Unk_366540_Value;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_39ec00_Self {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_39ec00_Self, field_30, 0x30);
struct Unk_3a5480_Local50 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3a5480_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a5480_Local50, field_8, 0x8);
struct Unk_3a5480_Item {
    Unk_3a5480_Item() : field_0(0), field_4(1.0f), field_8(0x39) {}
    u32 field_0;
    f32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a5480_Item, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a5480_Item, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3a5480_Item, field_8, 0x8);
void Unk_39ed50(void*, u32);
bool Unk_3784f0(void*, Unk_366110_T*, u32, u32, void*, Unk_366540_Value*);
extern void* Unk_24bbc18;

// 0x710039ec00
void Unk_39ec00(void* a0, u32 a1, u32 a2) {
    Unk_39ec00_Self* self = static_cast<Unk_39ec00_Self*>(a0);
    void* p0 = reinterpret_cast<Unk_Stride<0x10>*>(self->field_30) + a1;
    Unk_39ed50(self, a2);
    u32* r0 = static_cast<Unk_GrowArray<u32, Unk_PoolDefault, 1>*>(p0)->AddLast();
    if (r0 == nullptr) {
        return;
    }
    *r0 = a2;
}

// 0x71003a5480
void Unk_3a5480(void* a0, void* a1, u32 a2, u32 a3, void* a4) {
    Unk_3a5480_Local50 l0;
    l0.field_0 = 0x3f80000000000000;
    l0.field_8 = 0x39;
    if (!Unk_3784f0(Unk_24bbc18, static_cast<Unk_366110_T*>(a0), a2, a3, a4, reinterpret_cast<Unk_366540_Value*>(&l0))) {
        return;
    }
    Unk_3a5480_Item* r0 = static_cast<Unk_GrowArray<Unk_3a5480_Item, Unk_PoolDefault, 1>*>(a1)->AddLast();
    if (r0 == nullptr) {
        return;
    }
    *r0 = *reinterpret_cast<Unk_3a5480_Item*>(&l0);
}

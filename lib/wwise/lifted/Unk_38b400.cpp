// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3e23a0_Object;
struct Unk_38b400_Self {
    u64 _0[0x1];
    u8 field_8[0x10];
    u8 field_18[0x155];
    u8 field_16d;
    u8 _16e[0x2a];
    u8 field_198[0x40];
    u32 field_1d8;
    u8 _1dc[0x1c];
    void* field_1f8;
    u8 _200[0x90];
    u8 field_290[0x8];
    u8 field_298[0x10];
    Unk_GrowArray<void*, Unk_PoolDefault, 3> field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_16d, 0x16d);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_38b400_Self, field_2a8, 0x2a8);
void Unk_34f240(void*);
void Unk_381160(void*, void*);
u32 Unk_38fae0(void*, u32, void*, u32*);
void Unk_3a7eb0(void*, u8**, u32*, Unk_3e23a0_Object**);
extern u8 Unk_24df108;
extern void* Unk_24bbc08;

// 0x710038b400
u32 Unk_38b400(void* a0) {
    Unk_38b400_Self* self = static_cast<Unk_38b400_Self*>(a0);
    Unk_34f240(self->field_18);
    if (!(self->field_16d & 8)) {
        void** r0 = self->field_2a8.AddLast();
        if (r0 != nullptr) {
            *r0 = &Unk_24df108;
        }
        if (self->field_2a8.field_8 != 0) {
            void** p0 = self->field_2a8.field_0;
            void** p1 = p0;
            do {
                void** p2 = p1 + 1;
                Unk_381160(*p1, self);
                p1 = p2;
            } while (p1 != &self->field_2a8.field_0[self->field_2a8.field_8]);
        }
    }
    u32 v0 = self->field_1d8;
    if (v0 == 0) {
        return 2;
    }
    u32 r1 = Unk_38fae0(Unk_24bbc08, v0, self, reinterpret_cast<u32*>(self->field_8));
    if (r1 == 1) {
        Unk_3a7eb0(self->field_1f8, reinterpret_cast<u8**>(self->field_290), reinterpret_cast<u32*>(self->field_298), reinterpret_cast<Unk_3e23a0_Object**>(self->field_198));
        return 1;
    }
    return r1;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/Unk_112dd40.h"

struct Unk_11061d0;
struct Unk_112dd40;
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_1106320(u64) const;
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    u32 Unk_11065b0(s32) const;
    u64 _0[0x2];
};
struct Unk_eb9490_Local68 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eb9490_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb9490_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb9490_Local68, field_10, 0x10);
struct Unk_eb9490_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb9490_Self, field_170, 0x170);
bool Unk_1106220(void*);
s32 Unk_eb92e0(u64, u64);
void Unk_11061d0_set(Unk_11061d0*);

// 0x7100eb9490
bool Unk_eb9490(void* a0, u64 a1) {
    Unk_eb9490_Self* self = static_cast<Unk_eb9490_Self*>(a0);
    Unk_1106320_Node l0;
    s32 r0;
    u32 v0;
    u32 v1;
label0:;
    if (Unk_1106220(reinterpret_cast<Unk_1106320_Node*>(self->field_170))) {
    label1:;
        r0 = Unk_eb92e0(reinterpret_cast<u64>(self), a1);
        if (r0 != -1) {
        label2:;
            new (&l0) Unk_1106320_Node(reinterpret_cast<Unk_1106320_Node*>(self->field_170)
                                           ->Unk_1106320(static_cast<s64>(r0)));
            if (!Unk_1106220(&l0)) {
            label3:;
                return false;
            }
        label4:;
            {
                v0 = (&l0)->Unk_11063e0(Unk_112dd40("appvisible")).Unk_11065b0(0) != 0;
            }
        label5:;
            return v0 != 0;
        }
    }
label6:;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l0));
    if (!Unk_1106220(&l0)) {
        return false;
    }
    v1 = (&l0)->Unk_11063e0(Unk_112dd40("appvisible")).Unk_11065b0(0) != 0;
    return v1 != 0;
}

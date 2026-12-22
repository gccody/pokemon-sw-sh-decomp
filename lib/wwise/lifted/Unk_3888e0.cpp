// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3888e0_Self {
    u64 _0[0xf];
    Unk_3888e0_Self* field_78;
    u8 _80[0x18];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_3888e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3888e0_Self, field_98, 0x98);
struct Unk_3888e0_Arg3 {
    u32 _0[0x7];
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3888e0_Arg3, field_1c, 0x1c);
void Unk_388170(void*, void*, void*);
void Unk_388370(void*, void*, void*);

// 0x71003888e0
void Unk_3888e0(void* a0, void* a1, void* a2, void* a3) {
    Unk_3888e0_Self* self = static_cast<Unk_3888e0_Self*>(a0);
    Unk_3888e0_Arg3* p3_ = static_cast<Unk_3888e0_Arg3*>(a3);
    Unk_3888e0_Self* p0 = self;
    for (;;) {
        Unk_3888e0_Self* p1 = p0->field_78;
        u32 v0 = p0->field_98 & 0xffe;
        if (p1 == nullptr || v0 != 0) {
            break;
        }
        p0 = p1;
    }
    Unk_388170(p0, a1, a2);
    if (p3_ == nullptr) {
        return;
    }
    Unk_388370(p0, a1, p3_->field_1c);
}

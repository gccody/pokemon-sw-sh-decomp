// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea8c70_List;
struct Unk_ea8c70_Self_20;
struct Unk_ea8c70_Self {
    u64 _0[0x4];
    Unk_ea8c70_Self_20* field_20;
    Unk_ea8c70_Self_20* field_28;
};
PKMN_OFFSET_ASSERT(Unk_ea8c70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea8c70_Self, field_28, 0x28);
struct Unk_ea8c70_Self_20 {
    u64 field_0;
    u8 _8[0x30];
    u32 field_38;
    u8 _3c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_ea8c70_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea8c70_Self_20, field_38, 0x38);

// 0x7100ea8c70
u32 Unk_ea8c70(const Unk_ea8c70_List* a0, const u64* a1) {
    Unk_ea8c70_Self* self = reinterpret_cast<Unk_ea8c70_Self*>(const_cast<Unk_ea8c70_List*>(a0));
    u64* p1_ = reinterpret_cast<u64*>(const_cast<u64*>(a1));
    Unk_ea8c70_Self_20* p0 = self->field_20;
    Unk_ea8c70_Self_20* p1 = self->field_28;
    if (p0 == p1) {
        return static_cast<u32>(-1);
    }
    u64 v0 = *p1_;
    Unk_ea8c70_Self_20* p2 = p0;
    Unk_ea8c70_Self_20* p3 = p0;
    for (;;) {
        Unk_ea8c70_Self_20* p4 = p3 + 1;
        if (p3->field_0 == v0) {
            break;
        }
        if (p1 == p4) {
            return static_cast<u32>(-1);
        }
        p2 = p4;
        p3 = p4;
    }
    return p2->field_38;
}

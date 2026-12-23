// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_1432f10_Arg1;
struct Unk_1432f10_Self {
    u64 _0[0xba];
    Unk_1432f10_Arg1* field_5d0;
    u8 _5d8[0x4];
    s32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_1432f10_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1432f10_Self, field_5dc, 0x5dc);
struct Unk_1432f10_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1432f10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1432f10_Arg1, field_8, 0x8);
void Unk_1432380(void*);

// 0x7101432f10
void Unk_1432f10(void* a0, void* a1) {
    Unk_1432f10_Self* self = static_cast<Unk_1432f10_Self*>(a0);
    Unk_1432f10_Arg1* p1_ = static_cast<Unk_1432f10_Arg1*>(a1);
    self->field_5d0 = p1_;
    if (p1_ != nullptr) {
        u64 v0 = p1_->field_0;
        u64 v1 = p1_->field_8;
        u64 v2 = v1 - v0;
        u64 v3 = (static_cast<s64>(v2) >> 3) * 0x82fa0be82fa0be83;
        if (v1 != v0 && v3 <= Unk_Get(self->field_5dc)) {
            self->field_5dc = 0;
        }
    }
    Unk_1432380(self);
}

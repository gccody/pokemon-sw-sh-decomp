// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106db30_Arg1 {
    u64* field_0;
    u64 field_8;
    u8 _10[0x8];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106db30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106db30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106db30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106db30_Arg1, field_20, 0x20);

// 0x710106db30
void Unk_106db30(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_106db30_Arg1* p1_ = static_cast<Unk_106db30_Arg1*>(a1);
    u64* p0 = p1_->field_0;
    if (p0 == nullptr) {
        return;
    }
    if (p1_->field_8 << 3 < 0x40) {
        return;
    }
    *p0 = *self;
    void* p1 = p1_->field_18;
    u64 v0 = p1_->field_20;
    s32 v1 = 1 << (static_cast<u32>(v0) & 7);
    static_cast<u8*>(p1)[v0 >> 3] = static_cast<u8*>(p1)[v0 >> 3] | v1;
}

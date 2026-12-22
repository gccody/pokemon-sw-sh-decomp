// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_167e960_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167e960_Self, field_8, 0x8);
struct Unk_167e960_Arg1 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167e960_Arg1, field_8, 0x8);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167e960
void Unk_167e960(void* a0, void* a1) {
    Unk_167e960_Self* self = static_cast<Unk_167e960_Self*>(a0);
    Unk_167e960_Arg1* p1_ = static_cast<Unk_167e960_Arg1*>(a1);
    void* p0 = p1_->field_8;
    memcpy(self->field_8, static_cast<const void*>(p0), 0x480);
}

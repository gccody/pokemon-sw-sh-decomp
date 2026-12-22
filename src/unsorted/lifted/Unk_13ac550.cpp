// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ac550_Self;
struct Unk_13ac550_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13ac550_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ac550_Arg1, field_10, 0x10);
void Unk_13faa90(void*, u32, u64);

// 0x71013ac550
u64 Unk_13ac550(void* a0, void* a1) {
    Unk_13ac550_Self* self = static_cast<Unk_13ac550_Self*>(a0);
    Unk_13ac550_Arg1* p1_ = static_cast<Unk_13ac550_Arg1*>(a1);
    Unk_13faa90(*reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84), p1_->field_8,
                p1_->field_10);
    return 0;
}

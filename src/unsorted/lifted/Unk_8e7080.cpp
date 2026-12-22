// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23bcc08 {
    void Unk_8e7080(u32);
    u64 _0[0xd5];
    u32 field_6a8;
    u8 _6ac[0xc];
    u64 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23bcc08, field_6b8, 0x6b8);
void Unk_14e6550(u64, void*, bool, bool);
extern u8 Unk_1f19dc8 __attribute__((visibility("hidden")));

// 0x71008e7080
void Unk_23bcc08::Unk_8e7080(u32 a0) {
    u64 v0;
    if (a0 != 1) {
        if (a0 != 0) {
            return;
        }
        v0 = 0;
    } else {
        v0 = 1;
    }
    field_6a8 = static_cast<u32>(v0);
    u64 v1 = field_6b8;
    if (v1 == 0) {
        return;
    }
    Unk_14e6550(v1, reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f19dc8) + v0, 1, 0);
}

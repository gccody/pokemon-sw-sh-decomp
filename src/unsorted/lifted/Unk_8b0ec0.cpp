// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b9c10 {
    void vf12(u64);
    u64 _0[0x1b];
    u64 field_d8;
    u8 _e0[0x8];
    u8 field_e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23b9c10, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23b9c10, field_e8, 0xe8);
struct Unk_23b9cd0 {
    void vf0(u64);
    u64 _0[0x19];
    u64 field_c8;
    u8 _d0[0x8];
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23b9cd0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23b9cd0, field_d8, 0xd8);
void Unk_8b0ee0(void*, void*);

// 0x71008b0ec0
void Unk_23b9c10::vf12(u64 a0) {
    if (field_d8 == 0) {
        return;
    }
    Unk_8b0ee0(field_e8, reinterpret_cast<void*>(a0));
}

// 0x71008b1000
void Unk_23b9cd0::vf0(u64 a0) {
    if (field_c8 == 0) {
        return;
    }
    Unk_8b0ee0(field_d8, reinterpret_cast<void*>(a0));
}

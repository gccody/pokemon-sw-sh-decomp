// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14c9a70_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9a70_Self, field_58, 0x58);
void Unk_14bab00(void*);
void Unk_14bb180(void*);

// 0x71014c9a70
void Unk_14c9a70(void* a0, u32 a1) {
    Unk_14c9a70_Self* self = static_cast<Unk_14c9a70_Self*>(a0);
    void* p0 = self->field_58;
    Unk_14bab00(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x3d0>*>(p0) + static_cast<u8>(a1)) +
                0x90);
    Unk_14bb180(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x3d0>*>(p0) + static_cast<u8>(a1)) +
                0x90);
}

// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_145a0c0_Self_58_68 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_145a0c0_Self_58_68, field_e8, 0xe8);
struct Unk_145a0c0_Self_58 {
    u64 _0[0xd];
    Unk_145a0c0_Self_58_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_145a0c0_Self_58, field_68, 0x68);
struct Unk_145a0c0_Self {
    u64 _0[0xb];
    Unk_145a0c0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_145a0c0_Self, field_58, 0x58);

template <u32 N>
struct Unk_Element {
    u8 _0[N];
};
template <u32 N>
inline u64 Unk_Elements(u64 bytes) {
    return reinterpret_cast<Unk_Element<N>*>(bytes) - static_cast<Unk_Element<N>*>(nullptr);
}

// 0x710145a0c0
void Unk_145a0c0(void* a0) {
    Unk_145a0c0_Self* self = static_cast<Unk_145a0c0_Self*>(a0);
    Unk_145a0c0_Self_58_68* p0 = self->field_58->field_68;
    u64 v0 = p0->field_e8;
    if (v0 == 0) {
        return;
    }
    p0->field_e8 =
        v0 -
        Unk_Elements<0xc>(
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)
            << 2);
}

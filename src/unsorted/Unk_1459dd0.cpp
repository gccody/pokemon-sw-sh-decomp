// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1459dd0_Self_58_30 {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1459dd0_Self_58_30, field_e8, 0xe8);
struct Unk_1459dd0_Self_58 {
    u64 _0[0x6];
    Unk_1459dd0_Self_58_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1459dd0_Self_58, field_30, 0x30);
struct Unk_1459dd0_Self {
    u64 _0[0xb];
    Unk_1459dd0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1459dd0_Self, field_58, 0x58);
struct Unk_145b7b0_Self;
void Unk_145a970(Unk_145b7b0_Self*);

template <u32 N>
struct Unk_Element {
    u8 _0[N];
};
template <u32 N>
inline u64 Unk_Elements(u64 bytes) {
    return reinterpret_cast<Unk_Element<N>*>(bytes) - static_cast<Unk_Element<N>*>(nullptr);
}

// 0x7101459dd0
void Unk_1459dd0(void* a0) {
    Unk_1459dd0_Self* self = static_cast<Unk_1459dd0_Self*>(a0);
    Unk_1459dd0_Self_58* p0 = self->field_58;
    Unk_1459dd0_Self_58_30* p1 = p0->field_30;
    u64 v0 = p1->field_e8;
    if (v0 != 0) {
        p1->field_e8 = v0 - Unk_Elements<0xc>(
                                reinterpret_cast<u64>(
                                    static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v0)) + v0)
                                << 2);
    }
    Unk_145a970(reinterpret_cast<Unk_145b7b0_Self*>(p0));
}

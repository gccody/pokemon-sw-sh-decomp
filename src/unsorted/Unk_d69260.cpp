// Scope: common
#include <types.h>
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_d69260_Self {
    u8 _0[0x721];
    u8 field_721;
};
PKMN_OFFSET_ASSERT(Unk_d69260_Self, field_721, 0x721);
extern u8 Unk_27dc390;
extern u8 Unk_27dc370;

// 0x7100d69260
bool Unk_d69260(void* a0, void* a1) {
    Unk_d69260_Self* self = static_cast<Unk_d69260_Self*>(a0);
    if (self->field_721 == 2) {
        *static_cast<Unk_Block16<0x20>*>(a1) =
            reinterpret_cast<const Unk_Block16<0x20>&>(Unk_27dc390);
    } else {
        *static_cast<Unk_Block16<0x20>*>(a1) =
            reinterpret_cast<const Unk_Block16<0x20>&>(Unk_27dc370);
    }
    return true;
}

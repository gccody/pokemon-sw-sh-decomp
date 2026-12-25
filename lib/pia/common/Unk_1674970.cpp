// Scope: common
// nn::pia: 16 bytes encrypted with a session's key (AES-128, one block).
#include "pia/common/Unk_1656100.h"
#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1674970_Self {
    u8 _0[0x134c];
    u32 field_134c;       // whether there's a key
    u8 field_1350[0x10];  // the key
};
PKMN_OFFSET_ASSERT(Unk_1674970_Self, field_134c, 0x134c);

struct Unk_1674970_Aes : Unk_1656e20_Self {
    ~Unk_1674970_Aes() { Unk_1656e10(this); }
};

static inline bool Unk_IsBlock(const void* out, u32 outSize, const void* data, u32 size) {
    if (outSize != 0x10 || data == nullptr) return false;
    if (size != 0x10 || out == nullptr) return false;
    return true;
}

// 0x7101674970
// NON_MATCHING: the size is compared with outSize, the original compares it with 0x10 (and keeps passing the parameter).
Unk_165e060 Unk_1674970(Unk_1674970_Self* self, void* data, u32 size, void* out, u32 outSize) {
    if (size != outSize || out == nullptr || data == nullptr || outSize != 0x10) return Unk_165e060Value<0x10c07>();
    if (self->field_134c == 0) return Unk_165e060Value<0x10c08>();
    Unk_1674970_Aes aes;
    Unk_1656e20(&aes, self->field_1350, 0x10, true);
    Unk_16571e0(&aes, out, 0x10, data, size);
    return Unk_165e060Value<0>();
}

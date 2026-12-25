// Scope: common
// nn::pia::common: a packet encrypted or decrypted, as its parameters say (not at all, or by
// AES-128 in Galois/counter mode).
#include "pia/common/Unk_1656100.h"
#include "pia/common/Unk_165e060.h"

#include <string.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1655ca0_Parameters {
    u32 field_0;  // the mode: none, or Galois/counter mode
    const u8* field_8;  // the initialization vector
    u32 field_10;       // its size
    void* field_18;     // the key
    u32 field_20;       // its size
};
PKMN_OFFSET_ASSERT(Unk_1655ca0_Parameters, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1655ca0_Parameters, field_20, 0x20);

struct Unk_1655ca0_Aes : Unk_1656e20_Self {
    ~Unk_1655ca0_Aes() { Unk_1656e10(this); }
};

struct Unk_1655ca0_Cipher {
    void Unk_Start(void* key, const u8* iv, u32 size) {
        Unk_1656e20(&field_0, key, 0x10, true);
        field_b0.field_8 = &field_0;
        field_b0.field_10 = &Unk_16560d0_call;
        Unk_1656c70(&field_b0);
        field_b0.field_0 = 1;
        Unk_1656100(&field_b0, iv, size);
    }

    Unk_1655ca0_Aes field_0;
    Unk_1656100_Self field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1655ca0_Cipher, field_b0, 0xb0);

// 0x7101655ca0
Unk_165e060 Unk_1655ca0(void* out, void* data, u32 size, void* tag, u32 tagSize, void* a5) {
    const Unk_1655ca0_Parameters* parameters = static_cast<const Unk_1655ca0_Parameters*>(a5);
    switch (parameters->field_0) {
    case 0:
        return Unk_165e060Value<0>();
    case 1: {
        Unk_1655ca0_Cipher cipher;
        if (parameters->field_20 != 0x10) return Unk_165e060Value<0x10c07>();
        cipher.Unk_Start(parameters->field_18, parameters->field_8, parameters->field_10);
        if (size % 0x10 != 0) return Unk_165e060Value<0x10c07>();
        Unk_16565b0(&cipher.field_b0, static_cast<u8*>(out), size, static_cast<const u8*>(data), size);
        if (tag != nullptr && tagSize == 0x10) Unk_1656a70(&cipher.field_b0, tag, 0x10);
        break;
    }
    default:
        return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}

// 0x7101655ea0
Unk_165e060 Unk_1655ea0(void* out, void* data, u32 size, void* tag, u32 tagSize, void* a5) {
    const Unk_1655ca0_Parameters* parameters = static_cast<const Unk_1655ca0_Parameters*>(a5);
    switch (parameters->field_0) {
    case 0:
        return Unk_165e060Value<0>();
    case 1: {
        Unk_1655ca0_Cipher cipher;
        if (parameters->field_20 != 0x10) return Unk_165e060Value<0x10c07>();
        cipher.Unk_Start(parameters->field_18, parameters->field_8, parameters->field_10);
        if (size % 0x10 != 0) return Unk_165e060Value<0x10c07>();
        Unk_1656810(&cipher.field_b0, static_cast<u8*>(out), size, static_cast<const u8*>(data), size);
        bool valid = true;
        if (tag != nullptr && tagSize == 0x10) {
            u8 expected[0x10];
            Unk_1656a70(&cipher.field_b0, expected, 0x10);
            valid = memcmp(tag, expected, 0x10) == 0;
        }
        if (!valid) return Unk_165e060Value<0x2c03>();
        break;
    }
    default:
        return Unk_165e060Value<0x10c07>();
    }
    return Unk_165e060Value<0>();
}

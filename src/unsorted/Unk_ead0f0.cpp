// Scope: common
// The xoroshiro128+ generator's out-of-line members (Unk_ead0f0_Random,
// src/unsorted/Unk_13630d0.h): its seeding, a seed from the SDK's
// cryptographic random bytes, and a float draw. Placeholder names: rename
// once the class is known.
#include <types.h>

#include "unsorted/Unk_13630d0.h"

namespace nn {
namespace crypto {
void GenerateCryptographicallyRandomBytes(void* buffer, u64 size);
}
}  // namespace nn

// 0x7100ead070: doesn't return.
[[noreturn]] void Unk_ead070(void* self);

// 0x7100ead050
void Unk_ead050(void** self) {
    Unk_ead070(*self);
}

// 0x7100ead0a0: seeds the generator with a random seed.
void Unk_ead0a0(Unk_ead0f0_Random* self) {
    self->Unk_ead0f0(Unk_ead110());
}

// 0x7100ead0f0
void Unk_ead0f0_Random::Unk_ead0f0(u64 seed) {
    field_10 = seed;
    field_0 = seed;
    field_8 = 0x82a2b175229d6a5b;
}

// 0x7100ead110
u64 Unk_ead110() {
    u64 seed;
    nn::crypto::GenerateCryptographicallyRandomBytes(&seed, sizeof(seed));
    return seed;
}

// 0x7100ead150: a float from 0 up to `max`.
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max) {
    const f32 min = 0.0f;
    return min + static_cast<f32>((*self)()) * 0x1p-64f * (max - min);
}

// Scope: common
// Pia: a key of a session, made from 32 bytes of a request with the session's
// secret (two classes have the function; one counts the last byte up first).
#include <types.h>
#include <string.h>
#include "pia/common/Unk_165e060.h"

struct Unk_1660cb0;
void Unk_1660cb0_set(Unk_1660cb0*);
void Unk_1660cc0(void*, void*, void*, u32);
void Unk_1660f00(void*, void*, u64, u32);

// The hash's state, and the algorithm it takes (as lib/pia/Unk_173cd80.cpp has them).
struct Unk_16711f0_State {
    Unk_16711f0_State() { Unk_1660cb0_set(reinterpret_cast<Unk_1660cb0*>(this)); }
    u64 _0[0x11];
};
class Unk_24571d8 {
public:
    Unk_24571d8() {}
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 _8[0x70];
};
PKMN_SIZE_ASSERT(Unk_24571d8, 0x78);

struct Unk_16711f0_Self {
    u8 _0[0x1348];
    bool field_1348;
    u32 field_134c;
    u8 field_1350[0x10];
};
PKMN_OFFSET_ASSERT(Unk_16711f0_Self, field_1348, 0x1348);
PKMN_OFFSET_ASSERT(Unk_16711f0_Self, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_16711f0_Self, field_1350, 0x1350);

// 0x71016711f0
nn::pia::Unk_165e060 Unk_16711f0(void* a0, void* data, u32 size, void* out, u32 outSize) {
    auto* self = static_cast<Unk_16711f0_Self*>(a0);
    if (out == nullptr || size != 0x20 || data == nullptr || outSize != 0x10)
        return nn::pia::Unk_165e060Value<0x10c07>();
    if (!self->field_1348)
        return nn::pia::Unk_165e060Value<0x10c08>();
    if (self->field_134c == 0)
        return nn::pia::Unk_165e060Value<0>();
    u8 text[0x20];
    memcpy(text, data, sizeof(text));
    ++text[0x1f];
    Unk_16711f0_State state;
    Unk_24571d8 algorithm;
    Unk_1660cc0(&state, &algorithm, self->field_1350, 0x10);
    u8 digest[0x20];
    Unk_1660f00(&state, digest, reinterpret_cast<u64>(text), sizeof(text));
    memcpy(out, digest, 0x10);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101674a90
nn::pia::Unk_165e060 Unk_1674a90(void* a0, const void* data, u32 size, void* out, u32 outSize) {
    auto* self = static_cast<Unk_16711f0_Self*>(a0);
    if (out == nullptr || size != 0x20 || data == nullptr || outSize != 0x10)
        return nn::pia::Unk_165e060Value<0x10c07>();
    if (!self->field_1348)
        return nn::pia::Unk_165e060Value<0x10c08>();
    if (self->field_134c == 0)
        return nn::pia::Unk_165e060Value<0>();
    u8 text[0x20];
    memcpy(text, data, sizeof(text));
    Unk_16711f0_State state;
    Unk_24571d8 algorithm;
    Unk_1660cc0(&state, &algorithm, self->field_1350, 0x10);
    u8 digest[0x20];
    Unk_1660f00(&state, digest, reinterpret_cast<u64>(text), sizeof(text));
    memcpy(out, digest, 0x10);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101674bd0
// NON_MATCHING: the original passes the parameter size on, here its known value 0x100 is passed.
nn::pia::Unk_165e060 Unk_1674bd0(void* a0, const void* data, u32 size, void* out, u32 outSize) {
    auto* self = static_cast<Unk_16711f0_Self*>(a0);
    if (out == nullptr || size != 0x100 || data == nullptr || outSize != 0x10)
        return nn::pia::Unk_165e060Value<0x10c07>();
    if (self->field_134c == 0)
        return nn::pia::Unk_165e060Value<0>();
    Unk_16711f0_State state;
    Unk_24571d8 algorithm;
    Unk_1660cc0(&state, &algorithm, self->field_1350, 0x10);
    u8 digest[0x20];
    Unk_1660f00(&state, digest, reinterpret_cast<u64>(data), size);
    memcpy(out, digest, 0x10);
    return nn::pia::Unk_165e060Value<0>();
}

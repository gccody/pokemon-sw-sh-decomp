// Scope: common
//
// Numbers that come out of a block it encrypts, four at a time. Placeholder names: rename once the classes are
// known.
#include <string.h>

#include <types.h>

#include "pia/common/Unk_165e060.h"

struct Unk_165c9b0;
struct Unk_165c960;
struct Unk_165c9d0;
void Unk_165c9b0_set(Unk_165c9b0* self, u32 value);
void Unk_165c960_set(Unk_165c960* self, u64 value);
u32 Unk_165c9d0_get(const Unk_165c9d0* self);
namespace nn {
namespace pia {
class Unk_171e0e0 {
public:
    Unk_171e0e0();
    u32 Unk_171e1e0();
    u32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_171e0e0, 0x10);
}  // namespace pia
}  // namespace nn
void Unk_171e190(void* self, u32 a, u32 b, u32 c, u32 d);
nn::pia::Unk_165e060 Unk_1655ca0(void* out, void* in, u32 size, void* a3, u32 a4, void* parameters);

struct Unk_1660a50_Self {
    u32 field_0;
    u32 field_4;
    u32 field_8[4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1660a50_Self, field_28, 0x28);

// As in Unk_1655ca0.cpp.
struct Unk_1655ca0_Parameters {
    u32 field_0;
    u8 _4[4];
    void* field_8;
    u32 field_10;
    u8 _14[4];
    void* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1655ca0_Parameters, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1655ca0_Parameters, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1655ca0_Parameters, field_20, 0x20);

// Adds a word at the end of the ring of four; a full ring drops its oldest.
inline void Unk_1660a50_Push(Unk_1660a50_Self* self, u32 value) {
    u32 first = self->field_4;
    u32 count = self->field_0;
    self->field_8[(count + first) & 3] = value;
    if (count == 4) {
        self->field_4 = (first + 1) & 3;
    } else {
        self->field_0 = count + 1;
    }
}

// 0x7101660a50
u32 Unk_1660a50(void* a0) {
    Unk_1660a50_Self* self = static_cast<Unk_1660a50_Self*>(a0);
    if (self->field_0 == 0) {
        u8 a[12];
        u8 c[16];
        Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(a), 0);
        Unk_165c960_set(reinterpret_cast<Unk_165c960*>(a + 4), self->field_18);
        self->field_18 = self->field_18 + 1;
        Unk_165c960_set(reinterpret_cast<Unk_165c960*>(c), self->field_20);
        Unk_165c960_set(reinterpret_cast<Unk_165c960*>(c + 8), self->field_28);
        Unk_1655ca0_Parameters parameters;
        parameters.field_0 = 1;
        parameters.field_8 = a;
        parameters.field_10 = 0xc;
        parameters.field_18 = c;
        parameters.field_20 = 0x10;
        nn::pia::Unk_171e0e0 random;
        Unk_171e190(&random, static_cast<u32>(self->field_20), static_cast<u32>(self->field_20 >> 32),
                    static_cast<u32>(self->field_28), static_cast<u32>(self->field_28 >> 32));
        u8 e[16];
        for (u32 i = 0; i < 4; ++i) {
            Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(e + 4 * i), random.Unk_171e1e0());
        }
        memset(e, 0, 16);
        u8 out[16];
        Unk_1655ca0(out, e, 16, nullptr, 0, &parameters);
        Unk_1660a50_Push(self, Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(out + 0)));
        Unk_1660a50_Push(self, Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(out + 4)));
        Unk_1660a50_Push(self, Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(out + 8)));
        Unk_1660a50_Push(self, Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(out + 12)));
    }
    u32 index = self->field_4;
    u32 value = self->field_8[index & 3];
    self->field_4 = (index + 1) & 3;
    self->field_0 = self->field_0 - 1;
    return value;
}

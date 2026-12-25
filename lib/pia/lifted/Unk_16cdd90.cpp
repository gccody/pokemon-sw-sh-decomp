// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749ef0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
    void operator=(const nn::pia::Unk_1652c70&);
    ~Unk_1652c70();
    u64 _0[0x3];
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct nn::pia::Unk_1749cf0 {
    void Unk_1749f10(const nn::pia::Unk_1652c70&);
    void Unk_1749f00(const nn::pia::Unk_1652c70&);
};
struct Unk_16cdd90_Self {
    u64 _0[0x1];
    u8 field_8[0x9c];
    u16 field_a4;
    u8 _a6[0x6];
    u16 field_ac;
    u16 field_ae;
};
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_ae, 0xae);
bool Unk_1749ef0_check(const Unk_1749ef0*);
void* Unk_1749ce0_get(const Unk_1749ce0*);
void* Unk_1749cd0_get(const Unk_1749cd0*);

// 0x71016cdd90
void Unk_16cdd90(void* a0) {
    Unk_16cdd90_Self* self = static_cast<Unk_16cdd90_Self*>(a0);
    u16 v0 = self->field_ae;
    u16 v1 = self->field_ac;
    u16 v2 = v0 - v1;
    if (static_cast<u16>(v2 | v1) == 0) {
        return;
    }
    s32 v3 = self->field_a4 % static_cast<u16>(v2 + 1) + v1;
    nn::pia::Unk_1652c70 l0;
    if (Unk_1749ef0_check(reinterpret_cast<const Unk_1749ef0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)))) {
        *(&l0) = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749ce0_get(reinterpret_cast<const Unk_1749ce0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8))));
        l0.field_18 = v3;
        reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749f10(l0);
    } else {
        *(&l0) = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749cd0_get(reinterpret_cast<const Unk_1749cd0*>(reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8))));
        l0.field_18 = v3;
        reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_8)->Unk_1749f00(l0);
    }
}

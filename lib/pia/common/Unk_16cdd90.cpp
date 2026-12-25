// Scope: common
#include "pia/common/Unk_165fb10.h"
struct Unk_1749cd0; struct Unk_1749ce0; struct Unk_1749ef0;
void* Unk_1749cd0_get(const Unk_1749cd0*);
void* Unk_1749ce0_get(const Unk_1749ce0*);
bool Unk_1749ef0_check(const Unk_1749ef0*);
namespace nn { namespace pia { class Unk_1749cf0 { public: void Unk_1749f00(const Unk_1652c70& value); void Unk_1749f10(const Unk_1652c70& value); u8 _0[0x80]; }; }}
struct Unk_16cdd90_Self { u64 _0; nn::pia::Unk_1749cf0 field_8; u8 _88[0x1c]; u16 field_a4; u16 _a6[3]; u16 field_ac; u16 field_ae; };
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_16cdd90_Self, field_ac, 0xac);

// 0x71016cdd90
void Unk_16cdd90(void* a0) {
    Unk_16cdd90_Self* self = static_cast<Unk_16cdd90_Self*>(a0);
    u16 range = self->field_ae - self->field_ac;
    u16 first = self->field_ac;
    if (range == 0 && first == 0) {
        return;
    }
    ++range;
    u16 port = self->field_a4 % range + first;
    nn::pia::Unk_1652c70 address;
    if (Unk_1749ef0_check(reinterpret_cast<const Unk_1749ef0*>(&self->field_8))) {
        address = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749ce0_get(reinterpret_cast<const Unk_1749ce0*>(&self->field_8)));
        address.field_18 = port;
        self->field_8.Unk_1749f10(address);
    } else {
        address = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749cd0_get(reinterpret_cast<const Unk_1749cd0*>(&self->field_8)));
        address.field_18 = port;
        self->field_8.Unk_1749f00(address);
    }
}

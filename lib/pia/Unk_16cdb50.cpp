// Scope: common
// Pia: a station whose address has changed.
#include <types.h>
#include "pia/common/Unk_1749cd0.h"

struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749ee0;
struct Unk_1749ef0;
struct Unk_1749fc0;
void* Unk_1749cd0_get(const Unk_1749cd0*);
void* Unk_1749ce0_get(const Unk_1749ce0*);
bool Unk_1749ee0_check(const Unk_1749ee0*);
bool Unk_1749ef0_check(const Unk_1749ef0*);
void Unk_1749fc0_set(Unk_1749fc0*, bool);

inline nn::pia::Unk_165fb30::~Unk_165fb30() {}

struct Unk_16cdb50_Self {
    u64 _0;
    nn::pia::Unk_1749cf0 field_8;
    u64 field_88;
    u8 _90[0x14];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_16cdb50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cdb50_Self, field_a4, 0xa4);

// The accessors' `this`, which the leaf files name one by one.
template <typename T>
inline const T* Unk_As(const nn::pia::Unk_1749cf0& location) {
    return reinterpret_cast<const T*>(&location);
}

// 0x71016cdb50
void Unk_16cdb50(void* a0, void* a1) {
    auto* self = static_cast<Unk_16cdb50_Self*>(a0);
    auto& other = *static_cast<const nn::pia::Unk_1749cf0*>(a1);
    if (self->field_8.Unk_1749cf0_get().Unk_165fd40(other.Unk_1749cf0_get()))
        return;
    if (self->field_88 != 0 && !Unk_1749ee0_check(Unk_As<Unk_1749ee0>(self->field_8)))
        return;
    u16 port = self->field_8.Unk_1749cf0_get().field_8.field_18;
    nn::pia::Unk_1652c70 address;
    if (Unk_1749ef0_check(Unk_As<Unk_1749ef0>(self->field_8))) {
        address = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749ce0_get(Unk_As<Unk_1749ce0>(self->field_8)));
        address.field_18 = other.Unk_1749cf0_get().field_8.field_18;
        self->field_8.Unk_1749f10(address);
        Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(&self->field_8), true);
    } else {
        address = *static_cast<nn::pia::Unk_1652c70*>(Unk_1749cd0_get(Unk_As<Unk_1749cd0>(self->field_8)));
        address.field_18 = other.Unk_1749cf0_get().field_8.field_18;
        self->field_8.Unk_1749f00(address);
        Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(&self->field_8), false);
    }
    if (port != other.Unk_1749cf0_get().field_8.field_18)
        self->field_a4 = 0;
}

// Scope: common
//
// Whether a side whose turn it is has a Pokemon left to send. Placeholder names: rename once the
// classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7cb850;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7fe310;
struct Unk_801890;

struct Unk_7e7050_Self {
    u8 _0[0x60];
    void* field_60;  // the main module
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_7e7050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e7050_Self, field_68, 0x68);

struct Unk_7ca1c0;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_7c5910(void* self, u8 client);
u8 Unk_7cb850_getField174(const Unk_7cb850*);
bool Unk_7cce80(void* self, u8 side, u8 client);
bool Unk_7e7b50(void*);
const Unk_7fc430_Party* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 client);
void* Unk_7ed5e0(Unk_7ecc90_Con* self, u8 position);
bool Unk_7ef2b0_call(void* poke);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
const Unk_801890* Unk_7fe310_getField248(const Unk_7fe310* self);
bool Unk_801890_check(const Unk_801890*);

// The Pokemon.
static inline Unk_7ecc90_Con* Pokes(const Unk_7e7050_Self* self) {
    return Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(self->field_68));
}

// 0x71007e7050
bool Unk_7e7050(void* a0) {
    Unk_7e7050_Self* self = static_cast<Unk_7e7050_Self*>(a0);
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_60)) != 2)
        return false;
    if (Unk_7e7b50(self->field_60) && !Unk_7fc2f0(Unk_7ed1b0(Pokes(self), 0)))
        return false;
    if (Unk_801890_check(Unk_7fe310_getField248(static_cast<const Unk_7fe310*>(self->field_68))))
        return false;
    const u8 side = Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(self->field_60));
    for (u8 i = 0; i < 5; ++i) {
        if (Unk_7c5910(self->field_60, i) && Unk_7cce80(self->field_60, side, i) &&
            Unk_7fc2f0(Unk_7ed1b0(Pokes(self), i)))
            return Unk_7ef2b0_call(Unk_7ed5e0(Pokes(self), 4));
    }
    return false;
}

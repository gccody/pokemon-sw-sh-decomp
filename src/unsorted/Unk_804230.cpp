// Scope: common
// The start of the walk 0x7100804480 goes on with, over all sides' Pokemon.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_804230_Self {
    u64 _0[0x1];
    void* field_8;
    const Unk_7fe1d0* field_10;
    u8 field_18;
    u8 field_19;
    bool field_1a;
};
PKMN_OFFSET_ASSERT(Unk_804230_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_804230_Self, field_1a, 0x1a);
bool Unk_7c5910(void* self, u8 side);
u32 Unk_7cb2c0(void* self, u8 side);
void* Unk_7ed1b0(const Unk_7ecc90_Con* self, u32 side);
bool Unk_7ef2b0_call(void* poke);
void* Unk_7fc450(Unk_7fc430_Party* self, u8 index);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0* self);

// 0x7100804230
// Starts the walk over: at the first side's first Pokemon that can still
// battle, or (field_1a) at its end if there's none.
void Unk_804230(void* a0) {
    Unk_804230_Self* self = static_cast<Unk_804230_Self*>(a0);
    self->field_18 = 0;
    self->field_19 = 0;
    self->field_1a = true;
    for (u8 i = 0; i < 5; ++i) {
        if (!Unk_7c5910(self->field_8, i))
            continue;
        Unk_7fc430_Party* party = static_cast<Unk_7fc430_Party*>(Unk_7ed1b0(
            static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(self->field_10)), i));
        u32 count = Unk_7cb2c0(self->field_8, i);
        for (u8 j = 0; j < count; ++j) {
            void* poke = Unk_7fc450(party, j);
            if (poke != nullptr && !Unk_7ef2b0_call(poke)) {
                self->field_18 = i;
                self->field_19 = j;
                self->field_1a = false;
                return;
            }
        }
    }
}

// Scope: common
#include <types.h>

struct Unk_14a9c50;
struct Unk_14d5a10;
struct Unk_14d6820;

struct Unk_e82780_Part {
    u8 _0[0x170];
    bool field_170;
};
PKMN_OFFSET_ASSERT(Unk_e82780_Part, field_170, 0x170);

struct Unk_e82780_Self {
    u8 _0[0xa8];
    Unk_e82780_Part* field_a8;
    u8 _b0[0x208];
    Unk_e82780_Part* field_2b8;
    u8 _2c0[0x168];
    void* field_428;
    Unk_14d5a10* field_430;
    Unk_14d6820* field_438;
    Unk_14a9c50* field_440;
    bool field_448;
    bool field_449;
    bool field_44a;
    u8 _44b[0x46];
    bool field_491;
};
PKMN_OFFSET_ASSERT(Unk_e82780_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_e82780_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_e82780_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_e82780_Self, field_491, 0x491);

u32 Unk_14d5a10_get(const Unk_14d5a10*);
u32 Unk_14a9c50_get(const Unk_14a9c50*);
bool Unk_14d6820_check(const Unk_14d6820*);
bool Unk_14bd810(void*);
void Unk_14d68a0(void*);
void Unk_14d5a90(void*);
void Unk_14a9c70(void*);

// Whether every part that exists is ready; each one of the last three gets its next step once.
// 0x7100e82780, Shield 0x7100e827b0
bool Unk_e82780(void* a0) {
    Unk_e82780_Self* self = static_cast<Unk_e82780_Self*>(a0);
    bool ready430 = self->field_430 != nullptr ? Unk_14d5a10_get(self->field_430) == 1 : true;
    bool ready440 = self->field_440 != nullptr ? Unk_14a9c50_get(self->field_440) == 1 : true;
    bool readyA8 = self->field_a8 != nullptr ? self->field_a8->field_170 : false;
    bool ready2b8 =
        self->field_491 ? (self->field_2b8 != nullptr ? self->field_2b8->field_170 : false) : true;
    bool ready438 = self->field_438 != nullptr ? Unk_14d6820_check(self->field_438) : true;
    bool ready428 = self->field_428 != nullptr ? Unk_14bd810(self->field_428) : true;
    bool ready = ready428 & ready438 & ready2b8 & readyA8 & ready440 & ready430;
    if (self->field_438 != nullptr && Unk_14d6820_check(self->field_438) && !self->field_449) {
        Unk_14d68a0(self->field_438);
        self->field_449 = true;
    }
    if (self->field_430 != nullptr && ready430 && !self->field_448) {
        Unk_14d5a90(self->field_430);
        self->field_448 = true;
    }
    if (self->field_440 != nullptr && ready440 && !self->field_44a) {
        Unk_14a9c70(self->field_440);
        self->field_44a = true;
    }
    return ready;
}

// Scope: common
// The battle's main module (0x71007cc460 to 0x71007cc8f0): what it does for
// each of its five clients' objects (+0x198), for those the rule has.
// Placeholder names: rename once the class is known.
#include <types.h>

// The battle's setup, as far as these functions read it.
struct Unk_7cc460_Setup {
    u8 _0[0x3a5];
    u8 field_3a5;
    u8 _3a6;
    u8 field_3a7;
};
PKMN_OFFSET_ASSERT(Unk_7cc460_Setup, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7cc460_Setup, field_3a7, 0x3a7);

// A client's object (src/unsorted/leaf/Unk_7ce130.cpp names its functions
// after placeholder structs of their own).
struct Unk_7d0c10;
struct Unk_7d3a50;
struct Unk_7fe1d0;
struct Unk_7e37b0_Self;

struct Unk_7c2d80_Main {
    u8 _0[0x88];
    Unk_7cc460_Setup* field_88;
    u8 _90[0xb8 - 0x90];
    u64 field_b8;
    u8 _c0[0x150 - 0xc0];
    u32 field_150;
    u8 _154[0x16c - 0x154];
    u32 field_16c;
    u8 _170[0x174 - 0x170];
    u8 field_174;
    u8 _175[0x188 - 0x175];
    Unk_7e37b0_Self* field_188;
    u8 _190[0x198 - 0x190];
    Unk_7d0c10* field_198[5];
    u8 _1c0[0x5f0 - 0x1c0];
    Unk_7fe1d0* field_5f0;
    u8 _5f8[0x610 - 0x5f8];
    Unk_7fe1d0* field_610;
};
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c2d80_Main, field_610, 0x610);

bool Unk_7faf80(u32 rule, u8 arg1, u32 client);
// Returns its flag as a bool (tested with tbz).
bool Unk_7d3a50_get(const Unk_7d3a50* self);
void Unk_7d0c10_set(Unk_7d0c10* self);
void Unk_7d0c20(Unk_7d0c10* self, u16 value);
void Unk_7d0c90(Unk_7d0c10* self);
u32 Unk_8048c0(u8 value);
void Unk_7f7080(u64 self);
void Unk_7c7a10(void* self, void* setup);
void Unk_7fdf80(Unk_7fe1d0* self, Unk_7c2d80_Main* main);
void Unk_7c7ca0(Unk_7c2d80_Main* self, Unk_7fe1d0* party, u8 index, bool second);
void Unk_7e3ba0(Unk_7e37b0_Self* self);

// 0x71007cc460
bool Unk_7cc460(const Unk_7c2d80_Main* self) {
    if (self->field_88->field_3a7 != 1)
        return false;
    const Unk_7d0c10* object = self->field_198[self->field_174];
    if (!Unk_7d3a50_get(reinterpret_cast<const Unk_7d3a50*>(object)))
        return false;
    const_cast<Unk_7c2d80_Main*>(self)->field_16c = 2;
    return true;
}

// 0x71007cc4d0
void Unk_7cc4d0(const Unk_7c2d80_Main* self) {
    for (u32 i = 0; i < 5; i++) {
        if (Unk_7faf80(self->field_150, self->field_88->field_3a5, i))
            Unk_7d0c10_set(self->field_198[i]);
    }
}

// 0x71007cc5a0
void Unk_7cc5a0(Unk_7c2d80_Main* self, u16 value) {
    Unk_7f7080(self->field_b8);
    Unk_7c7a10(self, self->field_88);
    Unk_7fdf80(self->field_5f0, self);
    Unk_7fdf80(self->field_610, self);
    for (u32 i = 0; i < 5; i++) {
        if (Unk_7faf80(self->field_150, self->field_88->field_3a5, i)) {
            Unk_7c7ca0(self, self->field_610, i, true);
            Unk_7c7ca0(self, self->field_5f0, i, false);
            Unk_7d0c20(self->field_198[i], value);
        }
    }
    Unk_7e3ba0(self->field_188);
}

// 0x71007cc770
void Unk_7cc770(const Unk_7c2d80_Main* self) {
    for (u32 i = 0; i < 5; i++) {
        if (Unk_7faf80(self->field_150, self->field_88->field_3a5, i))
            Unk_7d0c90(self->field_198[i]);
    }
}

// 0x71007cc840
Unk_7d0c10* Unk_7cc840(const Unk_7c2d80_Main* self, u8 client) {
    if (Unk_7faf80(self->field_150, self->field_88->field_3a5, client))
        return self->field_198[client];
    return nullptr;
}

// 0x71007cc890
Unk_7d0c10* Unk_7cc890(const Unk_7c2d80_Main* self, u8 pokeId) {
    u8 client = Unk_8048c0(pokeId);
    if (Unk_7faf80(self->field_150, self->field_88->field_3a5, client))
        return self->field_198[client];
    return nullptr;
}

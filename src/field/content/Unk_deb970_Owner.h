#pragma once
// What HaxeSymbolPokemonObject::field_0 points to (the symbol-encounter Pokemon it
// wraps), as the object's constructor, binding, transform, visibility and species
// functions at 0x7100deb970-0x7100debcdc see it. Placeholder names until the class is
// known; Unk_debce0_Owner.h has the parameters the other getters read.
#include <arm_neon.h>

#include <types.h>

// A rotation, as HaxeFieldFunc::GetPlayerRot (src/field/content/Unk_e36370.cpp) has it:
// Unk_971950 turns it into angles in radians.
struct Unk_e36820_Rotation {
    float field_0;
    float field_4;
    float field_8;
    float field_c;
};
PKMN_SIZE_ASSERT(Unk_e36820_Rotation, 0x10);

// The Pokemon's parameters, 0x180 bytes at 0x8f0, copied by value: its script name
// (also the name Unk_d0b4a0 hashes), special leave and move type are strings.
struct Unk_deb970_Params {
    char field_0[0x40];
    u8 _40[0xc0 - 0x40];
    char field_c0[0x40];
    char field_100[0x40];
    u8 _140[0x180 - 0x140];
};
PKMN_OFFSET_ASSERT(Unk_deb970_Params, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_deb970_Params, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_deb970_Params, 0x180);

struct Unk_deb970_Owner {
    Unk_deb970_Params Unk_GetParams() const { return field_8f0; }
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = true;
        vst1q_f32(&field_a0.field_0, rotation);
    }
    void Unk_SetPosition(float32x4_t pos) {
        field_b0 = pos;
        field_c0 = true;
    }
    void Unk_SetVisible(bool visible) { field_238 = visible; }

    u8 _0[0xa0];
    Unk_e36820_Rotation field_a0;
    float32x4_t field_b0;  // the position
    bool field_c0;         // set when the position or rotation changes
    u8 _c1[0x1a0 - 0xc1];
    u64 field_1a0;  // the unique hash
    u8 _1a8[0x238 - 0x1a8];
    bool field_238;  // visible
    u8 _239[0x8f0 - 0x239];
    Unk_deb970_Params field_8f0;
    u8 _a70[0xb21 - 0xa70];
    bool field_b21;  // recovery
    bool field_b22;  // delete requested
};
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_b21, 0xb21);
PKMN_OFFSET_ASSERT(Unk_deb970_Owner, field_b22, 0xb22);

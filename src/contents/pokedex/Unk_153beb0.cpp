// Scope: common
//
// Where the Pokedex's registration app puts the caught Pokemon.
#include "contents/pokedex/Unk_register.h"

// Copies a Pokemon.
class Unk_23a7aa8;
void Unk_76f6c0(void* self, Unk_23a7aa8& pokemon);
// What the save data holds: the boxes' Pokemon (+0x220) and which box is shown
// (+0x228).
struct Unk_24ba4e0_Type {
    u8 _0[0x220];
    Unk_239a418_Ref2<Unk_239a418> field_220;
    Unk_239a418_Ref2<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_1354890;
u32 Unk_1354890_getField56e(const Unk_1354890* self);
bool Unk_134f7c0(void* boxes, void* pokemon, void* arg2, void* box, void* slot);

struct Unk_153beb0_Data {
    u8 _0[0x8];
    Unk_239a418* field_8;
};
struct Unk_153beb0_App {
    u8 _0[0x60];
    Unk_153beb0_Data* field_60;
    u8 _68[0x10];
    Unk_239a418* field_78;
    Unk_239a418* field_80;
};
PKMN_OFFSET_ASSERT(Unk_153beb0_App, field_80, 0x80);

// What holds the party, itself held only while it's read.
inline const Unk_24ba5a8_Holder* Unk_GetHolder() {
    Unk_239a418_Ref2<Unk_239a418> holder = Unk_24ba5a8->field_90;
    return reinterpret_cast<const Unk_24ba5a8_Holder*>(holder.m_ptr);
}

inline bool Unk_Put(void* boxes,
                    Unk_239a418_Ref<Unk_239a418> pokemon,
                    Unk_239a418_Ref<Unk_239a418> arg2,
                    u32* box,
                    u32* slot) {
    return Unk_134f7c0(boxes, &pokemon, &arg2, box, slot);
}

// Puts a Pokemon in the boxes, from the one that's shown: whether there was
// room.
// 0x710153c0b0
bool Unk_153c0b0(void* app, Unk_239a418_Ref<Unk_239a418> pokemon) {
    Unk_153beb0_App* self = static_cast<Unk_153beb0_App*>(app);
    Unk_GetHolder();
    Unk_239a418_Ref2<Unk_239a418> shown = Unk_24ba4e0->field_228;
    Unk_239a418_Ref2<Unk_239a418> boxes = Unk_24ba4e0->field_220;
    u32 box = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(shown.m_ptr));
    u32 slot = 0;
    return Unk_Put(boxes.m_ptr, Unk_239a418_Ref<Unk_239a418>(pokemon.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_78), &box, &slot);
}

// 0x710153beb0
bool Unk_153beb0(void* app, u32 kind, u32 slot) {
    Unk_153beb0_App* self = static_cast<Unk_153beb0_App*>(app);
    Unk_239a418_Ref2<Unk_239a418> party = Unk_GetHolder()->field_58;
    switch (kind) {
        case 0:
            if (Unk_CountPokemon(party) == 6)
                return false;
            Unk_AsParty(party)->vf5(self->field_60->field_8);
            return true;
        case 1: {
            return Unk_153c0b0(app, Unk_239a418_Ref<Unk_239a418>(self->field_60->field_8));
        }
        case 2: {
            if (slot > 5)
                return false;
            Unk_76f6c0(self->field_80,
                       *reinterpret_cast<Unk_23a7aa8*>(Unk_AsParty(party)->vf10(slot)));
            Unk_AsParty(party)->vf6(slot, self->field_60->field_8);
            return Unk_153c0b0(app, Unk_239a418_Ref<Unk_239a418>(self->field_80));
        }
    }
    return false;
}

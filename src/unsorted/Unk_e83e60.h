#pragma once
// What the views of the UI find in their panes by a name's hash: buttons with sounds and what runs
// when they're chosen, and the texts they fill in. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_24450e8.h"

struct Unk_23f4760;
struct Unk_e7f7c0;

// What Unk_e83e60 finds: its sounds and what runs when it's chosen.
class Unk_e83e60_Object : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    u64 field_f8;
    Unk_24450e8_Name field_100;
    Unk_24450e8_Name field_120;
    u8 _140[0x1];
    bool field_141;
    u8 _142[0xe];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_e83e60_Object, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_e83e60_Object, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e83e60_Object, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_e83e60_Object, field_150, 0x150);

// What holds a message file.
struct Unk_e83e60_Owner {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

// A view's +0x60: its scene, which names the message file.
struct Unk_e83e60_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e83e60_Scene, field_b0, 0xb0);

struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};

Unk_239a418* Unk_e84190(Unk_23f4760*, const u64&);
Unk_239a418* Unk_e84310(Unk_23f4760*, const u64&);
Unk_e83e60_Object* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_f0cc60(Unk_239a418*, Unk_f0cc60_Query*, bool);

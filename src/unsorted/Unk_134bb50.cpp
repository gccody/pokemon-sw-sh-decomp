// Scope: common
//
// The writes of an object's twelve values to a block store, by key. Placeholder names: rename once
// the classes are known.
#include "battle/battle_engine/Unk_137af00.h"

// The other write of a u16 (0x710134c180) and of a u32 (0x710134c2b0).
bool Unk_134c180(Unk_13471e0_Store* self, const u32& key, const u16& value);
bool Unk_134c2b0(Unk_13471e0_Store* self, const u32& key, const u32& value);

struct Unk_134bb50_Self {
    u8 _0[0x60];
    u16 field_60;
    u16 field_62;
    u32 field_64;
    u32 field_68;
    u16 field_6c;
    u16 field_6e;
    u8 field_70;
    u8 field_71;
    u8 field_72;
    u8 field_73;
    u8 field_74;
    u8 field_75;
};
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_73, 0x73);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_134bb50_Self, field_75, 0x75);

// 0x710134bb50
void Unk_134bb50(u64 a0) {
    Unk_134bb50_Self* self = reinterpret_cast<Unk_134bb50_Self*>(a0);
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0xf0576532);
        Unk_134c180(store, key.field_0, self->field_60);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0xfeb13d33);
        Unk_134c180(store, key.field_0, self->field_62);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x436caf2b);
        Unk_134c2b0(store, key.field_0, self->field_64);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x0d477836);
        Unk_134c2b0(store, key.field_0, self->field_68);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x6226f5ad);
        Unk_1345aa0(store, key.field_0, self->field_6c);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x5f74fcee);
        Unk_1345aa0(store, key.field_0, self->field_6e);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x0e411743);
        Unk_134c3e0(store, key.field_0, self->field_70);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0xe2950da8);
        Unk_134c3e0(store, key.field_0, self->field_71);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x439116a4);
        Unk_134c3e0(store, key.field_0, self->field_72);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0xee7b2abd);
        Unk_134c3e0(store, key.field_0, self->field_73);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0xce4ac6fa);
        Unk_134c3e0(store, key.field_0, self->field_74);
    }
    {
        Unk_13471e0_Store* store = Unk_137e480(Unk_24ba4e0, 0);
        Unk_2432ba8_Key key = Unk_2432ba8_MakeKey(0x29e026c7);
        Unk_134c3e0(store, key.field_0, self->field_75);
    }
}

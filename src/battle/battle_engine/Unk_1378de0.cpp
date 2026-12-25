// Scope: common
// Unk_2432ae0 (src/battle/battle_engine/Unk_1379600.h): vf9, the u16 at
// +0x4b00, and the form, flags and values its table records per species.
#include <types.h>

#include "battle/battle_engine/Unk_1378600.h"
#include "battle/battle_engine/Unk_137af00.h"

// 0x710135e4d0: writes a bool by key.
bool Unk_135e4d0(Unk_13471e0_Store* self, const u32& key, const bool& value);

// 0x710076bc00: whether a species has a form.
bool Unk_76bc00(u32 species, u32 form);
// Selects the personal data of a species' form (src/battle/battle_engine/
// Unk_7ee6b0.h).
void Unk_76bc60(u32 species, u16 form);
// Reads a field of the selected personal data.
u32 Unk_76bc80(u32 param);

// The number of form bits of the species that have more than one (as in
// src/battle/battle_engine/Unk_1379600.cpp).
struct Unk_1378de0_FormCount {
    u16 field_0;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_1378de0_FormCount, 0x4);

extern const Unk_1378de0_FormCount Unk_1f342ec[144];

static u32 Unk_FormCount(u32 species) {
    for (u32 i = 0; i < 144; i++) {
        if (Unk_1f342ec[i].field_0 == species)
            return Unk_1f342ec[i].field_2;
    }
    return 1;
}

// 0x7101378de0
void Unk_2432ae0::vf9() {
    Unk_1378600_T& data = Unk_1378600_Data(this);
    Unk_13471e0_Store* store = Unk_1378600_Store();
    {
        const Unk_1378ed0_R& table = reinterpret_cast<const Unk_1378ed0_R&>(field_60.field_0);
        u64 size = sizeof(field_60.field_0);
        store->Unk_13456e0(Unk_1f3452c, table, size);
    }
    Unk_1345aa0(store, Unk_1f34530, data.field_4b00);
    Unk_134c3e0(store, Unk_1f34534, data.field_4b02);
    Unk_134c3e0(store, Unk_1f34538, data.field_4b03);
    {
        Unk_1379010_T* records = reinterpret_cast<Unk_1379010_T*>(&data.field_4b08);
        u64 size = sizeof(data.field_4b08);
        store->Unk_13456e0(Unk_1f3453c, records, size);
    }
    Unk_135e4d0(store, Unk_1f34540, data.field_4ba8);
}

// 0x7101379150
void Unk_1379150(Unk_2432ae0* self, u16 value) {
    Unk_1378600_Data(self).field_4b00 = value;
}

// 0x7101379160
u16 Unk_1379160(const Unk_2432ae0* self) {
    return Unk_1378600_Data(self).field_4b00;
}

// 0x7101379170: records a species' form (the first that it has, when it
// hasn't this one), unless field_14 is 2 and the species has the form that
// stands for, and field_8 and field_c.
// NON_MATCHING: two differences. The default case's compare has its operands
// the other way round (`cmp count, value; csel hi` in the original), and the
// original sets field_c's bit with a csel on `tst #1` after storing the form,
// where this merges both into bfi/bfxil (a bool field_c doesn't change it).
void Unk_2432ae0::Unk_1379170(u32 species, u32 field_8, u8 field_c, u32 form, u32 field_14) {
    Unk_1378600_Entry* entry = reinterpret_cast<Unk_1378600_Entry*>(Unk_GetEntry(species));
    if (entry == nullptr)
        return;
    if (field_14 == 2 && Unk_1379460(Unk_1379460_Arg(), species)) {
        entry->field_20_15 = 0;
        entry->field_20_28 = 1;
    } else {
        entry->field_20_28 = 0;
        u16 value = form;
        switch (species) {
            case 774:
                if (value < 7)
                    value = 0;
                break;
            case 718:
                if (value == 3)
                    value = 0;
                else if (value == 2)
                    value = 1;
                break;
            case 658:
                if (value == 1)
                    value = 0;
                break;
            default:
                if (value >= Unk_FormCount(species))
                    value = 0;
                break;
        }
        if (species != 869 && !Unk_76bc00(species, value)) {
            for (u32 i = 0; i < Unk_FormCount(species); i++) {
                if (Unk_76bc00(species, i)) {
                    value = i;
                    break;
                }
            }
        }
        entry->field_20_15 = static_cast<u8>(value);
    }
    entry->field_20_29 = field_8;
    entry->field_20_31 = field_c;
}

// 0x71013794f0: what Unk_1379170 recorded for a species (false when it has
// no entry). Species 869's form is split into its two form numbers.
// NON_MATCHING: the original stores *second in each branch (a str in each)
// where this stores it once after them, so the branches become csels.
bool Unk_13794f0(Unk_2432ae0* self,
                 u32 species,
                 u32* field_8,
                 u8* field_c,
                 u16* form,
                 u32* second,
                 u8* field_28) {
    Unk_1378600_Entry* entry = reinterpret_cast<Unk_1378600_Entry*>(self->Unk_GetEntry(species));
    if (entry == nullptr)
        return false;
    u16 value = entry->field_20_15;
    if (species == 869) {
        *second = value % 7;
        value /= 7;
    } else {
        *second = 0;
    }
    *form = value;
    Unk_76bc60(species, value);
    if (Unk_76bc80(0x14) == 0xff)
        *field_8 = 2;
    else
        *field_8 = entry->field_20_29;
    *field_c = entry->field_20_31;
    *field_28 = entry->field_20_28;
    return true;
}

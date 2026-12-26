// Scope: common
// What a Pokemon's resource is found by, changed to what there is one for (Unk_12f8380 looks for
// it with less and less). Placeholder names: rename once the classes are known.
#include <types.h>

// An entry's key.
struct Unk_12f8380_Key {
    u16 species : 16;
    u16 form : 16;
    bool field_32 : 1;
    bool field_33 : 1;
    bool field_34 : 1;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_12f8380_Key, 0x10);

// Finds what's kept by a key; null when there's nothing.
struct Unk_b79260_Key {
    u64 field_0;
    u64 field_8;
};
u64 Unk_b79260(void* map, Unk_b79260_Key key);

struct Unk_12f8380_Self {
    bool Unk_Has(const Unk_12f8380_Key& key) const {
        return Unk_b79260(field_170, reinterpret_cast<const Unk_b79260_Key&>(key)) != 0;
    }

    u8 _0[0x170];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_12f8380_Self, field_170, 0x170);

struct Unk_12f85b0_Return {
    Unk_12f85b0_Return(const Unk_12f85b0_Return& other)
        : field_0(other.field_0),
          field_4(other.field_4),
          field_8(other.field_8),
          field_c(other.field_c),
          field_d(other.field_d),
          field_10(other.field_10),
          field_14(other.field_14),
          field_18(other.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_12f85b0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12f85b0_Return, field_18, 0x18);

// The same with flags for bytes.
struct Unk_12f8380_Info {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    bool field_c;
    bool field_d;
};
PKMN_OFFSET_ASSERT(Unk_12f8380_Info, field_c, 0xc);

// The first key there's a resource for: as it is or without field_33, then with the other sex, and
// all of it again with form 0. With none it's Pikachu's.
// 0x71012f8380
Unk_12f8380_Key Unk_12f8380(void* a0, const void* a1) {
    const Unk_12f8380_Self* self = static_cast<const Unk_12f8380_Self*>(a0);
    const Unk_12f8380_Info& info = *static_cast<const Unk_12f8380_Info*>(a1);
    Unk_12f8380_Key key;
    key.species = info.field_0;
    key.form = info.field_4;
    key.field_32 = info.field_8 == 1;
    key.field_33 = info.field_c;
    key.field_34 = info.field_d;
    key.field_8 = 0;
    Unk_12f8380_Key found;
    for (u32 form = 0; form < 2; ++form) {
        for (u32 sex = 0; sex < 2; ++sex) {
            for (u32 plain = 0; plain < 2; ++plain) {
                found = key;
                if (plain == 1) {
                    if (!key.field_33)
                        continue;
                    found.field_33 = false;
                }
                if (sex == 1)
                    found.field_32 = !key.field_32;
                if (form == 1) {
                    if (found.form == 0)
                        continue;
                    found.form = 0;
                }
                if (self->Unk_Has(found))
                    return found;
            }
        }
    }
    found.species = 25;
    found.form = 0;
    found.field_32 = false;
    found.field_33 = false;
    found.field_34 = false;
    self->Unk_Has(found);
    return found;
}

// NON_MATCHING: the original takes the found species and field_32 from the key again where it uses
// them; here they're the values the comparison made.
// 0x71012f85b0
Unk_12f85b0_Return Unk_12f85b0(void* a0, void* a1) {
    const Unk_12f85b0_Return& info = *static_cast<const Unk_12f85b0_Return*>(a1);
    const u16 species = info.field_0;
    const u16 form = info.field_4;
    const u32 sex = info.field_8;
    const u8 c = info.field_c;
    const u8 d = info.field_d;
    const Unk_12f8380_Key found = Unk_12f8380(a0, a1);
    Unk_12f85b0_Return result(info);
    if (species == found.species) {
        if (form == found.form && (sex == 1) == found.field_32 && (c != 0) == found.field_33 &&
            (d != 0) == found.field_34)
            return result;
        result.field_0 = found.species;
        result.field_4 = found.form;
        if (!found.field_32)
            result.field_8 = result.field_8 == 2 ? 2 : 0;
        else
            result.field_8 = 1;
    } else {
        result.field_0 = found.species;
        result.field_4 = found.form;
        result.field_8 = found.field_32;
    }
    result.field_c = found.field_33;
    result.field_d = found.field_34;
    return result;
}

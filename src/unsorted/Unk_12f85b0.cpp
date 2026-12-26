// Scope: common
// What a Pokemon's resource is found by, changed to what there is one for (Unk_12f8380 looks for
// it with less and less). Placeholder names: rename once the classes are known.
#include <types.h>

// An entry's key.
struct Unk_12f8380_Key {
    u16 species;
    u16 form;
    u32 field_32 : 1;
    u32 field_33 : 1;
    u32 field_34 : 1;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_12f8380_Key, 0x10);
Unk_12f8380_Key Unk_12f8380(void* self, const void* info);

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

// NON_MATCHING: the original takes the found species from the key again where it stores it; here
// it's the value the comparison made.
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
        if (form == found.form && (sex == 1) == (found.field_32 != 0) &&
            (c != 0) == (found.field_33 != 0) && (d != 0) == (found.field_34 != 0))
            return result;
        result.field_0 = found.species;
        result.field_4 = found.form;
        if (found.field_32)
            result.field_8 = 1;
        else
            result.field_8 = result.field_8 == 2 ? 2 : 0;
    } else {
        result.field_0 = found.species;
        result.field_4 = found.form;
        result.field_8 = found.field_32;
    }
    result.field_c = found.field_33;
    result.field_d = found.field_34;
    return result;
}

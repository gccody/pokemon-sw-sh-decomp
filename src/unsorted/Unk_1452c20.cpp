// Scope: common
// What a Pokemon is made from (src/unsorted/lifted/Unk_1452ac0.cpp), filled in from the record of
// a team's member. Placeholder names: rename once the classes are known.
#include <types.h>

// A xorshift128+ generator.
class Unk_1452c20_Random {
public:
    explicit Unk_1452c20_Random(u64 seed) : field_8(0x82a2b175229d6a5b), field_0(seed) {}

    u64 Next() {
        u64 x = field_0;
        const u64 y = field_8;
        field_0 = y;
        x ^= x << 23;
        field_8 = x ^ y ^ (y >> 5) ^ (x >> 18);
        return field_8 + y;
    }

    u64 field_8;
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_1452c20_Random, 0x10);

// The record.
struct Unk_1452c20_Record {
    u8 field_0_0 : 4;  // which sex
    u8 field_0_4 : 4;  // which ability, counted from 1
    u8 field_1;
    u8 _2[0xa - 0x2];
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 _10[0x1c - 0x10];
    u32 field_1c_0 : 5;
    u32 field_1c_5 : 5;
    u32 field_1c_10 : 5;
    u32 field_1c_15 : 5;
    u32 field_1c_20 : 5;
    u32 field_1c_25 : 5;
    u32 field_1c_30 : 1;
};
PKMN_OFFSET_ASSERT(Unk_1452c20_Record, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1452c20_Record, field_e, 0xe);
PKMN_SIZE_ASSERT(Unk_1452c20_Record, 0x20);

// What it's made from (as in src/contents/pokecamp/source/Unk_11b9140.cpp).
struct Unk_1452c20_Spec {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u16 field_2c;
    u16 field_2e;
    u16 field_30;
    u16 field_32;
    u8 field_34;
    u8 _35;
    u16 field_36[6];
};
PKMN_OFFSET_ASSERT(Unk_1452c20_Spec, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1452c20_Spec, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1452c20_Spec, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1452c20_Spec, field_36, 0x36);

// The species whose numbers are asked for next, and one of them (0x14: how many are female).
void Unk_76bc60(u32 species, u16 form);
u32 Unk_76bc80(u32 param);
struct Unk_1453cb0;
u32 Unk_1453cb0_get(const Unk_1453cb0* self);

// The sex of a species' Pokemon.
inline u32 Unk_1452c20_Sex(const Unk_1452c20_Record* record,
                           u32 species,
                           u16 form,
                           const Unk_1453cb0* other) {
    Unk_76bc60(species, form);
    const u32 ratio = Unk_76bc80(0x14);
    switch (ratio) {
        case 0:
            return 0;
        case 0xfe:
            return 1;
        case 0xff:
            return 2;
    }
    switch (record->field_0_0) {
        case 1:
            return 0;
        case 2:
            return 1;
    }
    if (ratio < 0x79)
        return 0;
    if (ratio > 0x87)
        return 1;
    return Unk_1453cb0_get(other);
}

// 0x7101452c20: the member's number in the team says which of the drawn numbers it gets.
void Unk_1452c20(Unk_1452c20_Spec* spec,
                 const Unk_1452c20_Record* record,
                 const u16* index,
                 const Unk_1453cb0* other) {
    u64 value;
    Unk_1452c20_Random random(record->field_a + record->field_c);
    u32 i = 0;
    do {
        value = random.Next();
    } while (++i <= *index);
    const u32 species = record->field_c;
    const u16 form = record->field_e;
    spec->field_10 = static_cast<u32>(value);
    spec->field_18 = record->field_1c_30 ? 0x2ffffffff : 0x1ffffffff;
    spec->field_20 = static_cast<u32>(value);
    spec->field_28 = species;
    spec->field_2c = form;
    spec->field_2e = record->field_a;
    spec->field_32 = record->field_1;
    spec->field_36[0] = record->field_1c_0;
    spec->field_36[1] = record->field_1c_5;
    spec->field_36[2] = record->field_1c_10;
    spec->field_36[3] = record->field_1c_15;
    spec->field_36[4] = record->field_1c_20;
    spec->field_36[5] = record->field_1c_25;
    spec->field_30 = Unk_1452c20_Sex(record, species, form, other);
    switch (record->field_0_4) {
        case 1:
            spec->field_34 = 0;
            break;
        case 2:
            spec->field_34 = 1;
            break;
        case 3:
            spec->field_34 = 2;
            break;
        default:
            spec->field_34 = (value >> 16) & 1;
            break;
    }
}

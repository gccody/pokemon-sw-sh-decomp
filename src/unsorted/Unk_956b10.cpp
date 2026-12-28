// Scope: common
//
// Rows of the battle's tables for a pokemon, which are sorted by species. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* node, const Unk_1106200_arg1* other);

struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);

// A node copied by the function for it, which isn't inline.
struct Unk_11061e0_Copy {
    Unk_11061e0_Copy(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    Unk_11061e0_Copy(const Unk_11061e0_Copy& other);
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};
PKMN_SIZE_ASSERT(Unk_11061e0_Copy, 0x10);

// 0x7100956b10
// Where a species' rows may be in a table sorted by species.
bool Unk_956b10(void*, s32* begin, s32* end, s32 species, Unk_11061e0_Copy table) {
    s32 low = 0;
    s32 high = Unk_1106280(table.Get());
    for (s32 i = 0; i < 3; ++i) {
        const s32 size = high - low;
        const s32 middle = low + size / 2;
        const s32 found = table.Get().Unk_1106320(middle).Unk_11063e0("monsno").Unk_11065b0(0);
        if (found < species) {
            low = middle;
        } else if (found > species) {
            high = middle;
        } else {
            low += size / 4;
            high = middle + (high - middle) / 2;
            break;
        }
    }
    *begin = low;
    *end = high;
    return true;
}

// Whose row it is.
struct Unk_957620_Key {
    s32 field_0;
    u16 field_4;
    u8 _6[0x8 - 0x6];
    s32 field_8;
    u8 _c[0x14 - 0xc];
    s32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_957620_Key, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_957620_Key, field_14, 0x14);
struct Unk_957620_Self {
    u8 _0[0x1a20];
    Unk_1106320_Node field_1a20;
};
PKMN_OFFSET_ASSERT(Unk_957620_Self, field_1a20, 0x1a20);

// Hands over a row.
inline bool Unk_957620_Take(const Unk_1106320_Node& table, s32 index, Unk_1106200* out) {
    const Unk_1106320_Node row = table.Unk_1106320(index);
    Unk_1106200_set(out, reinterpret_cast<const Unk_1106200_arg1*>(&row));
    return true;
}

// 0x7100956cf0
// The row of the table of timings for a pokemon: the one of its species, of its form or giant form
// and of its sex, or else the one that is for any sex.
// NON_MATCHING: the second test of the species and the form is the other way round.
bool Unk_956cf0(void* a0, void* a1, u64 a2) {
    const Unk_957620_Key* key = static_cast<const Unk_957620_Key*>(a1);
    Unk_1106200* out = reinterpret_cast<Unk_1106200*>(a2);
    const Unk_1106320_Node table =
        static_cast<Unk_957620_Self*>(a0)->field_1a20.Unk_11063e0("timing_table");
    s32 begin = 0;
    s32 end = 0;
    Unk_956b10(a0, &begin, &end, key->field_0, table);
    u32 form = key->field_4;
    s32 kind = key->field_14;
    if (key->field_0 == 678 && key->field_4 == 1 && key->field_8 == 1)
        form = 0;
    if (key->field_0 == 876 && key->field_4 == 1 && key->field_8 == 1)
        form = 0;
    if (key->field_0 == 890 && kind == 2) {
        form = 1;
        kind = 0;
    }
    s32 any = -1;
    for (s32 i = begin; i < end; ++i) {
        if (table.Unk_1106320(i).Unk_11063e0("monsno").Unk_11065b0(0) != key->field_0)
            continue;
        if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) != 0) {
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 1 && kind == 1) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 2 && kind == 2) {
                return Unk_957620_Take(table, i, out);
            }
        } else if (table.Unk_1106320(i).Unk_11063e0("formno").Unk_11065b0(0) == form && kind == 0) {
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) ==
                static_cast<u16>(key->field_8)) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) == 0)
                any = i;
        }
    }
    if (any == -1)
        return false;
    return Unk_957620_Take(table, any, out);
}

// 0x7100957620
// The same in the table of adjustments, which is searched from its start.
// NON_MATCHING: the original keeps the hash and the name of the form's number in registers for the
// whole loop, and the row for any sex on the stack.
bool Unk_957620(void* a0, void* a1, u64 a2) {
    const Unk_957620_Key* key = static_cast<const Unk_957620_Key*>(a1);
    Unk_1106200* out = reinterpret_cast<Unk_1106200*>(a2);
    const Unk_1106320_Node table =
        static_cast<Unk_957620_Self*>(a0)->field_1a20.Unk_11063e0("exadjust_table");
    s32 any = -1;
    for (s32 i = 0; i < Unk_1106280(table); ++i) {
        if (table.Unk_1106320(i).Unk_11063e0("monsno").Unk_11065b0(0) != key->field_0)
            continue;
        if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) != 0) {
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 1 &&
                key->field_14 == 1) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 2 &&
                key->field_14 == 2) {
                return Unk_957620_Take(table, i, out);
            }
        } else if (table.Unk_1106320(i).Unk_11063e0("formno").Unk_11065b0(0) == key->field_4 &&
                   key->field_14 == 0) {
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) ==
                static_cast<u16>(key->field_8)) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) == 0)
                any = i;
        }
    }
    if (any == -1)
        return false;
    return Unk_957620_Take(table, any, out);
}

// 0x71009579a0
// The same in the table of adjustments on land.
// NON_MATCHING: as Unk_957620.
bool Unk_9579a0(void* a0, void* a1, u64 a2) {
    const Unk_957620_Key* key = static_cast<const Unk_957620_Key*>(a1);
    Unk_1106200* out = reinterpret_cast<Unk_1106200*>(a2);
    const Unk_1106320_Node table =
        static_cast<Unk_957620_Self*>(a0)->field_1a20.Unk_11063e0("land_adjust_table");
    s32 any = -1;
    for (s32 i = 0; i < Unk_1106280(table); ++i) {
        if (table.Unk_1106320(i).Unk_11063e0("monsno").Unk_11065b0(0) != key->field_0)
            continue;
        if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) != 0) {
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 1 &&
                key->field_14 == 1) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("gType").Unk_11065b0(0) == 2 &&
                key->field_14 == 2) {
                return Unk_957620_Take(table, i, out);
            }
        } else if (table.Unk_1106320(i).Unk_11063e0("formno").Unk_11065b0(0) == key->field_4 &&
                   key->field_14 == 0) {
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) ==
                static_cast<u16>(key->field_8)) {
                return Unk_957620_Take(table, i, out);
            }
            if (table.Unk_1106320(i).Unk_11063e0("sex").Unk_11065b0(0) == 0)
                any = i;
        }
    }
    if (any == -1)
        return false;
    return Unk_957620_Take(table, any, out);
}

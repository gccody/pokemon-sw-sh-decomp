// Scope: common
// Queries of a record of 16 IDs (Unk_b6f8c0, src/battle/battle_engine/Unk_b6f5f0.cpp)
// against a FlatBuffers table's IDs, the kind mappings around them, and two
// lookups through the battle data (Unk_24ba5a8, Unk_24ba4e0). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_137c470.h"
#include "unsorted/Unk_Table.h"

// The record of 16 IDs, as these functions read it: an ID left empty is
// filled in from the seed by 0x7100b6ff20 (for the indices it knows).
struct Unk_b6f8c0 {
    Unk_b6f8c0();
    void Unk_b6ff20(s32 index);

    u8 field_0;
    char field_1[3];
    u16 field_4;
    u16 field_6;
    u64 field_8[16];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_b6f8c0, 0x90);

// The static name 0x7100b72950 returns: its hash first.
struct Unk_b72950_Name {
    u64 field_0;
};
const Unk_b72950_Name* Unk_b72950();

// The tables of IDs by byte, one for kind 1 and one for the others.
extern const u64 Unk_1f24198[];
extern const u64 Unk_1f24258[];

// 0x7100c218a0
u64 Unk_c218a0(u8 id, u32 kind) {
    const u64* table = kind == 1 ? Unk_1f24198 : Unk_1f24258;
    return table[id];
}

// 0x7100c218d0
bool Unk_c218d0(const u32& kind) {
    switch (kind) {
        case 2:
        case 8:
        case 9:
        case 10:
            return true;
        default:
            return false;
    }
}

// 0x7100c21900
u32 Unk_c21900(const u32& kind) {
    switch (kind) {
        case 6:
            return 9;
        case 7:
            return 8;
        case 8:
            return 2;
        case 9:
            return 1;
        case 10:
            return 7;
        case 11:
            return 10;
        case 12:
            return 3;
        case 13:
            return 5;
        case 14:
            return 6;
        default:
            return 0;
    }
}

// The record's ID at `index`, filled in if it's empty.
static inline u64 Unk_ResolvedID(const Unk_b6f8c0& ids, u32 index) {
    Unk_b6f8c0 copy = ids;
    copy.Unk_b6ff20(index);
    return copy.field_8[index];
}

// 0x7100c21930
u64 Unk_c21930(const u32& kind, const Unk_b6f8c0& ids) {
    u32 index;
    switch (kind) {
        case 2:
            index = 8;
            break;
        case 8:
            index = 7;
            break;
        case 9:
            index = 6;
            break;
        case 10:
            index = 11;
            break;
        default:
            return Unk_b72950()->field_0;
    }
    return Unk_ResolvedID(ids, index);
}

// What Unk_24ba5a8 holds at +0x78 (0x7100b4c070 hands out what it holds at
// +0x3830).
class Unk_b4c070 : public Unk_239a418 {};

// 0x7100b4c070 (src/unsorted/leaf/Unk_b334b0.cpp)
Unk_239a418_Ref<Unk_b751c0_Self> Unk_b4c070_call(const Unk_b4c070* self);

struct Unk_c219c0_Global {
    u8 _0[0x78];
    Unk_b4c070* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c219c0_Global, field_78, 0x78);

extern Unk_c219c0_Global* Unk_24ba5a8;

// What 0x7100b751c0 fills: field_8 is the bit of the entry it found.
struct Unk_b751c0_Out {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0x3ff;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u64 field_30 = 0;
    u32 field_38 = 0;
    u8 _3c[0x104];
};
PKMN_OFFSET_ASSERT(Unk_b751c0_Out, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b751c0_Out, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_b751c0_Out, 0x140);

// 0x7100b751c0: look the key up in the table of `kind` (0 or 1), at `index`.
bool Unk_b751c0(Unk_b751c0_Self* self, u8 kind, s32 index, const u64& key, Unk_b751c0_Out* out);

// What 0x7100c219c0 looks up: a kind and a key.
struct Unk_c219c0_Arg {
    u8 field_0;
    u8 _1[0xf];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c219c0_Arg, field_10, 0x10);

// 0x7100c219c0
bool Unk_c219c0(const Unk_c219c0_Arg* arg) {
    u8 kind = arg->field_0;
    u64 key = arg->field_10;
    Unk_239a418_Ref<Unk_b751c0_Self> system =
        Unk_b4c070_call(Unk_239a418_Ref<Unk_b4c070>(Unk_24ba5a8->field_78).m_ptr);
    Unk_b751c0_Out out;
    Unk_b751c0(system.m_ptr, kind, 1, key, &out);
    return (out.field_38 & 0x80) == 0;
}

// 0x7100c21aa0
u32 Unk_c21aa0(const u32& kind) {
    switch (kind) {
        case 2:
            return 8;
        case 3:
            return 12;
        case 4:
            return 12;
        case 5:
            return 13;
        case 6:
            return 14;
        case 7:
            return 10;
        case 8:
            return 7;
        case 9:
            return 6;
        case 10:
            return 11;
        default:
            return 9;
    }
}

// 0x7100c21120 (src/unsorted/Unk_c20d30.cpp)
void Unk_c21120(const Unk_Table* table, u32* kind, u64* id);

// The holder of the battle data (src/unsorted/Unk_2431de8.h declares it):
// the bit tables at +0x218.
struct Unk_24ba4e0_Type {
    u8 _0[0x218];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_218, 0x218);

// 0x7100c21af0
bool Unk_c21af0(const Unk_Table* table) {
    u32 kind;
    u64 id = 0;
    Unk_c21120(table, &kind, &id);
    Unk_239a418_Ref<Unk_2432c78> bits(Unk_24ba4e0->field_218);
    return bits.m_ptr->Unk_137c8a0(kind, id);
}

// The hash of an empty name (the FNV-1a 64-bit offset basis): a table's ID
// left unset.
static const u64 kUnsetID = 0xcbf29ce484222645;

// Whether the record's ID is the table's, or the table's is empty.
static inline bool Unk_SameID(u64 mine, u64 id) {
    const Unk_b72950_Name* empty = Unk_b72950();
    return mine == id || empty->field_0 == id;
}

// Whether the record's ID at `index` is the table's, the record's filled in
// when the table's is empty.
static inline bool Unk_SameResolvedID(const Unk_b6f8c0& ids, s32 index, u64 id) {
    u64 mine = ids.field_8[index];
    if (Unk_b72950()->field_0 == id)
        id = Unk_ResolvedID(ids, index);
    return mine == id;
}

// 0x7100c213f0
// NON_MATCHING: the constant hoisting pass keeps kUnsetID in a callee-saved
// register (the original builds it again at each compare), and the blocks are
// laid out differently: the original makes the unset ID's path the
// fall-through and duplicates the next field's read into it. The logic is the
// same; no spelling tried (ifs, an && chain, helpers that read the field, a
// loop over the fields) changes either.
bool Unk_c213f0(const Unk_Table* table, const Unk_b6f8c0& ids) {
    u64 id = table->Get<u64>(0x1e, 0);
    if (id != kUnsetID && !Unk_SameID(ids.field_8[9], id))
        return false;
    id = table->Get<u64>(0x1c, 0);
    if (id != kUnsetID && !Unk_SameResolvedID(ids, 8, id))
        return false;
    id = table->Get<u64>(0x24, 0);
    if (id != kUnsetID && !Unk_SameID(ids.field_8[12], id))
        return false;
    id = table->Get<u64>(0x26, 0);
    if (id != kUnsetID && !Unk_SameID(ids.field_8[13], id))
        return false;
    id = table->Get<u64>(0x28, 0);
    if (id != kUnsetID && !Unk_SameID(ids.field_8[14], id))
        return false;
    id = table->Get<u64>(0x20, 0);
    if (id != kUnsetID && !Unk_SameID(ids.field_8[10], id))
        return false;
    id = table->Get<u64>(0x1a, 0);
    if (id != kUnsetID && !Unk_SameResolvedID(ids, 7, id))
        return false;
    id = table->Get<u64>(0x16, 0);
    if (id != kUnsetID && !Unk_SameResolvedID(ids, 6, id))
        return false;
    id = table->Get<u64>(0x22, 0);
    if (id != kUnsetID && !Unk_SameResolvedID(ids, 11, id))
        return false;
    return true;
}

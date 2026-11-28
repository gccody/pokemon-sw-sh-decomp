// Scope: common
// Lookups by kind: three tables of entries indexed by a byte, two enum
// mappings, the references Unk_e7eb10 finds, and a scan of a FlatBuffers
// table's IDs. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_Table.h"

// The tables the byte indexes (their entries' layouts aren't known).
struct Unk_1f23bf0_Entry {
    u8 _0[0x40];
};
PKMN_SIZE_ASSERT(Unk_1f23bf0_Entry, 0x40);

struct Unk_1f23db0_Entry {
    u8 _0[0x50];
};
PKMN_SIZE_ASSERT(Unk_1f23db0_Entry, 0x50);

struct Unk_1f23fe0_Entry {
    u8 _0[0x28];
};
PKMN_SIZE_ASSERT(Unk_1f23fe0_Entry, 0x28);

extern const Unk_1f23bf0_Entry Unk_1f23bf0[];
extern const Unk_1f23db0_Entry Unk_1f23db0[];
extern const Unk_1f23fe0_Entry Unk_1f23fe0[];

const Unk_1f23bf0_Entry* Unk_c20e60(const u8& id);
const Unk_1f23db0_Entry* Unk_c20e80(const u8& id);

// What a kind leads to.
extern const u32 Unk_1f23bc0[];

// 0x7100c20d30
u32 Unk_c20d30(const u32& kind, const u32& mode, const bool& flag3, const bool& flag10) {
    u32 next;
    u64 index;
    switch (kind) {
        case 1:
        default:
            index = 1;
            break;
        case 2:
            index = 2;
            break;
        case 3:
            index = 3;
            break;
        case 4:
            index = 4;
            break;
        case 5:
            index = 5;
            break;
        case 6:
            index = 6;
            break;
        case 7:
            index = 7;
            break;
        case 8:
            index = 8;
            break;
        case 9:
            index = 9;
            break;
        case 10:
            index = 10;
            break;
        case 11:
            next = 1;
            return next;
    }
    next = Unk_1f23bc0[index];
    if (index == 3 && !flag3)
        return Unk_c20d30(next, mode, flag3, flag10);
    if (index == 10) {
        if (mode == 2 || !flag10)
            return Unk_c20d30(next, mode, flag3, flag10);
        return 11;
    }
    return next;
}

// 0x7100c20e20
const void* Unk_c20e20(const u8& id, const u32& kind) {
    switch (kind) {
        case 1:
            return Unk_c20e60(id);
        case 2:
            return Unk_c20e80(id);
        default:
            return Unk_c20e60(id);
    }
}

// 0x7100c20e60
const Unk_1f23bf0_Entry* Unk_c20e60(const u8& id) {
    return &Unk_1f23bf0[id];
}

// 0x7100c20e80
const Unk_1f23db0_Entry* Unk_c20e80(const u8& id) {
    return &Unk_1f23db0[id];
}

// 0x7100c20ea0
const Unk_1f23fe0_Entry* Unk_c20ea0(const u8& id) {
    return &Unk_1f23fe0[id];
}

// 0x7100c20ec0
u8 Unk_c20ec0(const u32& kind) {
    switch (kind) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        case 6:
            return 5;
        case 7:
            return 7;
        case 8:
            return 8;
        case 9:
            return 9;
        case 10:
            return 6;
        case 11:
            return 10;
        default: {
            u32 fallback = 2;
            return Unk_c20ec0(fallback);
        }
    }
}

// 0x7100c20f60
Unk_239a418_Ref<Unk_239a418> Unk_c20f60(u64 owner) {
    return Unk_e7eb10(owner, 0).m_ptr->field_60;
}

// 0x7100c20fc0
Unk_239a418_Ref<Unk_239a418> Unk_c20fc0(u64 owner) {
    return Unk_e7eb10(owner, 1).m_ptr->field_60;
}

// 0x7100c21020
u32 Unk_c21020(u32 kind) {
    switch (kind) {
        case 1:
            return 0x18;
        case 2:
            return 10;
        default:
            return 0;
    }
}

// What Unk_24ba5a8 holds at +0x78 (0x7100b4c080 hands out what it holds at
// +0x3830).
class Unk_b4c080 : public Unk_239a418 {};

// 0x7100b4c080 (src/unsorted/leaf/Unk_b334b0.cpp)
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b4c080_call(const Unk_b4c080* self);

struct Unk_c21040_Global {
    u8 _0[0x78];
    Unk_b4c080* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c21040_Global, field_78, 0x78);

extern Unk_c21040_Global* Unk_24ba5a8;

// What 0x7100b74850 searches: the loaded data at +0x68.
struct Unk_b74850_Self;

// 0x7100b571d0 (src/unsorted/leaf/Unk_b334b0.cpp)
struct Unk_b571d0;
Unk_b74850_Self* Unk_b571d0_getField260(const Unk_b571d0* self);

// Locked out of line (src/unsorted/locks/Unk_b3abe0.cpp).
class Unk_23d08c0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    u8 _60[0x200 - sizeof(Unk_239a418)];
    const Unk_b571d0* field_200;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_200, 0x200);

extern template Unk_239a418_Ref<Unk_23d08c0> Unk_Lock<Unk_23d08c0>(Unk_239a418_Handle*);

void Unk_b74850(Unk_b74850_Self* self, const u64& key, bool flag);

// 0x7100c21040
void Unk_c21040(const u64& key, const u8& flag) {
    Unk_b74850_Self* data;
    {
        Unk_239a418_Ref<Unk_b4c080> owner(Unk_24ba5a8->field_78);
        data = Unk_b571d0_getField260(
            Unk_Lock<Unk_23d08c0>(Unk_b4c080_call(owner.m_ptr).m_ptr).m_ptr->field_200);
    }
    Unk_b74850(data, key, flag != 0);
}

// The static name 0x7100b72950 returns: its hash first.
struct Unk_b72950_Name {
    u64 field_0;
};
const Unk_b72950_Name* Unk_b72950();

// Whether the table's ID at `field` isn't the empty one: if so, which it is
// and the ID.
static inline bool Unk_FindID(const Unk_Table* table,
                              u16 field,
                              u32 which,
                              u64 empty,
                              u32* kind,
                              u64* id) {
    if (table->Get<u64>(field, 0) == empty)
        return false;
    *kind = which;
    *id = table->Get<u64>(field, 0);
    return true;
}

// 0x7100c21120
void Unk_c21120(const Unk_Table* table, u32* kind, u64* id) {
    u64 empty = Unk_b72950()->field_0;
    if (Unk_FindID(table, 0x1e, 9, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x1c, 8, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x24, 0xc, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x26, 0xd, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x28, 0xe, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x22, 0xb, empty, kind, id))
        return;
    if (Unk_FindID(table, 0x1a, 7, empty, kind, id))
        return;
    Unk_FindID(table, 0x16, 6, empty, kind, id);
}

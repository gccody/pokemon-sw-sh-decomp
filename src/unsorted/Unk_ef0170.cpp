// Scope: common
//
// The tables kept per value of src/unsorted/Unk_eef950.h, a value's name and
// two lookups of the entries the views below hold. Placeholder names: rename
// once the values are known.
#include "unsorted/Unk_eef950.h"

#include "gflib3/Unk_239a418.h"

// The entries of Unk_1f26d28: 0x28 bytes, kind 0's three, then kind 1's
// five.
struct Unk_1f26d28_Entry {
    u8 _0[0x28];
};
static_assert(sizeof(Unk_1f26d28_Entry) == 0x28, "Unk_1f26d28_Entry");

struct Unk_1f26d28_Entries {
    Unk_1f26d28_Entry field_0[3];
    Unk_1f26d28_Entry field_78[5];
};
static_assert(sizeof(Unk_1f26d28_Entries) == 0x140, "Unk_1f26d28_Entries");
PKMN_OFFSET_ASSERT(Unk_1f26d28_Entries, field_78, 0x78);

struct Unk_1f26e68_Entry {
    u8 _0[0x18];
};
static_assert(sizeof(Unk_1f26e68_Entry) == 0x18, "Unk_1f26e68_Entry");

extern const Unk_1f26d28_Entries Unk_1f26d28;
extern const Unk_1f26e68_Entry Unk_1f26e68[];

// What Unk_e7eb10 finds by index: what it holds at +0x60.
class Unk_e7eb10_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Entry, field_60, 0x60);

Unk_239a418_Ref<Unk_e7eb10_Entry> Unk_e7eb10(u64 self, u32 index);

// 0x7100ef0170
const Unk_1f26d28_Entry* Unk_ef0170(s32 value, u8 mode) {
    return &Unk_1f26d28.field_78[Unk_eef950_IndexOf(value, mode)];
}

// 0x7100ef02a0
const Unk_1f26d28_Entry* Unk_ef02a0(u8 index) {
    return &Unk_1f26d28.field_78[index];
}

// 0x7100ef02c0
u8 Unk_ef02c0(s32 value) {
    switch (value) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 6;
        case 7:
            return 7;
        default:
            return 0;
    }
}

// 0x7100ef02e0
const Unk_1f26e68_Entry* Unk_ef02e0(u8 index) {
    return &Unk_1f26e68[index];
}

// 0x7100ef0300
Unk_239a418* Unk_ef0300(u64 self) {
    return Unk_239a418_Ref<Unk_239a418>(Unk_e7eb10(self, 0).m_ptr->field_60).Get();
}

// 0x7100ef0380
Unk_239a418* Unk_ef0380(u64 self) {
    return Unk_239a418_Ref<Unk_239a418>(Unk_e7eb10(self, 1).m_ptr->field_60).Get();
}

// 0x7100ef0400
// A value's name (hashed).
u64 Unk_ef0400(s32 value) {
    switch (value) {
        case 0:
            return 0x331515739d7ab826;
        case 1:
            return 0x33151f739d7ac924;
        case 2:
            return 0x33151c739d7ac40b;
        case 3:
            return 0x33151b739d7ac258;
        case 4:
            return 0x331516739d7ab9d9;
        case 5:
            return 0x331522739d7ace3d;
        case 6:
            return 0x331521739d7acc8a;
        case 7:
            return 0x331520739d7acad7;
        default:
            return 0xcbf29ce484222645;
    }
}

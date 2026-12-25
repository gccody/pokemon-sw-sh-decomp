// Scope: common
// The table of the Pokemon's memories ("pokeMemoryTable"): an entry by its tag
// or its code. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"

// The app's object that has the document at +0x340.
class Unk_12fc1f0_System : public Unk_239a418 {
public:
    u8 _60[0x2e0];
    Unk_1106320_Node field_340;
};
PKMN_OFFSET_ASSERT(Unk_12fc1f0_System, field_340, 0x340);

struct Unk_24ba5a8_Type {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_12fc1f0_System> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// An entry: its level, code and probability, its message and how likely each
// feeling is.
struct Unk_12fc1f0_Entry {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    bool field_c;
    u64 field_10;
    u32 field_18;  // what kind of data the memory has
    s32 field_1c[24];
};
PKMN_SIZE_ASSERT(Unk_12fc1f0_Entry, 0x80);
PKMN_OFFSET_ASSERT(Unk_12fc1f0_Entry, field_1c, 0x1c);

static inline u32 Unk_12fc1f0_Kind(s64 hash) {
    u32 kind = 0;
    switch (hash) {
        case static_cast<s64>(0xacc80d38a82c14df):
            kind = 1;
            break;
        case 0x226379427a1144eb:
            kind = 2;
            break;
        case 0x1761b8298cb87aeb:
            kind = 3;
            break;
        case 0x20e2a0c87d4e0fd1:
            kind = 4;
            break;
    }
    return kind;
}

static inline Unk_1106320_Node Unk_12fc1f0_Table() {
    Unk_12fc1f0_System* system = Unk_239a418_Ref<Unk_12fc1f0_System>(Unk_24ba5a8->field_b8).m_ptr;
    return system->field_340.Unk_11063e0("pokeMemoryTable");
}

// 0x71012fc1f0
Unk_12fc1f0_Entry Unk_12fc1f0(void* a0) {
    const u64* tag = static_cast<const u64*>(a0);
    Unk_1106320_Node table = Unk_12fc1f0_Table();
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        const Unk_11069b0_String name = table.Unk_1106320(i).Unk_11063e0("tag").Unk_11069b0("");
        if (name.hash == *tag) {
            Unk_12fc1f0_Entry entry;
            entry.field_0 = table.Unk_1106320(i).Unk_11063e0("level").Unk_11065b0(0);
            entry.field_4 = table.Unk_1106320(i).Unk_11063e0("code").Unk_11065b0(0);
            entry.field_8 = table.Unk_1106320(i).Unk_11063e0("probablity").Unk_11065b0(0);
            entry.field_c =
                table.Unk_1106320(i).Unk_11063e0("is_force_overwrite").Unk_11065b0(0) != 0;
            entry.field_10 = Unk_1106cd0(table.Unk_1106320(i).Unk_11063e0("message_label"), 0);
            entry.field_18 = Unk_12fc1f0_Kind(
                table.Unk_1106320(i).Unk_11063e0("data_type").Unk_11069b0("").hash);
            for (int j = 0; j < 24; j++) {
                char name[0x20];
                snprintf(name, sizeof(name), "feel%02d", j + 1);
                entry.field_1c[j] = table.Unk_1106320(i).Unk_11063e0(name).Unk_11065b0(0);
            }
            return entry;
        }
    }
    return Unk_12fc1f0_Entry();
}

// 0x71012fd120
Unk_12fc1f0_Entry Unk_12fd120(u32 code) {
    Unk_1106320_Node table = Unk_12fc1f0_Table();
    for (u64 i = 0; Unk_1106280(table) > i; i++) {
        if (table.Unk_1106320(i).Unk_11063e0("code").Unk_11065b0(0) == static_cast<s32>(code)) {
            const u32 index = i;
            Unk_12fc1f0_Entry entry;
            entry.field_10 = 0;
            entry.field_0 = table.Unk_1106320(index).Unk_11063e0("level").Unk_11065b0(0);
            entry.field_4 = table.Unk_1106320(index).Unk_11063e0("code").Unk_11065b0(0);
            entry.field_8 = table.Unk_1106320(index).Unk_11063e0("probablity").Unk_11065b0(0);
            entry.field_c =
                table.Unk_1106320(index).Unk_11063e0("is_force_overwrite").Unk_11065b0(0) != 0;
            entry.field_10 = Unk_1106cd0(table.Unk_1106320(index).Unk_11063e0("message_label"), 0);
            entry.field_18 = Unk_12fc1f0_Kind(
                table.Unk_1106320(index).Unk_11063e0("data_type").Unk_11069b0("").hash);
            for (int i = 0; i < 24; i++) {
                char name[0x20];
                snprintf(name, sizeof(name), "feel%02d", i + 1);
                entry.field_1c[i] = table.Unk_1106320(index).Unk_11063e0(name).Unk_11065b0(0);
            }
            return entry;
        }
    }
    return Unk_12fc1f0_Entry();
}

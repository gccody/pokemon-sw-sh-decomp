// Scope: common
//
// Puts an entry of the player's clothes under the names it has in each place of its kind's list.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_eef950.h"

struct Unk_ef04d0_Names;
u64 Unk_ef04d0(u32 number, const Unk_ef04d0_Names* names);
u8 Unk_eefa60(s32 value, u8 mode);

// What 0x7100b751c0 fills (src/battle/battle_engine/Unk_137c470.cpp).
struct Unk_b751c0_Out {
    u8 field_0;
    u32 field_4;
    u32 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_b751c0_Out, field_10, 0x10);

struct Unk_ef9160_Player {
    u8 _0[0x58];
    u8 field_58;
};
struct Unk_ef9160_Data {
    u8 _0[0x60];
    const Unk_eef950_Set* field_60;
    u8 _68[0x1f8 - 0x68];
    Unk_ef9160_Player* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef9160_Data, field_1f8, 0x1f8);
struct Unk_ef9160_Owner {
    Unk_ef9160_Data* field_0;
};

// A place's table: the entries by name.
struct Unk_ef9160_Table {
    u8 _0[0x58];
};
void Unk_ef8310(void* self, u32 value, u64 name, void* table);

// What the function object keeps.
struct Unk_ef9160_Captures {
    Unk_ef9160_Owner* field_0;
    std::vector<Unk_ef9160_Table>* field_8;
    const bool* field_10;
};

static inline u64 Unk_NameOf(s32 value, const Unk_b751c0_Out* entry) {
    return Unk_ef04d0(value, reinterpret_cast<const Unk_ef04d0_Names*>(entry));
}

static inline void Unk_Put(Unk_ef9160_Owner* self,
                           std::vector<Unk_ef9160_Table>& tables,
                           s32 value,
                           const Unk_b751c0_Out* entry) {
    const u64 name = Unk_NameOf(value, entry);
    Unk_ef8310(self, value, name, &tables[Unk_eefa60(value, self->field_0->field_1f8->field_58)]);
}

// 0x7100ef9160
__attribute__((visibility("hidden"))) void Unk_ef9160(void* a0, void* a1) {
    const Unk_ef9160_Captures* captures = static_cast<const Unk_ef9160_Captures*>(a0);
    const Unk_b751c0_Out* entry = *static_cast<const Unk_b751c0_Out* const*>(a1);
    Unk_ef9160_Owner* self = captures->field_0;
    switch (entry->field_4) {
        case 1:
            if (self->field_0->field_60->field_0 == 0) {
                Unk_Put(self, *captures->field_8, 0, entry);
                if (*captures->field_10 && Unk_NameOf(1, entry) != 0xd009f2ab0d98b2d7)
                    Unk_Put(self, *captures->field_8, 1, entry);
                Unk_Put(self, *captures->field_8, 2, entry);
            }
            break;
        case 2:
            if (self->field_0->field_60->field_0 == 1) {
                Unk_Put(self, *captures->field_8, 3, entry);
                Unk_Put(self, *captures->field_8, 4, entry);
            }
            break;
        case 3:
            if (self->field_0->field_60->field_0 == 1 && *captures->field_10)
                Unk_Put(self, *captures->field_8, 5, entry);
            break;
        case 4:
            if (self->field_0->field_60->field_0 == 1)
                Unk_Put(self, *captures->field_8, 6, entry);
            break;
        case 5:
            if (self->field_0->field_60->field_0 == 1 && *captures->field_10) {
                switch (entry->field_10) {
                    case 0xd1cf0934b368c918:
                    case 0xd1cf0a34b368cacb:
                    case 0xd1cf0c34b368ce31:
                    case 0xd1cf0f34b368d34a:
                        return;
                }
                Unk_Put(self, *captures->field_8, 7, entry);
            }
            break;
    }
}

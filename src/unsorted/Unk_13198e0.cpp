// Scope: common
// Makes the Pokémon of a list from what was read of each, and marks the ones that are another form
// of a kind that's looked for. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

struct Unk_8e0670_Owner;

class alignas(16) Unk_23bc550 : public Unk_239a418 {
public:
    explicit Unk_23bc550(u64 heap);

    u8 _60[0x130];
};
PKMN_SIZE_ASSERT(Unk_23bc550, 0x190);

// How far a place in the list is: empty (0) or with a Pokémon (10), and whether it's left out.
struct Unk_13198e0_State {
    Unk_13198e0_State(u8 kind, bool out) : field_0(kind), field_1(out) {}

    u8 field_0;
    bool field_1;
};

// A place in the list.
struct Unk_13198e0_Entry {
    u32 field_0;
    Unk_239a418_Ref<Unk_23bc550> field_8;
    u8 _10[0x4];
    Unk_13198e0_State field_14;
};
PKMN_OFFSET_ASSERT(Unk_13198e0_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13198e0_Entry, field_14, 0x14);
PKMN_SIZE_ASSERT(Unk_13198e0_Entry, 0x18);

// What was read of a Pokémon.
struct Unk_13198e0_Read {
    u32 field_0;
    u32 field_4;
    u8 field_8[0x2300];
};

// A kind that's looked for: its species and form, or the list's end.
struct Unk_13198e0_Wanted {
    u32 species : 15;
    u32 form : 16;
    u32 end : 1;
};

struct Unk_13198e0_Self {
    Unk_13198e0_Entry* Unk_Entry(s32 index) { return &field_78[index]; }

    u8 _0[0x78];
    Unk_13198e0_Entry field_78[100];
    Unk_13198e0_Read field_9d8;
    Unk_13198e0_Wanted field_2ce0[30];
};
PKMN_OFFSET_ASSERT(Unk_13198e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13198e0_Self, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_13198e0_Self, field_2ce0, 0x2ce0);

void Unk_1390780(u32, void*);
void Unk_8e0190(void*, void*);
s32 Unk_8dfba0(u64, u32);
u8 Unk_8e0b80(Unk_8e0670_Owner*);

// 0x71013198e0
void Unk_13198e0(Unk_13198e0_Self* self, Unk_239a418_Allocator* allocator) {
    u32 slot = 0;
    for (u32 i = 0; i < 30; ++i) {
        Unk_1390780(i, &self->field_9d8);
        const u32 id = self->field_9d8.field_4;
        if (id == 0)
            continue;
        for (; slot < 100; ++slot) {
            Unk_13198e0_Entry* entry = self->Unk_Entry(slot);
            if (entry->field_14.field_0 == 0) {
                entry->field_0 = id;
                entry->field_8 = Unk_239a418_Ref<Unk_23bc550>(
                    Unk_New().Create<Unk_23bc550>(allocator, reinterpret_cast<u64>(allocator)));
                entry->field_14 = Unk_13198e0_State(10, true);
            }
            if (entry->field_14.field_0 != 10)
                continue;
            Unk_8e0190(entry->field_8.m_ptr, self->field_9d8.field_8);
            if (!entry->field_14.field_1) {
                const u32 species = Unk_8dfba0(reinterpret_cast<u64>(entry->field_8.m_ptr), 10);
                const u32 form =
                    Unk_8e0b80(reinterpret_cast<Unk_8e0670_Owner*>(entry->field_8.m_ptr));
                for (size_t j = 0; j < 30; ++j) {
                    const Unk_13198e0_Wanted& wanted = self->field_2ce0[j];
                    if (wanted.end)
                        break;
                    if (species == wanted.species && form != wanted.form) {
                        entry->field_14.field_1 = true;
                        break;
                    }
                }
            }
            ++slot;
            break;
        }
        if (slot >= 100)
            break;
    }
}

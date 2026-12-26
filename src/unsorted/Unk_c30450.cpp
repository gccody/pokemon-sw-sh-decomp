// Scope: common
// What a list view does when an entry of it is pointed at: the entry is no longer marked
// as new, or what the view shows changes to it. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_Table.h"

// A row of the list.
struct Unk_c30450_Row {
    u32 field_0;
    s32 field_4;
    u32 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c30450_Row, field_10, 0x10);
struct Unk_c30450_Slot {
    Unk_c30450_Row* field_0;
    u64 field_8;
};
struct Unk_c30450_List {
    u8 _0[0xe0];
    Unk_c30450_Slot* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c30450_List, field_e0, 0xe0);

struct Unk_c219c0_Arg {
    u8 field_0;
};
struct Unk_c262e0;
struct Unk_c30450_Player {
    u8 _0[0x58];
    Unk_c219c0_Arg field_58;
};
struct Unk_c30450_Data {
    u8 _0[0x278];
    Unk_c30450_Player* field_278;
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c30450_Data, field_278, 0x278);

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14aaec0_Parts;
struct Unk_c30450_Self {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x318];
    Unk_c30450_Data* field_5d0;
    u8 _5d8[4];
    u32 field_5dc;
    u8 _5e0[8];
    void* field_5e8;
    Unk_c30450_List* field_5f0;
    u8 _5f8[0x10];
    u32 field_608[11];
    u32 field_634[11];
    u8 _660[8];
    bool field_668;
};
PKMN_OFFSET_ASSERT(Unk_c30450_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c30450_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c30450_Self, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_c30450_Self, field_668, 0x668);

struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
struct Unk_1f23bf0_Entry {
    u8 _0[0x28];
    u64 field_28;
    u8 _30[8];
    u64 field_38;
};
PKMN_SIZE_ASSERT(Unk_1f23bf0_Entry, 0x40);

// What the entries are kept in (src/battle/battle_engine/Unk_137c470.h).
class Unk_2432c78 : public Unk_239a418 {
public:
    void Unk_137cb80(s32 index, u32 bit, bool value);
};
struct Unk_136b780;
struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
    u8 _1f0[0x28];
    Unk_239a418_Ref<Unk_2432c78> field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_218, 0x218);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

void Unk_137cd20(void* self, u32 id, bool value);
u8* Unk_136b780_getField60Ptr(Unk_136b780* self);
void Unk_c338e0(void* player, void* source);
void Unk_c33910(void* player, u32 value);
bool Unk_c219c0(const Unk_c219c0_Arg* ids);
const Unk_Table* Unk_c21040(const u64& key, const u8& flag);
void* Unk_c26310(void* player, void* table);
void Unk_c262e0_call(Unk_c262e0* player, void* row);
const Unk_1f23bf0_Entry* Unk_c20e60(const u8& id);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_c2d790(void* self);
u8 Unk_c20c10(const u32& kind);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);

inline const Unk_Table* Unk_TableOf(Unk_c30450_Self* self, const Unk_c30450_Row* row) {
    u8 flag = self->field_5d0->field_278->field_58.field_0;
    return Unk_c21040(row->field_10, flag);
}

// The entry's mark is no longer shown.
inline void Unk_c30450_Hide(Unk_c30450_Self* self, const u8& id) {
    const Unk_1f23bf0_Entry* entry = Unk_c20e60(id);
    Unk_14aad40(self->field_2b0, static_cast<u64>(entry->field_38));
    Unk_14aad40(self->field_2b0, static_cast<u64>(entry->field_28))->field_58 &= ~1;
}

// 0x7100c30450
void Unk_c30450(void* a0, u32 index, u64 a2, u8 id) {
    Unk_c30450_Self* self = static_cast<Unk_c30450_Self*>(a0);
    if (*self->field_5d0->field_280 == 1) {
        Unk_c30450_Row* row = self->field_5f0->field_e0[index].field_0;
        Unk_239a418_Ref<Unk_2432c78> store = Unk_24ba4e0->field_218;
        if (self->field_5dc == 11) {
            Unk_137cd20(store.m_ptr, Unk_TableOf(self, row)->Get<u32>(0x2c, 0), false);
        } else {
            store.m_ptr->Unk_137cb80(row->field_4, row->field_8, false);
        }
        Unk_c30450_Hide(self, static_cast<u8>(id));
        Unk_c2d790(self);
    } else {
        Unk_c338e0(self->field_5d0->field_278,
                   Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
                       Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr)));
        if (self->field_5dc != 8 || Unk_c219c0(&self->field_5d0->field_278->field_58)) {
            Unk_c30450_Row* row = self->field_5f0->field_e0[index].field_0;
            if (self->field_5dc == 11) {
                const Unk_Table* table = Unk_TableOf(self, row);
                Unk_c26310(self->field_5d0->field_278, const_cast<Unk_Table*>(table));
            } else {
                Unk_c262e0_call(reinterpret_cast<Unk_c262e0*>(self->field_5d0->field_278), row);
            }
        }
        if (self->field_5dc == 4 || self->field_5dc == 1) {
            if (self->field_668)
                Unk_c33910(self->field_5d0->field_278, 8);
        }
    }
    const u8 at = Unk_c20c10(self->field_5dc);
    self->field_608[at] = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(self->field_5e8));
    self->field_634[at] = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8));
}

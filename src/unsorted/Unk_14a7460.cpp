// Scope: common
// A row of a list of items: the items' names and numbers in it. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

struct Unk_e7f7c0;
class Unk_14abe00_Parts;
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

u64 Unk_e7f7c0_get(const Unk_e7f7c0* self);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_67d450(Unk_239a418* object, u64* key, Unk_239a418* message);
void Unk_1315b90(void* values, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);
void Unk_14ac040(Unk_14abe00_Parts* layout, const u64& pane, Unk_239a418* message, u32 arg3);
void Unk_14ac370(Unk_14abe00_Parts* layout, u64 pane, u32 arg2);

struct Unk_14a7460_Item {
    u8 field_0;  // its row
    u64 field_8;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_14a7460_Item, 0x18);
PKMN_OFFSET_ASSERT(Unk_14a7460_Item, field_8, 0x8);

class Unk_14a7460_Layout : public Unk_239a418 {
public:
    Unk_14abe00_Parts* Parts() { return reinterpret_cast<Unk_14abe00_Parts*>(this); }

    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14a7460_Layout, field_2e0, 0x2e0);

struct Unk_14a7460_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_14a7460_Layout> field_2b0;
    u8 _2b8[0x338];
    Unk_14a7460_Item* field_5f0;
    u8 _5f8[0x18];
    u8 field_610;
};
PKMN_OFFSET_ASSERT(Unk_14a7460_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14a7460_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_14a7460_Self, field_610, 0x610);

// The hash of a pane's name, the pane named without a part.
inline u64 Unk_Pane(const Unk_12b1550_Name& name) {
    char str[100] = {};
    snprintf(str, sizeof(str), "pane_%s", name.field_0);
    return Unk_5cfaf0_Name::Hash(str);
}

inline Unk_12b1550_Name Unk_Literal(const char* str) {
    Unk_12b1550_Name name{};
    snprintf(name.field_0, sizeof(name.field_0), str);
    return name;
}

inline void Unk_SetNumber(Unk_14abe00_Parts* layout, const u64& pane, u32 arg) {
    Unk_14ac370(layout, reinterpret_cast<u64>(&pane), arg);
}

inline void Unk_SetText(Unk_239a418* object, const u64& key, Unk_239a418* message) {
    Unk_67d450(object, const_cast<u64*>(&key), message);
}

// 0x71014a7460
void Unk_14a7460(void* a0, u32 row) {
    Unk_14a7460_Self* self = static_cast<Unk_14a7460_Self*>(a0);
    Unk_239a418_Ref<Unk_14a7460_Layout> layout = self->field_2b0;
    Unk_239a418_Ref<Unk_239a418> values = layout.m_ptr->field_2e0;
    Unk_239a418_Ref<Unk_239a418> message = layout.m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> object =
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<Unk_e7f7c0*>(self)), 0).m_ptr->field_60;
    for (u64 i = 0; i < self->field_610; i++) {
        if (self->field_5f0[i].field_0 != static_cast<u8>(row))
            continue;
        Unk_67d450(object.m_ptr, &self->field_5f0[i].field_8, message.m_ptr);
        Unk_14ac040(layout.m_ptr->Parts(), Unk_Pane(Unk_Literal("T_itemlist_name")), message.m_ptr,
                    10);
        Unk_SetText(object.m_ptr, 0x33ff9cc3ec6b519b, message.m_ptr);
        Unk_1315b90(Unk_239a418_Ref<Unk_239a418>(layout.m_ptr->field_2e0.m_ptr).m_ptr, 0,
                    self->field_5f0[i].field_10, 7, 1, 1);
        Unk_SetNumber(layout.m_ptr->Parts(), Unk_Pane(Unk_Literal("T_itemlist_number_01")), 10);
    }
}

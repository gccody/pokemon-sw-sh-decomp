// Scope: common
//
// The row of a list of names: its text, its second text or value, and its mark. Placeholder names:
// rename once the class is known.
#include <stdio.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_1311c60;
struct Unk_14abe00_Parts;
void Unk_131dc00(void* a0, u32 kind, u64 label, u64 pane);
void Unk_1311c60_call(Unk_1311c60* message, void*, Unk_239a418& value);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32);
void Unk_14ab040(u64 parts, const u64& key, bool visible);

// What 0x7100e7eb10 finds.
class Unk_131e5b0_Found : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
Unk_239a418_Ref<Unk_131e5b0_Found> Unk_e7eb10(u64 owner, u32 id);

class Unk_131e5b0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_131e5b0_Parts, field_2e0, 0x2e0);

// The labels of the rows' kinds.
extern const u64 Unk_1f33888[] __attribute__((visibility("hidden")));

struct Unk_131e5b0_Item {
    u64 Unk_Label() const { return Unk_1f33888[field_18]; }

    u64 field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    u8 field_18;
    u8 _19[0xb];
    bool field_24;
    bool field_25;
    u8 _26[0x2];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_131e5b0_Item, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_131e5b0_Item, 0x30);
struct Unk_131e5b0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_131e5b0_Self {
    u8 _0[0x60];
    Unk_131e5b0_Owner* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref2<Unk_131e5b0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_131e5b0_Item& Unk_At(u32 index) { return field_5d8[index]; }
    Unk_131e5b0_Item field_5d8[100];
    u32 field_1898;
};
PKMN_OFFSET_ASSERT(Unk_131e5b0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_131e5b0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_131e5b0_Self, field_1898, 0x1898);

inline u64 Unk_Hash(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}

// Puts the list's names in their order.
// 0x710131e340
void Unk_131e340(Unk_131e5b0_Self* self) {
    for (u64 i = 0; i < self->field_1898 - 1; ++i) {
        for (u64 j = i; j < self->field_1898; ++j) {
            if (self->field_5d8[i].field_28 > self->field_5d8[j].field_28) {
                Unk_131e5b0_Item item(self->field_5d8[i]);
                self->field_5d8[i] = self->field_5d8[j];
                self->field_5d8[j] = item;
            }
        }
    }
}

// 0x710131e5b0
void Unk_131e5b0(void* a0, u32 index, u64, u32 row) {
    Unk_131e5b0_Self* self = static_cast<Unk_131e5b0_Self*>(a0);
    Unk_239a418_Ref2<Unk_239a418> found(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_131e5b0_Item* item = &self->Unk_At(index);
    Unk_239a418_Ref2<Unk_131e5b0_Parts> parts(self->field_2b0);
    Unk_239a418_Ref2<Unk_239a418> message(parts.m_ptr->field_2e0);
    char name[0x40];
    snprintf(name, sizeof(name), "pane_L_list_button_%02d_T_button_00", row);
    Unk_131dc00(self, 0, self->Unk_At(index).Unk_Label(), Unk_Hash(name));
    snprintf(name, sizeof(name), "pane_L_list_button_%02d_T_button_01", row);
    if (item->field_24) {
        Unk_131dc00(self, 0, self->Unk_At(index).field_0, Unk_Hash(name));
    } else {
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(message.m_ptr),
                         Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8).m_ptr,
                         *self->Unk_At(index).field_8.m_ptr);
        u64 key = Unk_Hash(name);
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&key),
                    10);
    }
    bool visible = !item->field_24 && self->Unk_At(index).field_25;
    snprintf(name, sizeof(name), "pane_L_list_button_%02d_L_new_00", row);
    Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), Unk_Hash(name), visible);
}

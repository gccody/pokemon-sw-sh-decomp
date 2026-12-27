// Scope: common
//
// Shows an item in a view: its name, how many of it the player has, and its text. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2432458;
struct Unk_14abe00_Parts;

struct Unk_12ed9e0_File : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_File, field_60, 0x60);

struct Unk_12ed9e0_Parts : Unk_239a418 {
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Parts, field_2e8, 0x2e8);

struct Unk_12ed9e0_Scene {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Scene, field_b0, 0xb0);

struct Unk_12ed9e0_Item {
    u8 _0[0x42];
    u16 field_42;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Item, field_42, 0x42);

struct Unk_12ed9e0_Save {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;  // the bag
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Save, field_1d8, 0x1d8);
extern Unk_12ed9e0_Save* Unk_24ba4e0;

struct Unk_12ed9e0_Self {
    u8 _0[0x60];
    Unk_12ed9e0_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_12ed9e0_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    const Unk_12ed9e0_Item* field_5d0;
    u8 _5d8[0xe];
    u16 field_5e6;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_5e6, 0x5e6);

Unk_239a418_Ref<Unk_12ed9e0_File> Unk_e7eb10(u64 owner, u32 id);
u32 Unk_1367a30(Unk_2432458* bag, u16 item);
void Unk_8d8330(void* panes, u64 pane, void* messages, void* label, u32 arg4, u32 item, u32 count);
void Unk_1315b90(void* grammar, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* target);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 name, u32 language);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> message,
                const u64& label,
                u32 language);
void Unk_12edfc0(void* self, u16 count);

static inline void Unk_12ed9e0_SetItem(void* panes,
                                       const u64& pane,
                                       Unk_239a418_Ref<Unk_239a418> messages,
                                       const u64& label,
                                       u32 item,
                                       u32 count) {
    Unk_8d8330(panes, reinterpret_cast<u64>(&pane), &messages, const_cast<u64*>(&label), 0, item,
               count);
}
static inline void Unk_12ed9e0_Format(Unk_239a418* messages, const u64& name, Unk_239a418* target) {
    Unk_67d450(messages, const_cast<u64*>(&name), target);
}
static inline void Unk_12ed9e0_Play(Unk_12ed9e0_Parts* parts, const u64& name, u32 language) {
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts), reinterpret_cast<u64>(&name),
                language);
}

// 0x71012ed9e0
void Unk_12ed9e0(Unk_12ed9e0_Self* self) {
    Unk_239a418_Ref<Unk_239a418> messages = Unk_e7eb10(self->field_60->field_b0, 5).m_ptr->field_60;
    Unk_239a418_Ref<Unk_239a418> bag = Unk_24ba4e0->field_1d8;
    u32 count = Unk_1367a30(reinterpret_cast<Unk_2432458*>(bag.m_ptr), self->field_5d0->field_42);
    void* panes = self->field_100;
    Unk_12ed9e0_SetItem(panes, 0x3b95cde3601dea4f, messages, 0x3c7f01d1707ed2c9,
                        self->field_5d0->field_42, count);
    Unk_239a418_Ref<Unk_12ed9e0_Parts> parts = self->field_2b0;
    Unk_239a418_Ref<Unk_239a418> grammar = parts.m_ptr->field_2e0;
    Unk_1315b90(grammar.m_ptr, 0, count, 3, 0, 1);
    Unk_12ed9e0_Format(messages.m_ptr, 0xda901b9632d5716,
                       Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8.m_ptr).m_ptr);
    Unk_12ed9e0_Play(parts.m_ptr, 0xf723dd5215b5b8be, 10);
    Unk_8f19b0(panes, 0xf723dc5215b5b70b, messages, 0xda900b9632d5563, 10);
    count -= self->field_5d0->field_42 == 0x31c;
    Unk_12edfc0(self, count);
    self->field_5e6 = count;
}

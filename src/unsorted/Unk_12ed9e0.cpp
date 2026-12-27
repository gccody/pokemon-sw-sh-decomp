// Scope: common
//
// A view that shows an item (its name, how many of it the player has, and its text) and six
// entries to choose from. Placeholder names: rename once the class is known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_2432458;
struct Unk_14abe00_Parts;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_14e62c0_Cell;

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

struct Unk_12ed4a0_Button : Unk_239a418 {
    u8 _60[0x150 - 0x60];
    Unk_add740_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_12ed4a0_Button, field_150, 0x150);

struct Unk_12ed9e0_Self {
    u8 _0[0x60];
    Unk_12ed9e0_Scene* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_12ed9e0_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    const Unk_12ed9e0_Item* field_5d0;
    u8 _5d8[0x2];
    bool field_5da[6];  // whether an entry can be chosen
    bool field_5e0;     // whether an entry is
    bool field_5e1;
    bool field_5e2;
    bool field_5e3;
    bool field_5e4;
    bool field_5e5;
    u16 field_5e6;
    u64 field_5e8;
    u64 field_5f0;
    Unk_239a418_Ref<Unk_12ed4a0_Button> field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_5da, 0x5da);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12ed9e0_Self, field_5f8, 0x5f8);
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
Unk_12ed4a0_Button* Unk_e83e60(Unk_23f4760* panes, const u64& name);
void Unk_e83430_call(const Unk_e83430* panes, void* name);
void Unk_14ab040(u64 parts, const u64& name, bool visible);
void Unk_14e1a00(void* list, bool active);
void Unk_14e6d90(u64 grid, const Unk_14e62c0_Cell& cell, bool value);

// What the buttons call (src/unsorted/leaf/Unk_12ee9d0.cpp, src/unsorted/Unk_12eea00.cpp).
struct Unk_12eeb70;
struct Unk_12eeb80;
struct Unk_12eebd0;
struct Unk_12eebd0_arg1;
struct Unk_12eebe0;
struct Unk_12eebe0_arg1;
void Unk_12eea00(void*) __attribute__((visibility("hidden")));
void Unk_12eeb60_update() __attribute__((visibility("hidden")));
void Unk_12eeb70_set(const Unk_12eeb70*, Unk_12eeb70*) __attribute__((visibility("hidden")));
void Unk_12eeb80_set(const Unk_12eeb80*, Unk_12eeb80*) __attribute__((visibility("hidden")));
void Unk_12eeb90(void*) __attribute__((visibility("hidden")));
void Unk_12eebc0_update() __attribute__((visibility("hidden")));
void Unk_12eebd0_set(const Unk_12eebd0*, Unk_12eebd0_arg1*) __attribute__((visibility("hidden")));
void Unk_12eebe0_set(const Unk_12eebe0*, Unk_12eebe0_arg1*) __attribute__((visibility("hidden")));
// An entry: its button's name, those of its panes and those of its animations.
struct Unk_242e838_Entry {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_242e838_Entry, 0x28);
extern Unk_242e838_Entry Unk_242e838[6];
extern const u64 Unk_242e808[6];  // the names of their texts
extern const u64 Unk_1f327f0 __attribute__((visibility("hidden")));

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

// Sets the text of a pane.
static inline void Unk_12ed4a0_SetText(Unk_12ed9e0_Self* self, u64 pane, u64 label) {
    Unk_8f19b0(self->field_100, pane, Unk_e7eb10(self->field_60->field_b0, 5).m_ptr->field_60,
               label, 10);
}
static inline void Unk_12ed4a0_Hide(Unk_12ed9e0_Parts* parts, const u64& name) {
    Unk_14ab040(reinterpret_cast<u64>(parts), name, false);
}
static inline void Unk_12ed4a0_SetCell(u64 grid, const u64& cell, bool value) {
    Unk_14e6d90(grid, *reinterpret_cast<const Unk_14e62c0_Cell*>(&cell), value);
}

// What an entry's button captures.
struct Unk_12ed4a0_Captures {
    Unk_12ed9e0_Self* field_0;
    u8 field_8;
};
PKMN_SIZE_ASSERT(Unk_12ed4a0_Captures, 0x10);

// 0x71012ed4a0
// NON_MATCHING: the same instructions, but the loop's blocks are placed in another order (the
// original doesn't put the callable's clean-up right after the first of the three ways).
void Unk_12ed4a0(Unk_12ed9e0_Self* self) {
    void* panes = self->field_100;
    for (u32 i = 0; i < 6; ++i) {
        Unk_242e838_Entry& entry = Unk_242e838[i];
        Unk_12ed4a0_SetText(self, entry.field_8, Unk_242e808[i]);
        Unk_12ed4a0_Button* button = Unk_e83e60(static_cast<Unk_23f4760*>(panes), entry.field_0);
        Unk_add740_Callable callback;
        void* storage = callback.field_20;
        Unk_add740_Callable& slot = button->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        callback.Unk_HoldAll(storage, Unk_12ed4a0_Captures{self, static_cast<u8>(i)}, &Unk_12eea00,
                             &Unk_12eeb60_update, &Unk_12eeb70_set, &Unk_12eeb80_set);
        slot.Unk_Replace(old, callback);
        if (self->field_5da[i]) {
            if (self->field_5d0->field_42 == 0x31b)
                Unk_e83430_call(static_cast<Unk_e83430*>(panes), &entry.field_20);
            else
                Unk_e83430_call(static_cast<Unk_e83430*>(panes), &entry.field_18);
        } else {
            Unk_e83430_call(static_cast<Unk_e83430*>(panes), &entry.field_20);
            Unk_12ed4a0_Hide(Unk_239a418_Ref2<Unk_12ed9e0_Parts>(self->field_2b0.m_ptr).m_ptr,
                             entry.field_10);
        }
    }
    {
        Unk_239a418_Ref<Unk_12ed4a0_Button> button(
            Unk_e83e60(static_cast<Unk_23f4760*>(panes), Unk_1f327f0));
        std::swap(self->field_5f8.m_ptr, button.m_ptr);
    }
    {
        Unk_add740_Callable callback;
        void* storage = callback.field_20;
        Unk_add740_Callable& slot = self->field_5f8.m_ptr->field_150;
        Unk_add740_Callable::Dispose old = slot.field_0.field_8;
        callback.Unk_Hold(storage, self, &Unk_12eeb90, &Unk_12eebc0_update, &Unk_12eebd0_set,
                          &Unk_12eebe0_set);
        slot.Unk_Replace(old, callback);
        Unk_12ed4a0_SetText(self, 0x14583075a9c8bb04, 0x640ec4c0fe970ba0);
    }
    if (self->field_5d0->field_42 != 0x31c) {
        const bool any = self->field_5e0 || self->field_5e1 || self->field_5e2 || self->field_5e3 ||
                         self->field_5e4 || self->field_5e5;
        Unk_14e1a00(self->field_5f8.m_ptr, any);
        Unk_12ed4a0_SetCell(self->field_5e8, 0x600000000, any);
    }
}

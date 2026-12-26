// Scope: common
//
// Shows an entry of the battle app's bag: an item's picture, its name (a machine's is its move's)
// and how many of it there are. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

extern u64 Unk_27cecf0;
u16 Unk_785ee0(u64 self, u16 item);
void Unk_14bb830(void* icon, u16 item, u32, void* callable);
void Unk_8d8330(void* layout, u64 pane, void* message, void* text, u32, u32 value, u32);
void Unk_923fb0(void* layout,
                u64 pane,
                Unk_239a418_Ref<Unk_239a418> message,
                void* text,
                u32,
                u32 value);
void Unk_9240c0(void* layout, u64 pane, void* message, void* text, void* format, u32, u32 value);

struct Unk_923dc0_Icon {
    u8 _0[0x3d0];
};
struct Unk_923dc0_Layout {
    u8 _0[0x3e8];
    Unk_923dc0_Icon* field_3e8;

    Unk_923dc0_Icon* GetIcon(u32 index) { return &field_3e8[index]; }
};
PKMN_OFFSET_ASSERT(Unk_923dc0_Layout, field_3e8, 0x3e8);

struct Unk_923dc0_Self {
    u8 _0[0x10];
    Unk_923dc0_Layout* field_10;
    u8 _18[0x7c - 0x18];
    u32 field_7c;
    u8 _80[0x90 - 0x80];
    Unk_239a418_Ref<Unk_239a418> field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_923dc0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_923dc0_Self, field_a0, 0xa0);

struct Unk_923dc0_Entry {
    u16 field_0;
    u32 field_4;
};

// How a number is written.
struct Unk_923dc0_Format {
    u32 field_0 = 3;
    u32 field_4 = 1;
    u32 field_8 = 1;
};

inline void Unk_SetItem(void* icon, u16 item, Unk_add740_Callable callable) {
    Unk_14bb830(icon, item, 0, &callable);
}

inline void Unk_SetItemName(void* layout,
                            const u64& pane,
                            Unk_239a418_Ref<Unk_239a418> message,
                            const u64& text,
                            u32 item,
                            u32 count) {
    Unk_8d8330(layout, reinterpret_cast<u64>(&pane), &message, const_cast<u64*>(&text), 0, item,
               count);
}
inline void Unk_SetNumber(void* layout,
                          const u64& pane,
                          Unk_239a418_Ref<Unk_239a418> message,
                          const u64& text,
                          Unk_923dc0_Format& format,
                          u32 value) {
    Unk_9240c0(layout, reinterpret_cast<u64>(&pane), &message, const_cast<u64*>(&text), &format, 0,
               value);
}

static const u64 Unk_1f1afd8 = 0xd7443cdec82b44e2;
static const u64 Unk_1f1afe0 = 0xc6645742a0b2fbb1;
static const u64 Unk_1f1afe8 = 0xc6645942a0b2ff17;

// 0x7100923dc0
// NON_MATCHING: the item name's message is loaded through its reference, not from the entry
void Unk_923dc0(void* a0, void* a1) {
    Unk_923dc0_Self* self = static_cast<Unk_923dc0_Self*>(a0);
    const Unk_923dc0_Entry* entry = static_cast<const Unk_923dc0_Entry*>(a1);
    Unk_923dc0_Layout* layout = self->field_10;
    Unk_SetItem(layout->GetIcon(self->field_7c), entry->field_0, Unk_add740_Callable());
    u16 item = entry->field_0;
    u32 count = entry->field_4;
    u16 move = Unk_27cecf0 ? Unk_785ee0(Unk_27cecf0, item) : 0;
    const u64& pane = self->field_98;
    const Unk_239a418_Ref<Unk_239a418>& message = self->field_90;
    if (move != 0) {
        Unk_923fb0(layout, reinterpret_cast<u64>(&pane), message, const_cast<u64*>(&Unk_1f1afd8), 0,
                   move);
    } else {
        Unk_SetItemName(layout, pane, message, Unk_1f1afe0, item, count);
    }
    Unk_923dc0_Format format;
    Unk_SetNumber(layout, self->field_a0, self->field_90, Unk_1f1afe8, format, count);
}

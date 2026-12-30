// Scope: common
// The derived class of Unk_2383c58_Item that plays a file of events: what it
// does each frame. Written from the executable. Placeholder names.
#include "Unk_2383cc0.h"

struct Unk_3c2c10;
void Unk_3c2c10_update(Unk_3c2c10* self);  // one reference more
void Unk_3c2a80(Unk_2383c58_Item* self, Unk_3c2490_Pair* events, Unk_2383ce0_Entry* entry,
                u32 time, u32 position, bool ended, bool first);
extern u32 Unk_2382e68;  // the sample rate

// An event the parser gives (see Unk_3e36c0.cpp).
struct Unk_3e36c0_Item {
    Unk_3c44e0_Event field_0;
    f32 field_4;  // its time, in ms
    u32 field_8;
    Unk_3e36c0_Item* next;
};
PKMN_SIZE_ASSERT(Unk_3e36c0_Item, 0x18);
struct Unk_3e36c0_List : Unk_ListBare<Unk_3e36c0_Item> {
    Unk_3e36c0_Item* Unk_RemoveFirst() {
        Unk_3e36c0_Item* item = field_8;
        if (item->next != nullptr) {
            field_8 = item->next;
        } else {
            field_8 = nullptr;
            field_0 = nullptr;
        }
        return item;
    }
};
struct Unk_3e36c0_Self;
void Unk_3e36c0(Unk_3e36c0_Self* self, f32 ms, Unk_3e36c0_List* list);

struct Unk_3e26a0_Self : Unk_2383c58_Item {
    u8 _71[0x7f];
    u8 field_f0[0x84];
    u32 field_174;  // the frames until it starts
    u32 field_178;  // and until it ends, -1 if it isn't to end
    u8 field_17c_0 : 1;
    u8 field_17c_1 : 1;  // ended
    u8 field_17c_2 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3e26a0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3e26a0_Self, field_174, 0x174);

static inline s32 Unk_Round(f64 value) {
    return static_cast<s32>(value + (value > 0.0 ? 0.5 : -0.5));
}

// 0x71003e26a0
void Unk_3e26a0(void* a0, void* events, u32 frames) {
    Unk_3e26a0_Self* self = static_cast<Unk_3e26a0_Self*>(a0);
    if (self->field_17c_0)
        return;
    Unk_3c2c10_update(reinterpret_cast<Unk_3c2c10*>(self));
    u32 start = self->field_174;
    self->field_174 = 0;
    u32 end = self->field_178;
    f32 ms = static_cast<f32>(static_cast<s32>(frames - start)) /
             (static_cast<f32>(Unk_2382e68) * 0.001f);
    if (ms != 0.0f) {
        bool ended = self->field_17c_1;
        Unk_3e36c0_List list;
        Unk_3e36c0(reinterpret_cast<Unk_3e36c0_Self*>(self->field_f0), ms, &list);
        while (list.field_8 != nullptr) {
            Unk_3e36c0_Item* item = list.Unk_RemoveFirst();
            u32 time = Unk_Round(static_cast<f64>(item->field_4) * 0.001 * static_cast<f64>(Unk_2382e68));
            // No note starts after the end.
            bool note = item->field_0.IsStart();
            bool late = end != static_cast<u32>(-1) ? time >= end : ended;
            if (!(late && note)) {
                Unk_3c2a80(self, static_cast<Unk_3c2490_Pair*>(events),
                           reinterpret_cast<Unk_2383ce0_Entry*>(item), start + time, item->field_8,
                           self->field_17c_1, self->field_17c_2);
                self->field_17c_2 = 0;
            }
            Unk_3047c0(Unk_237e820, item);
        }
    }
    if (end != static_cast<u32>(-1)) {
        self->field_178 = 0;
        if (!self->field_17c_1) {
            self->field_17c_1 = 1;
            Unk_3c2c30(self);
        }
    }
    Unk_3c2c30(self);
}

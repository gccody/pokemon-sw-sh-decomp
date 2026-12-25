// Scope: common
#include <math.h>
#include "containers.h"
#include "Unk_PlacementNew.h"

// A MIDI message (the kinds are its high four bits: 0x90 a note on, 0x80 off).
struct Unk_3e36c0_Event {
    u8 field_0;  // the kind
    u8 field_1;  // the channel
    u8 field_2;
    u8 field_3;
};

struct Unk_3e36c0_Item {
    Unk_3e36c0_Item(const Unk_3e36c0_Event& event) : field_0(event), field_4(0.0f), field_8(0), next(nullptr) {}

    Unk_3e36c0_Event field_0;
    f32 field_4;
    u32 field_8;
    Unk_3e36c0_Item* next;
};
PKMN_SIZE_ASSERT(Unk_3e36c0_Item, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e36c0_Item, next, 0x10);

struct Unk_3e36c0_List : Unk_ListBare<Unk_3e36c0_Item> {
    void Unk_AddLast(Unk_3e36c0_Item* item) {
        item->next = nullptr;
        Unk_3e36c0_Item* last = field_0;
        Unk_3e36c0_Item** link = field_8 == nullptr ? &field_8 : &last->next;
        *link = item;
        field_0 = item;
    }
};

struct Unk_3e36c0_Self {
    bool Unk_IsMidi() const { return (field_44 & 0x80) != 0 && (field_44 & 0xf0) != 0xf0; }

    void Unk_GetEvent(Unk_3e36c0_Event& event) const {
        if (field_44 < 0xf0)
            event.field_0 = field_44 & 0xf0;
        else
            event.field_0 = field_44;
        event.field_1 = field_44 & 0xf;
        event.field_2 = field_45;
        event.field_3 = field_46;
        if (event.field_0 == 0x90 && event.field_3 == 0) {
            event.field_0 = 0x80;
            event.field_3 = 0;
        }
    }

    u8 _0[0x38];
    void* field_38;
    u8 _40[4];
    u8 field_44;
    u8 field_45;
    u8 field_46;
    u8 _47[0xd];
    f32 field_54;
    f32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    f32 field_68;
    u8 field_6c_0 : 1;
    u8 field_6c_1 : 1;
    u8 field_6c_2 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3e36c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e36c0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3e36c0_Self, field_68, 0x68);
bool Unk_3e30f0(void* self);

// Moves the time on by `frames`, and puts the messages up to there in the list.
// 0x71003e36c0
void Unk_3e36c0(Unk_3e36c0_Self* self, f32 frames, Unk_3e36c0_List* list) {
    f32 time = self->field_58 * frames + self->field_68;
    u32 whole = static_cast<u32>(floorf(time));
    u32 start = self->field_64;
    self->field_68 = time - floorf(time);
    self->field_64 = start + whole;
    do {
        if (self->field_38 == nullptr && !self->field_6c_2)
            break;
        if (self->field_60 >= self->field_64)
            break;
        if (self->field_38 != nullptr && self->field_6c_1 && self->Unk_IsMidi()) {
            Unk_3e36c0_Event event;
            self->Unk_GetEvent(event);
            Unk_3e36c0_Item* item = new (Unk_237e820) Unk_3e36c0_Item(event);
            if (item != nullptr) {
                item->field_4 = self->field_54 * static_cast<f32>(self->field_60 - start);
                item->field_8 = self->field_5c;
                list->Unk_AddLast(item);
            }
        }
    } while (Unk_3e30f0(self));
}

// Scope: common
// Slot 1 of the class derived from Unk_2383cc0: what happens before an event
// is passed on. Placeholder names.
#include "Unk_2383cc0.h"

struct Unk_3c2c10;
void Unk_3c2c10_update(Unk_3c2c10* self);
void Unk_3e28f0(void* self, void* events, u32 a2, u32 a3);

struct Unk_3e1750_Item {
    u8 _0[0x17c];
    u8 field_17c_0 : 1;
    u8 field_17c_1 : 1;
};

static inline void Unk_DeleteEvent(Unk_3c2f40_Event* event) {
    int pool = Unk_237e820;
    event->~Unk_3c2f40_Event();
    Unk_3047c0(pool, event);
}
// Whether both are the same controller of the same channel.
static inline bool Unk_3e1750_Same(const Unk_3c2f40_Event* a, const Unk_3c2f40_Event* b) {
    return a->field_8.field_0 == 0xb0 && a->field_8.field_1 == b->field_8.field_1 && b->field_8.field_0 == 0xb0 &&
           a->field_8.field_2 == b->field_8.field_2;
}

// An event for an item: the pedal of the other ones of its node goes up, and
// their notes end; then what the item has waiting is passed on.
// 0x71003e1750
void Unk_3e1750(Unk_2383cc0* self, Unk_3c2490_Pair* events, Unk_3c2f40_Event* event) {
    Unk_2383c58_Item* item = event->field_0;
    Unk_23837d0_Node* node = item->field_40;
    Unk_2383cc0_Uses* uses = self->field_10.Exists(node);
    if (uses != nullptr) {
        for (Unk_2383c58_Item *other = self->field_8.first, *next; other != nullptr; other = next) {
            next = other->next;
            if (!reinterpret_cast<Unk_3e1750_Item*>(other)->field_17c_1 || event->field_0 == other ||
                other->field_40 != node)
                continue;
            Unk_3c2c10_update(reinterpret_cast<Unk_3c2c10*>(other));
            for (auto it = events->BeginEx(); it != events->End();) {
                if ((*it)->field_0 == other) {
                    Unk_3c2f40_Event* old = *it;
                    it = events->Erase(it);
                    Unk_DeleteEvent(old);
                } else {
                    ++it;
                }
            }
            for (u32 channel = 0; channel < 16; ++channel) {
                Unk_3c44e0_Event midi;
                midi.field_0 = 0xb0;
                midi.field_1 = channel;
                midi.field_2 = 0x40;
                midi.field_3 = 0;
                Unk_3c3020(self, other, &midi, event->field_c, false, true);
            }
            uses->field_10 = 0;
            for (Unk_3c44e0_Use* use = uses->first; use != nullptr; use = use->next) {
                const Unk_3c44e0_Event& started = use->field_28;
                if (use->field_18 == other && started.IsStart() && !(use->field_30_0 & 4)) {
                    Unk_3c44e0_Event midi = started;
                    midi.field_0 = 0x80;
                    Unk_3c3020(self, other, &midi, event->field_c, true, true);
                }
            }
            Unk_3c2c30(other);
        }
        item = event->field_0;
    }
    Unk_3c2490_Pair rest;
    rest.last = nullptr;
    rest.first = nullptr;
    Unk_3e28f0(item, &rest, event->field_c, event->field_10_0);
    while (!rest.IsEmpty()) {
        Unk_3c2f40_Event* first = rest.First();
        rest.RemoveFirst();
        if (!Unk_3e1750_Same(event, first))
            Unk_3c3020(self, item, &first->field_8, first->field_c, false, true);
        Unk_DeleteEvent(first);
    }
}

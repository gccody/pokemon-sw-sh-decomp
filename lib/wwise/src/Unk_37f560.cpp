// Scope: common
// Whether a node plays for a note, and the note it plays then. Placeholder
// names.
#include "Unk_237c170.h"

// A MIDI event.
struct Unk_37f560_Event {
    // Its note, or 0xff if it isn't about one.
    u8 Note() const {
        if (field_0 == 0x80 || field_0 == 0x90 || field_0 == 0xa0)
            return field_2;
        return 0xff;
    }

    u8 field_0;  // its type
    u8 field_1;  // its channel
    u8 field_2;  // the note
    u8 field_3;  // its velocity
};
PKMN_SIZE_ASSERT(Unk_37f560_Event, 4);

// Whom and which note a parameter's value is asked for.
struct Unk_37f560_Key : Unk_NodeKey {
    Unk_37f560_Key(void* object, u32 a2, u32 a3, u8 channel, u8 note) {
        field_28 = nullptr;
        field_0 = object;
        field_8 = a2;
        field_10 = a3;
        field_18 = channel;
        field_20 = note;
    }
};

struct Unk_3b33a0;
bool Unk_3b33a0_check(const Unk_3b33a0* self);

extern void* Unk_24bbbf8;

f32 Unk_39d140(void* self, Unk_NodeC* node, u32 param, const Unk_NodeKey* key);

// What a parameter of a node is changed by: the values of slot 16's list, and
// what is attached to the parameter.
static inline f32 Unk_37f560_Sum(Unk_2382098& self, u32 param, const Unk_NodeKey& key) {
    Unk_NodeB& base = self;
    f32 total = 0.0f;
    if (base.b_vf4(param) && Unk_3b33a0_check(reinterpret_cast<Unk_3b33a0*>(&base)) &&
        base.b_vf5(param)) {
        Unk_NodeB_16* list = base.b_vf16();
        if (list != nullptr) {
            for (Unk_NodeB_16_Item* p = list->field_0; p != nullptr; p = p->field_10) {
                Unk_PropValue16* value = p->field_20.FindProp(param);
                if (value != nullptr)
                    total += value->field_0;
            }
        }
    }
    Unk_NodeC& node = self;
    if (self.field_38 != nullptr && self.field_38->Has(param))
        total += Unk_39d140(Unk_24bbbf8, &node, param, &key);
    return total;
}

// The nearest whole number.
static inline s32 Unk_37f560_Round(f32 x) {
    return static_cast<s32>(x > 0.0f ? x + 0.5f : x - 0.5f);
}

// 0x710037f560: 1 if it plays (the event then has the note and velocity it plays
// with), 0x52 if the channel, the note or the velocity isn't in its range. The
// nodes above it are asked first when *a3 is set.
u32 Unk_37f560(void* a0, void* a1, u32 a2, void* a3, u64 a4, u32 a5) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    Unk_37f560_Event* event = static_cast<Unk_37f560_Event*>(a1);
    bool* first = static_cast<bool*>(a3);
    s32 channels = self->GetProp(0x35).i;
    if (((1 << event->field_1) & channels) == 0)
        return 0x52;
    if (*first) {
        if (self->field_78 != nullptr) {
            u32 result = Unk_37f560(self->field_78, event, a2, first, a4, a5);
            if (result != 1)
                return result;
        }
        *first = false;
    }
    Unk_37f560_Key key(reinterpret_cast<void*>(a4), a5, a2, event->field_1, event->Note());
    s32 note = self->GetProp(0x2f).i;
    s32 change = Unk_37f560_Round(Unk_37f560_Sum(*self, Unk_1b1d654[0x2f], key));
    note = note + event->field_2 + change;
    note = note < 0x7f ? note : 0x7f;
    note = note > 0 ? note : 0;
    s32 low = self->GetProp(0x31).i;
    s32 high = self->GetProp(0x32).i;
    if (note < low || note > high)
        return 0x52;
    s32 velocity = self->GetProp(0x30).i;
    change = Unk_37f560_Round(Unk_37f560_Sum(*self, Unk_1b1d654[0x30], key));
    velocity = velocity + event->field_3 + change;
    velocity = velocity < 0x7f ? velocity : 0x7f;
    velocity = velocity > 1 ? velocity : 1;
    low = self->GetProp(0x33).i;
    high = self->GetProp(0x34).i;
    if (velocity < low || velocity > high)
        return 0x52;
    event->field_2 = note;
    event->field_3 = velocity;
    return 1;
}

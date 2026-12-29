// Scope: common
//
// ui2d: whether an event is a value that went on, up, off or down past the one
// a condition has.
//
// Written from the executable. Placeholder names.
#include <types.h>

extern "C" int strcmp(const char*, const char*);

// A flag or a number, by field_48.
struct Unk_17a2f50_Value {
    u8 _0[0x40];
    union {
        bool field_40;
        f32 number;
    };
    u8 _44[4];
    s32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_17a2f50_Value, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a2f50_Value, field_48, 0x48);

struct Unk_17a2f50_Event {
    u8 _0[0x10];
    s32 field_10;
    const char* field_18;
    const Unk_17a2f50_Value* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17a2f50_Event, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a2f50_Event, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a2f50_Event, field_20, 0x20);

struct Unk_17a2f50_Self {
    u8 _0[9];
    char field_9[0x1b];
    s32 field_24;
    union {
        bool field_28;
        f32 number;
    };
};
PKMN_OFFSET_ASSERT(Unk_17a2f50_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17a2f50_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17a2f50_Self, field_28, 0x28);

static inline bool Unk_17a2f50_IsOver(bool value, bool than) {
    return value && !than;
}

static inline bool Unk_17a2f50_IsUnder(bool value, bool than) {
    return !value && than;
}

static inline bool Unk_17a2f50_Test(const Unk_17a2f50_Self* self, const Unk_17a2f50_Value* value) {
    bool result = false;
    switch (self->field_24) {
    case 0:
        switch (value->field_48) {
        case 0:
            result = Unk_17a2f50_IsOver(value->field_40, self->field_28);
            break;
        case 1:
            result = value->number > self->number;
            break;
        }
        break;
    case 5:
        switch (value->field_48) {
        case 0:
            result = Unk_17a2f50_IsUnder(value->field_40, self->field_28);
            break;
        case 1:
            result = value->number < self->number;
            break;
        }
        break;
    }
    return result;
}

// 0x71017a2f50
bool Unk_17a2f50(const Unk_17a2f50_Self* self, const Unk_17a2f50_Event* event) {
    if (event->field_10 != 7)
        return false;
    if (strcmp(event->field_18, self->field_9) != 0)
        return false;
    if (Unk_17a2f50_Test(self, event->field_20))
        return true;
    return false;
}

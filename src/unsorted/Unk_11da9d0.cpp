// Scope: common
// The settings of a component (Unk_24214e0, src/unsorted/lifted), and what it calls. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_23d4470.h"

void Unk_112e3e0(void* self, bool enabled);
bool Unk_11daad0(void* self);

struct Unk_11da9d0_Setting {
    Unk_11da9d0_Setting();

    u8 field_0[4];
    u8 field_4;
    u8 field_5;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 field_14;
    u8 field_15;
};
PKMN_SIZE_ASSERT(Unk_11da9d0_Setting, 0x18);

// A member function and the object it's called on.
struct Unk_11db8b0_Bound;
void Unk_11db8b0_call(Unk_11db8b0_Bound* bound);
void Unk_11db8d0_update();
struct Unk_11db8e0;
void Unk_11db8e0_set(const Unk_11db8e0* self, Unk_11db8e0* value);
struct Unk_11db900;
void Unk_11db900_set(const Unk_11db900* self, Unk_11db900* value);

struct Unk_11da9d0_Self {
    u8 _0[0x80];
    Unk_11da9d0_Setting field_80;
    Unk_11da9d0_Setting field_98[3];
    Unk_23d4470_Callable field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11da9d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11da9d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11da9d0_Self, field_e0, 0xe0);

struct Unk_11da9d0_Capture {
    void* object;
    bool (*function)(void*);
    u64 adjustment;
};

inline void Unk_11da9d0_Set(Unk_11da9d0_Setting& setting,
                            u8 value,
                            u8 field_4,
                            f32 field_8,
                            u8 field_14) {
    setting.field_4 = field_4;
    setting.field_5 = value;
    setting.field_8 = field_8;
    setting.field_14 = field_14;
    setting.field_0[0] = value;
    setting.field_0[1] = value;
    setting.field_0[2] = value;
    setting.field_0[3] = value;
}

// NON_MATCHING: the original stores an entry's field_14 before the four bytes of the entry before
// it (the same instructions otherwise). 0x71011da9d0
void Unk_11da9d0(void* a0) {
    Unk_11da9d0_Self* self = static_cast<Unk_11da9d0_Self*>(a0);
    Unk_11da9d0_Set(self->field_98[0], 1, 0, 21.0f, 0);
    Unk_11da9d0_Set(self->field_98[1], 2, 0, 18.0f, 1);
    Unk_11da9d0_Set(self->field_98[2], 3, 3, 6.5f, 2);
    self->field_80 = self->field_98[0];
    if (void (*manager)(void*) = self->field_e0.field_8) {
        self->field_e0.Clear();
        manager(self->field_e0.field_20);
    }
    *reinterpret_cast<Unk_11da9d0_Capture*>(self->field_e0.field_20) = {self, Unk_11daad0, 0};
    self->field_e0.field_0 = reinterpret_cast<u64>(Unk_11db8b0_call);
    self->field_e0.field_8 = reinterpret_cast<void (*)(void*)>(Unk_11db8d0_update);
    self->field_e0.field_10 = reinterpret_cast<u64>(Unk_11db8e0_set);
    self->field_e0.field_18 = reinterpret_cast<u64>(Unk_11db900_set);
    Unk_112e3e0(self, false);
}

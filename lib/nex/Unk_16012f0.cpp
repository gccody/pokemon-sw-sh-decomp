// Scope: common
// Times relative to the current one: what a value's limit is set to, and a
// packet that is sent after a delay (or lost) to simulate a bad network.
#include <nn/nex/InstanceTable.h>

#include "nex/Unk_15b7a90.h"

extern s32 Unk_2450f70;  // the limit, in milliseconds

struct Unk_16012f0_Holder {
    u8 _0[0x58];
    Unk_15b7b20 field_58;  // the current time
};
PKMN_OFFSET_ASSERT(Unk_16012f0_Holder, field_58, 0x58);

struct Unk_16012f0_Self {
    u8 _0[0x40];
    u8 field_40[8];
};
PKMN_OFFSET_ASSERT(Unk_16012f0_Self, field_40, 0x40);

bool Unk_1605ca0(void* self, Unk_15b7b20 time);

inline const Unk_15b7b20& Unk_GetTime() {
    return reinterpret_cast<Unk_16012f0_Holder*>(GetInstance()->m_holder)->field_58;
}

// 0x71016012f0
void Unk_16012f0(void* a0) {
    auto* self = static_cast<Unk_16012f0_Self*>(a0);
    Unk_1605ca0(self->field_40, Unk_GetTime() + Unk_2450f70);
}

f32 Unk_15bb130(f32 limit);  // a random number
u32 Unk_15baeb0(u32 limit);  // a random number
void Unk_1612240(void* self, void* packet, const Unk_15b7b20& time);

struct Unk_160cb00_Settings {
    u8 _0[0x1c];
    s32 field_1c;  // the delay
    u32 field_20;  // the most that's added to it
    f32 field_24;  // how many packets are lost
};
PKMN_OFFSET_ASSERT(Unk_160cb00_Settings, field_1c, 0x1c);

struct Unk_160cb00_Self {
    u8 _0[0x20];
    Unk_160cb00_Settings* field_20;
};
PKMN_OFFSET_ASSERT(Unk_160cb00_Self, field_20, 0x20);

inline void Unk_Insert(void* self, void* packet, Unk_15b7b20 time) {
    Unk_1612240(self, packet, time);
}

// 0x710160cb00
void Unk_160cb00(void* a0, void* packet, const Unk_15b7b20& time) {
    auto* self = static_cast<Unk_160cb00_Self*>(a0);
    f32 lost = self->field_20->field_24;
    if (Unk_15bb130(1.0f) >= lost) {
        s32 delay = self->field_20->field_1c;
        u32 jitter = self->field_20->field_20;
        Unk_15b7b20 start = time;
        if (jitter != 0) {
            Unk_Insert(self, packet, start + delay + Unk_15baeb0(jitter));
        } else {
            Unk_Insert(self, packet, start + delay);
        }
    }
}

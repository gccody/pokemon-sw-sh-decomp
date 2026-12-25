// Scope: common
#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_23f4760;

struct Unk_fb6de0_Other {
    u8 _0[0x5c0];
    Unk_d0c0_String field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_fb6de0_Other, field_5c0, 0x5c0);

struct Unk_fb6de0_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x98];
    u8 field_100[0x4c0];
    Unk_d0c0_String field_5c0;
    u8 _5c8[0x118];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb6de0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb6de0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb6de0_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_fb6de0_Self, field_6e0, 0x6e0);

#pragma GCC visibility push(hidden)
extern const u64 Unk_1f292a8;
#pragma GCC visibility pop

Unk_fb6de0_Other* Unk_e80860(void*);
void Unk_14e1a30(u64 pane, bool visible);
u64 Unk_e84310(Unk_23f4760* self, const u64& key);

static inline bool Unk_fb6de0_Is(const Unk_d0c0_String& string, const Unk_5cfaf0_Name& name) {
    return string.Unk_5cfaf0().field_0 == name.field_0;
}

// Shows a pane if the name is the other object's and two more flags are set.
// 0x7100fb6de0
void Unk_fb6de0(void* a0) {
    Unk_fb6de0_Self* self = static_cast<Unk_fb6de0_Self*>(a0);
    Unk_fb6de0_Other* other = Unk_e80860(self->field_60);
    bool same;
    if (other != nullptr) {
        Unk_5cfaf0_Name name = other->field_5c0.Unk_5cfaf0();
        same = Unk_fb6de0_Is(self->field_5c0, name);
    } else {
        same = false;
    }
    self->field_6e1 = same;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), Unk_1f292a8),
                self->field_6e0 & self->field_6e1 & self->field_6e2);
}

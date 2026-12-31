// Scope: common
//
// The menu that a window with a message shows (0x7100eb6ba0): up to seven texts to choose from.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_67bdc0;
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);

struct Unk_14e3680_Value {
    u32 field_0;
    u32 field_4;
};
struct Unk_14e3860_Self;
struct Unk_14e4920_Self;
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value
void Unk_14e3680(void* choices, u32 index, const Unk_14e3680_Value& value, bool sounds);
void Unk_14e3860(Unk_14e3860_Self* choices, u32 index);
void Unk_14e39e0(void* choices, u64 pane, u32 count);
void Unk_14e3fb0(void* choices, void* place, u32 count);
void Unk_14e4040(void* choices, u32 a1, u32 a2, u32 count);
void Unk_14e4920(Unk_14e4920_Self* choices, u32 row);
extern const Unk_14e3680_Value Unk_1f26740 __attribute__((visibility("hidden")));

struct Unk_eb7260;
struct Unk_eb7260_arg1;
struct Unk_eb7270;
struct Unk_eb7270_arg1;
// What's called with the text that's chosen.
[[gnu::visibility("hidden")]] void Unk_eb7210(void* self, void* index);
[[gnu::visibility("hidden")]] void Unk_eb7250_update();
[[gnu::visibility("hidden")]] void Unk_eb7260_set(const Unk_eb7260* self, Unk_eb7260_arg1* value);
[[gnu::visibility("hidden")]] void Unk_eb7270_set(const Unk_eb7270* self, Unk_eb7270_arg1* value);

// The choices: what is called when one is chosen.
struct Unk_eb6ba0_Choices {
    u8 _0[0x160];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_eb6ba0_Choices, field_160, 0x160);

struct Unk_eb6ba0_Self {
    u8 _0[0x18];
    Unk_eb6ba0_Choices* field_18;
    Unk_239a418_Ref<Unk_239a418> field_20[7];  // the texts
    bool field_58;                             // it's shown
    u8 _59[0x87];
    u32 field_e0;  // where it is: at a pane, in a corner or at a place
    u64 field_e8;  // the pane
    u32 field_f0;
    bool field_f4;  // there's a text for going back
    s16 field_f6;   // which one it is, or -1 for the last
    u16 field_f8;   // the one that's picked at first
    u8 _fa[6];
    u8 field_100[0x10];  // the place
};
PKMN_OFFSET_ASSERT(Unk_eb6ba0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eb6ba0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_eb6ba0_Self, field_100, 0x100);

inline void Unk_eb6ba0_SetText(Unk_eb6ba0_Choices* choices,
                               u32 index,
                               Unk_239a418_Ref<Unk_239a418> text) {
    Unk_14e3670(reinterpret_cast<u64>(choices), index, &text);
}

// 0x7100eb6ba0
void Unk_eb6ba0(void* a0) {
    Unk_eb6ba0_Self* self = static_cast<Unk_eb6ba0_Self*>(a0);
    Unk_add740_Callable chosen;
    u32 count = 0;
    for (; count < 7; ++count) {
        if (Unk_67bdc0_getField7a(
                reinterpret_cast<const Unk_67bdc0*>(self->field_20[count].m_ptr)) == 0)
            break;
        Unk_eb6ba0_SetText(self->field_18, count, self->field_20[count]);
    }
    if (count == 0)
        return;
    chosen.Unk_Take(self, Unk_eb7210, Unk_eb7250_update, Unk_eb7260_set, Unk_eb7270_set);
    self->field_18->field_160.Assign(self->field_18->field_160.field_0.field_8, chosen);
    for (u32 i = 0; i < 7; ++i)
        Unk_14e3860(reinterpret_cast<Unk_14e3860_Self*>(self->field_18), i);
    if (self->field_f4) {
        const u32 last = count - 1;
        const s32 back = self->field_f6;
        Unk_14e3680(self->field_18, back == -1 || last < static_cast<u32>(back) ? last : back,
                    Unk_1f26740, true);
    }
    switch (self->field_e0) {
        case 0:
            Unk_14e39e0(self->field_18, self->field_e8, count);
            break;
        case 1:
            Unk_14e4040(self->field_18, 0, self->field_f0, count);
            break;
        case 2:
            Unk_14e4040(self->field_18, 1, self->field_f0, count);
            break;
        case 3:
            Unk_14e4040(self->field_18, 2, self->field_f0, count);
            break;
        case 4:
            Unk_14e4040(self->field_18, 3, self->field_f0, count);
            break;
        case 5:
            Unk_14e3fb0(self->field_18, self->field_100, count);
            break;
    }
    self->field_58 = true;
    Unk_14e4920(reinterpret_cast<Unk_14e4920_Self*>(self->field_18), self->field_f8);
}

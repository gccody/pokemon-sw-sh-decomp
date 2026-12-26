// Scope: common
//
// The bar that tells what the buttons do (src/unsorted/unk_14b14a0/Unk_2444f50.h): the buttons'
// icons and sounds, a part set and cleared, the parts laid out by the buttons' ranks, and which
// one is pressed. The sort is an instance of its own of libc++'s, 0x71014eba10 (__sort),
// 0x71014ec120 (__sort4) and 0x71014ec2a0 (__insertion_sort_incomplete). Placeholder names: rename
// once the classes are known.
#include "unsorted/unk_14b14a0/Unk_2444f50.h"

#include <algorithm>
#include <array>

#include "gflib3/Unk_New.h"
#include "unsorted/unk_14b14a0/Unk_2444570_Layout.h"

struct Unk_14e1b60;
struct Unk_67be10;
struct Unk_67be10_arg1;

void Unk_14e1b60_set(Unk_14e1b60* self, bool);
void Unk_1502120(const Unk_5cfaf0_Name& sound);
void Unk_67be10_call(Unk_67be10* text, const Unk_67be10_arg1* other);

extern const Unk_5cfad0_Literal Unk_24450a0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_24450b8 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_24450d0 __attribute__((visibility("hidden")));

// A part and its place.
struct Unk_14eba10_Entry {
    s32 field_0;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_14eba10_Entry, 0x8);

namespace {

enum { Unk_NoButton = 8 };

// A button: its bit, its icon and its sound.
struct Unk_14e9f00_Button {
    u64 field_0;
    const char* field_8;
    Unk_5cfaf0_Name field_10;
};
struct Unk_14e9f00_Ranks {
    u8 field_0[8];
};

inline u64 Unk_Bit(u32 bit) {
    return 1ull << bit;
}

bool Unk_27f18b8;  // whether the ranks are set
const u64 Unk_27f18c0 = Unk_Bit(48);
Unk_14e9f00_Ranks Unk_27f18c8;
Unk_14e9f00_Button Unk_27f18d0[] = {
    {Unk_27f18c0, "button_icon_A_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x2000000000000, "button_icon_B_00^t", Unk_24450b8.Unk_5cfad0()},
    {0x400000000, "button_icon_X_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x800000000, "button_icon_Y_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x8000000000, "button_icon_plus_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x1000000000, "button_icon_R_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x4000000000, "button_icon_stick_00^t", Unk_24450a0.Unk_5cfad0()},
    {0x8000000000000000, "button_icon_cap_00^t", Unk_24450d0.Unk_5cfad0()},
};

inline Unk_2444f50_Panes& Unk_Panes(Unk_2444f50* self, s32 index) {
    return self->field_a0[index];
}
inline Unk_14eb900_Entry& Unk_Part(Unk_2444f50* self, s32 index) {
    return self->field_1e0.field_0[index];
}
inline void Unk_Show(Unk_2444f50* self, u64 pane, bool shown) {
    Unk_LayoutOf(self)->vf10(pane, shown);
}
inline void Unk_Hide(Unk_2444f50* self, u64 pane) {
    if (Unk_IsName(pane))
        Unk_LayoutOf(self)->vf10(pane, false);
}

}  // namespace

// 0x71014ea030
// NON_MATCHING: the callable's four words are zeroed after the panes' names in the original (the
// compiler moves the names' zeroes past them here).
Unk_2444f50::Unk_2444f50() {
    for (Unk_14eb900_Entry& part : field_1e0.field_0) {
        part.field_0 = Unk_NoButton;
        part.field_8 = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x21u));
    }
}

void Unk_14ea670(void* a0);

// 0x71014ea4f0
void Unk_14ea4f0(Unk_2444f50* self, u32 index, u32 button, Unk_239a418_Ref<Unk_239a418> message) {
    Unk_14eb900_Entry& part = self->field_1e0.field_0[index];
    part.field_0 = button;
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(part.field_8.m_ptr),
                    reinterpret_cast<const Unk_67be10_arg1*>(message.m_ptr));
    if (part.field_0 < Unk_NoButton)
        self->field_1e0.field_0[index].field_10 = Unk_27f18d0[part.field_0].field_10;
    Unk_2444f50_Panes& panes = self->field_a0[index];
    u64 text = panes.field_8;
    Unk_LayoutOf(self)->vf10(text, true);
    Unk_LayoutOf(self)->vf22(text, part.field_8.m_ptr);
    u64 icon = panes.field_10;
    Unk_LayoutOf(self)->vf27(icon, Unk_27f18d0[static_cast<s32>(button)].field_8);
    Unk_LayoutOf(self)->vf10(icon, true);
    u64 pane = panes.field_0;
    Unk_LayoutOf(self)->vf10(pane, true);
    Unk_14ea670(self);
}

// 0x71014ea670
void Unk_14ea670(void* a0) {
    Unk_2444f50* self = static_cast<Unk_2444f50*>(a0);
    std::array<s32, 5> order;
    if (Unk_27f18b8) {
        Unk_14eba10_Entry entries[5];
        for (s32 i = 0; i < 5; i++) {
            entries[i].field_0 = i;
            s32 button = Unk_Part(self, i).field_0;
            entries[i].field_4 =
                button == Unk_NoButton ? Unk_NoButton + i : Unk_27f18c8.field_0[button];
        }
        std::sort(entries, entries + 5, [](const Unk_14eba10_Entry& a, const Unk_14eba10_Entry& b) {
            return a.field_4 < b.field_4;
        });
        for (s32 i = 0; i < 5; i++)
            order[i] = entries[i].field_0;
    } else {
        for (s32 i = 0; i < 5; i++)
            order[i] = i;
    }
    f32 used = 0.0f;
    for (s32 n = 0; n < 5; n++) {
        s32 i = order[n];
        if (Unk_Part(self, i).field_0 == Unk_NoButton) {
            u64 text = Unk_Panes(self, i).field_8;
            if (Unk_IsName(text))
                Unk_LayoutOf(self)->vf10(text, false);
            u64 icon = Unk_Panes(self, i).field_10;
            if (Unk_IsName(icon))
                Unk_LayoutOf(self)->vf10(icon, false);
        } else {
            u64 text = Unk_Panes(self, i).field_8;
            s32 width = Unk_LayoutOf(self)->vf23(text, Unk_Part(self, i).field_8.m_ptr);
            u64 icon = Unk_Panes(self, i).field_10;
            used += Unk_LayoutOf(self)->vf9(icon)[0] + width;
            u64 pane = Unk_Panes(self, i).field_0;
            Unk_LayoutOf(self)->vf10(pane, true);
            u64 placed = Unk_Panes(self, i).field_0;
            float32x4_t place = Unk_LayoutOf(self)->vf6(placed);
            Unk_LayoutOf(self)->vf5(Unk_Panes(self, i).field_0,
                                    vcombine_f32(float32x2_t{960.0f - used, place[1]},
                                                 vset_lane_f32(0.0f, vget_high_f32(place), 1)));
            used += 32.0f;
        }
    }
}

// 0x71014eac70
bool Unk_14eac70(Unk_2444f50* self, const Unk_2444570_Input& input) {
    if (!self->field_82 || !self->field_83)
        return true;
    for (u32 i = 0; i < 5; i++) {
        Unk_2444f50_Panes panes = self->field_a0[i];
        if (!Unk_IsName(panes.field_10) || !Unk_LayoutOf(self)->vf11(panes.field_10))
            continue;
        s32 button = self->field_1e0.field_0[i].field_0;
        if (button == Unk_NoButton)
            continue;
        u64 bit = Unk_27f18d0[button].field_0;
        if (bit != 0x8000000000000000 && input.Pressed(bit)) {
            self->field_2d8 = true;
            self->field_2d0 = i;
            self->field_2d4 = button;
            Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
            Unk_1502120(self->field_1e0.field_0[i].field_10);
            break;
        }
    }
    return true;
}

// 0x71014eaf60
bool Unk_14eaf60(Unk_2444f50* self, const Unk_2444570_Input& input) {
    for (u32 i = 0; i < 5; i++) {
        Unk_2444f50_Panes panes = self->field_a0[i];
        if (!Unk_IsName(panes.field_10) || !Unk_LayoutOf(self)->vf11(panes.field_10))
            continue;
        s32 button = self->field_1e0.field_0[i].field_0;
        if (button != Unk_NoButton && input.Pressed(Unk_27f18d0[button].field_0))
            return true;
    }
    return false;
}

struct Unk_14eb1b0;

// 0x71014eb1b0
void Unk_14eb1b0_set(const Unk_14eb1b0* ranks) {
    Unk_27f18c8 = *reinterpret_cast<const Unk_14e9f00_Ranks*>(ranks);
    Unk_27f18b8 = true;
}

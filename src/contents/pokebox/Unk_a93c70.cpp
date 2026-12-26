// Scope: common
//
// The box's top view (Unk_box.h) and its layout: which box it shows, its
// wallpaper, its Pokemon and the marks of the search. Placeholder names:
// rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <types.h>

#include "contents/pokebox/Unk_box.h"

struct Unk_e83430;
struct Unk_1354890;
struct Unk_aafbb0;
class Unk_762d70;

struct Unk_14e6d50;

// Where a list's cursor is: its line and its column.
struct Unk_14e6d50_Pair {
    u32 field_0;
    u32 field_4;
};

// Placeholders: the signatures are what the calls pass.
bool Unk_14ab2b0(u64 self, u64 key);
void Unk_e833a0(Unk_23f4760* self, const char* name);
void Unk_e837c0(Unk_23f4760* self, const char* name);
void Unk_e83870(Unk_23f4760* self, const char* name, f32 frame);
Unk_14e6d50* Unk_e840a0(Unk_23f4760* self, const char* name);
void Unk_e83430_call(const Unk_e83430* self, void* key);
u32 Unk_13533f0(void* self);
u32 Unk_13546c0(u64 self, u32 box);
struct Unk_ab0c80_Self;
void Unk_ab0c80(Unk_ab0c80_Self* self, u32 arg1, bool arg2);
void Unk_ab0d70(Unk_ab0c80_Self* self, u64 pokemon, u32 arg2, u32 index, bool arg4);
void Unk_ab0fa0(Unk_ab0c80_Self* self, u32 arg1, u32 arg2, u32 arg3);
bool Unk_ab16d0(Unk_ab0c80_Self* self, u32 arg1, u32 box, u32 index);
void Unk_ab2d40(Unk_ab0c80_Self* self, u32 arg1, u32 index, u32 arg3, bool arg4);
void Unk_ab2e90(Unk_ab0c80_Self* self, u32 arg1, u32 index, u32 arg3);
u64 Unk_aac6b0_call(void* self, u32 arg1, u32 box, u32 index);
u32* Unk_aafbb0_getField690Ptr(Unk_aafbb0* self);
bool Unk_aa8470(void* self, u32 arg1, u32 box, u32 index);
u32 Unk_a98a80(void* self, u32 arg1, u32 box, u32 index);
void Unk_a95550(void* self, void* at, bool arg2);
void Unk_a9aba0(void* self, u32 box, bool arg2);
void Unk_a9bd60(void* self, void* at);
void Unk_a9c4c0(void* self, void* at);
void Unk_a9cb40(void* self, void* at);
void Unk_a9d070(void* self, void* at);
u64 Unk_a94d30(void* self);
Unk_14e6d50_Pair Unk_14e6540(void* list);
u64 Unk_14e6510(void* list, void* cell);
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);
u32 Unk_1354890_getField56e(const Unk_1354890* self);
void Unk_13547b0(void* self, u32 box);
u16 Unk_762d70_call(const Unk_762d70* self);
const u8* Unk_ab1140(u64 self, u32 arg1);
void Unk_aaf920(void* self, u16 item, u32 arg2, u32 arg3);

// The game's data (0x71024ba4e0), and its field (0x71024ba5a8).
struct Unk_24ba4e0_Type {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern Unk_24ba5a8_Type* Unk_24ba5a8;

namespace {

struct Unk_TopView_At {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u16 field_6;  // the item it holds
};

struct Unk_TopView {
    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(_100); }

    // Whether the Pokemon at this place is the one that's held.
    bool Unk_IsHeld(u32 box, u32 index) {
        if (field_618 != 1 || !field_620)
            return false;
        const Unk_TopView_At* at = reinterpret_cast<const Unk_TopView_At*>(
            Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(field_5f8)));
        return at->field_0 == 0 && at->field_4 == box && at->field_5 == index;
    }
    void Unk_Show(u64 pokemon, u32 box, u32 index, bool held) {
        Unk_ab0d70(field_5f0, pokemon, 0, index, false);
        if (pokemon == 0)
            return;
        Unk_ab0c80_Self* icons = field_5f0;
        Unk_ab2d40(icons, 0, index, held ? 1 : Unk_aa8470(this, 0, box, index) ? 0 : 2, false);
        icons = field_5f0;
        Unk_ab2e90(icons, 0, index, Unk_a98a80(this, 0, box, index));
    }

    u8 _0[0x100];
    u8 _100[0x1b0];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x5cc - 0x2b8];
    u32 field_5cc;
    u8 _5d0[0x18];
    void* field_5e8;
    Unk_ab0c80_Self* field_5f0;
    void* field_5f8;
    u8 _600[0xc];
    bool field_60c;
    u8 _60d[0xb];
    u32 field_618;
    u8 _61c[0x4];
    bool field_620;
    u8 _621[0xa7];
    Unk_14e6d50_Pair field_6c8;  // the button that's chosen
};
PKMN_OFFSET_ASSERT(Unk_TopView, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_TopView, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_TopView, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_TopView, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_TopView, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_TopView, field_620, 0x620);

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// The boxes.
inline Unk_239a418_Ref<Unk_239a418> Unk_Boxes() {
    Unk_239a418_Ref<Unk_239a418> field(Unk_24ba5a8->field_90);
    return Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228);
}

// How many boxes there are to see.
inline u32 Unk_BoxCount() {
    Unk_239a418_Ref<Unk_239a418> field(Unk_24ba5a8->field_90);
    return Unk_13533f0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).m_ptr);
}

// Plays an animation from a name on the stack.
inline void Unk_Play(Unk_23f4760* layout, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &key);
}

// Plays the animation that shows a box's wallpaper.
inline void Unk_SetWallpaper(Unk_TopView* self, u32 wallpaper, bool second) {
    char name[0x40];
    const u32 index = wallpaper - 1;
    if (index >= 0x12) {
        if (second)
            strcpy(name, "anime_L_bg_box_list_02_bg_default");
        else
            strcpy(name, "anime_L_bg_box_list_01_bg_default");
    } else {
        if (second)
            snprintf(name, sizeof(name), "anime_L_bg_box_list_02_bg_%02d", index);
        else
            snprintf(name, sizeof(name), "anime_L_bg_box_list_01_bg_%02d", index);
    }
    Unk_23f4760* layout = self->Layout();
    const u64 hash = Unk_Hash(name);
    u64 key = hash;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &key);
}

}  // namespace

// 0x7100a8ede0
// Shows the six marks of a line of the search: two bits each.
void Unk_a8ede0(u64 a0, u32 a1, u32 a2) {
    Unk_23f4760* layout = reinterpret_cast<Unk_23f4760*>(a0 + 0x100);
    for (u32 i = 0; i < 6; ++i) {
        const u32 mark = a1 >> (i * 2) & 3;
        char name[0x40];
        snprintf(name, sizeof(name), "anime_L_btn_search_main_%02d_L_marking_set_L_%02d_default",
                 a2, i);
        if (mark == 0)
            Unk_e833a0(layout, name);
        else
            Unk_e837c0(layout, name);
        snprintf(name, sizeof(name), "anime_L_btn_search_main_%02d_L_marking_set_L_%02d_blue", a2,
                 i);
        if (mark == 1)
            Unk_e833a0(layout, name);
        else
            Unk_e837c0(layout, name);
        snprintf(name, sizeof(name), "anime_L_btn_search_main_%02d_L_marking_set_L_%02d_red", a2,
                 i);
        if (mark == 2)
            Unk_e833a0(layout, name);
        else
            Unk_e837c0(layout, name);
    }
}

// 0x7100a93c70
// Shows a box: its Pokemon, or only where one can be put.
void Unk_a93c70(void* a0, u32 a1, bool a2) {
    Unk_TopView* self = static_cast<Unk_TopView*>(a0);
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    if (a2) {
        for (u32 i = 0; i < 30; ++i) {
            const bool fits = Unk_ab16d0(self->field_5f0, 0, a1, i);
            const u64 pokemon = Unk_aac6b0_call(self->field_5e8, 0, a1, i);
            self->Unk_Show(pokemon, a1, i, fits || self->Unk_IsHeld(a1, i));
        }
    } else {
        for (u32 i = 0; i < 30; ++i) {
            if (Unk_ab16d0(self->field_5f0, 0, a1, i)) {
                Unk_ab0d70(self->field_5f0, 0, 0, i, false);
            } else {
                const u64 pokemon = Unk_aac6b0_call(self->field_5e8, 0, a1, i);
                self->Unk_Show(pokemon, a1, i, self->Unk_IsHeld(a1, i));
            }
        }
    }
    Unk_a9aba0(self, a1, false);
    Unk_SetWallpaper(self, Unk_13546c0(reinterpret_cast<u64>(boxes.m_ptr), a1), false);
}

// Finds a button of the box by its name.
// 0x7100a95e60
void Unk_a95e60(void* a0, u32 a1) {
    Unk_TopView* self = static_cast<Unk_TopView*>(a0);
    const u32 box = Unk_BoxCount();
    void* list = reinterpret_cast<void*>(Unk_a94d30(self));
    char name[0x40];
    if (a1 == 0x20)
        snprintf(name, sizeof(name), "button_box_%02d_search", box);
    else
        snprintf(name, sizeof(name), "button_box_%02d_%02d", box, a1);
    self->field_6c8 = Unk_14e6d50_Pair();
    Unk_14e6d50_Pair cell;
    const u64 key = Unk_Hash(name);
    const Unk_14e6d50_Pair size = Unk_14e6540(list);
    cell = {};
    for (s32 y = 0; y < static_cast<s32>(size.field_4); ++y) {
        for (s32 x = 0; x < static_cast<s32>(size.field_0); ++x) {
            cell.field_0 = x;
            cell.field_4 = y;
            if (Unk_14e6510(list, &cell) == key) {
                self->field_6c8 = cell;
                return;
            }
        }
    }
}

// 0x7100a9a7e0
// Goes to another box, a1 further: fills in the second list, which slides in.
bool Unk_a9a7e0(void* a0, u32 a1) {
    Unk_TopView* self = static_cast<Unk_TopView*>(a0);
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const s32 current = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.m_ptr));
    const s32 count = Unk_13533f0(boxes.m_ptr);
    s32 box = current + static_cast<s32>(a1);
    if (box < 0)
        box += count;
    else if (box >= count)
        box -= count;
    if (box == current)
        return false;
    for (u32 i = 0; i < 30; ++i) {
        const u64 pokemon = Unk_ab16d0(self->field_5f0, 0, box, i)
                                ? 0
                                : Unk_aac6b0_call(self->field_5e8, 0, box, i);
        Unk_ab0d70(self->field_5f0, pokemon, 2, i, false);
        bool empty = false;
        if (self->field_618 == 1) {
            const u8* items = Unk_ab1140(reinterpret_cast<u64>(self->field_5f0), 2);
            u32 item = 0;
            if (pokemon != 0)
                item = Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(pokemon));
            const Unk_TopView_At* at = reinterpret_cast<const Unk_TopView_At*>(
                Unk_aafbb0_getField690Ptr(static_cast<Unk_aafbb0*>(self->field_5f8)));
            if (at->field_6 != 0 && at->field_0 == 0 && at->field_4 == box && at->field_5 == i)
                Unk_aaf920(self->field_5f8, 0, 0, items[i]);
            else
                Unk_aaf920(self->field_5f8, item, 0, items[i]);
            empty = item == 0;
        }
        if (pokemon != 0) {
            Unk_ab0c80_Self* icons = self->field_5f0;
            Unk_ab2d40(icons, 2, i, Unk_aa8470(self, 0, box, i) ? 0 : 2, empty);
            icons = self->field_5f0;
            Unk_ab2e90(icons, 2, i, Unk_a98a80(self, 0, box, i));
        }
    }
    Unk_ab0c80(self->field_5f0, 0, true);
    Unk_a9aba0(self, box, true);
    Unk_SetWallpaper(self, Unk_13546c0(reinterpret_cast<u64>(boxes.m_ptr), box), true);
    Unk_13547b0(boxes.m_ptr, box);
    if (static_cast<s32>(a1) >= 0) {
        Unk_e837c0(self->Layout(), "anime_box_shift_right");
        Unk_e833a0(self->Layout(), "anime_box_shift_left");
        Unk_e833a0(self->Layout(), "anime_L_header_box_00_arrow_r");
    } else {
        Unk_e837c0(self->Layout(), "anime_box_shift_left");
        Unk_e833a0(self->Layout(), "anime_box_shift_right");
        Unk_e833a0(self->Layout(), "anime_L_header_box_00_arrow_l");
    }
    return true;
}

// 0x7100a9ad10
void Unk_a9ad10(u64 a0, u32 a1, bool a2) {
    Unk_TopView* self = reinterpret_cast<Unk_TopView*>(a0);
    Unk_SetWallpaper(self, a1, a2);
}

// Whether the animation of a part has ended: true without the parts.
inline bool Unk_IsEnded(const Unk_239a418_Ref<Unk_239a418>& parts, u64 key) {
    if (!parts.m_ptr)
        return true;
    return Unk_14ab2b0(reinterpret_cast<u64>(parts.m_ptr), reinterpret_cast<u64>(&key));
}

// 0x7100a9adf0: whether the box still moves.
bool Unk_23c81e8::Unk_a9adf0() {
    Unk_TopView* self = reinterpret_cast<Unk_TopView*>(this);
    if (Unk_IsEnded(self->field_2b0, 0x81cae6c1bd03d3a6) &&
        Unk_IsEnded(self->field_2b0, 0x824bc2d1741eeefb))
        return false;
    return true;
}

// 0x7100a9b5f0
bool Unk_23c81e8::Unk_a9b5f0() {
    Unk_TopView* self = reinterpret_cast<Unk_TopView*>(this);
    if (Unk_IsEnded(self->field_2b0, 0x4310f5ece1bce576) &&
        Unk_IsEnded(self->field_2b0, 0x630413d3a394d6cb))
        return false;
    return true;
}

// 0x7100aa75c0
void Unk_aa75c0(void* a0, u32 a1, bool a2) {
    Unk_TopView* self = static_cast<Unk_TopView*>(a0);
    char name[0x40];
    snprintf(name, sizeof(name), "anime_L_box_change_00_L_icon_box_%02d_%02d_catch", Unk_BoxCount(),
             a1);
    Unk_e833a0(self->Layout(), name);
    if (a2)
        Unk_e83870(self->Layout(), name, 0.0f);
    else
        Unk_e83870(self->Layout(), name, 1.0f);
}

// 0x7100a9aeb0
bool Unk_23c81e8::Unk_a9aeb0() {
    Unk_TopView* self = reinterpret_cast<Unk_TopView*>(this);
    Unk_ab0fa0(self->field_5f0, 0, 2, 0x1e);
    Unk_ab0c80(self->field_5f0, 0, false);
    Unk_ab0c80(self->field_5f0, 0, true);
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const u32 box = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.m_ptr));
    Unk_a9aba0(self, box, false);
    const u32 wallpaper = Unk_13546c0(reinterpret_cast<u64>(boxes.m_ptr), box);
    Unk_SetWallpaper(self, wallpaper, false);
    Unk_e833a0(self->Layout(), "anime_box_shift_reset");
    Unk_e833a0(self->Layout(), "anime_L_header_box_00_arrow_reset");
    Unk_14e6d50_Pair at = Unk_14e6d50_split(Unk_e840a0(self->Layout(), "poke_panel"));
    if (self->field_60c && !self->field_620)
        Unk_a95550(self, &at, false);
    switch (self->field_5cc) {
        case 0:
            Unk_a9bd60(self, &at);
            break;
        case 1:
            Unk_a9c4c0(self, &at);
            break;
        case 2:
            Unk_a9cb40(self, &at);
            break;
        default:
            Unk_a9d070(self, &at);
            break;
    }
    return !self->field_620;
}

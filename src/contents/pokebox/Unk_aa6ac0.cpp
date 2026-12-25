// Scope: common
//
// The box list's icons: the animation that shows how full a box is and
// whether the search finds something in it (0x7100aa6ac0), and the place the
// cursor takes for one (0x7100aa8050). Placeholder names: rename once the
// classes are known.
#include <stdio.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23f4760;

struct Unk_14aaec0_Parts;
struct Unk_14aadb0_Vector2 {
    f32 x;
    f32 y;
};
u32 Unk_13533f0(void* self);
bool Unk_aa8470(void* self, u32 arg1, u32 box, u32 index);
Unk_239a418_Ref<Unk_239a418> Unk_aac690(void* boxes);
u32 Unk_1350900(u64 self, u32 box, void* pokemon, bool arg3);
void Unk_e833a0(Unk_23f4760* self, const char* name);
Unk_14aadb0_Vector2 Unk_14aadb0(const Unk_14aaec0_Parts* self, const u64& key);

struct Unk_24ba4e0_Type {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;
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

// The box's top view (Unk_box.h), as these use it.
class Unk_23c81e8 {
public:
    // Where the cursor is, for a hand.
    struct Unk_Place {
        u64 field_0;
        f32 field_8;
        f32 field_c;
        u64 field_10;
    };

    u8 _0[0x100];
    u8 _100[0x2b0 - 0x100];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x5e8 - 0x2b8];
    void* field_5e8;
    u8 _5f0[0x698 - 0x5f0];
    Unk_Place field_698[2];
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_698, 0x698);

namespace {

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// How many boxes there are to see.
inline u32 Unk_BoxesSeen() {
    return Unk_13533f0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).m_ptr);
}
inline u32 Unk_BoxCount() {
    Unk_239a418_Ref<Unk_239a418> field(Unk_24ba5a8->field_90);
    return Unk_BoxesSeen();
}

// An argument that is passed by value, as the callee's placeholder type takes it.
template <class T>
inline void* Unk_ByValue(T argument) {
    return &argument;
}

inline void Unk_Format(char (&name)[0x40], const char* format, u32 count, u32 box) {
    snprintf(name, sizeof(name), format, count, box);
}

// The key of a box's pane.
inline void Unk_PaneKey(u64& key, u32 count, u32 box) {
    char name[0x40];
    snprintf(name, sizeof(name), "pane_L_box_change_00_L_icon_box_%02d_%02d", count, box);
    key = Unk_Hash(name);
}

}  // namespace

// 0x7100aa6ac0
void Unk_aa6ac0(Unk_23c81e8* self, u32 box) {
    static_cast<void>(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_90));
    const u32 count = Unk_BoxesSeen();
    const u32 held = Unk_1350900(
        reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_220).m_ptr), box,
        Unk_ByValue(Unk_aac690(self->field_5e8)), true);
    bool finds = false;
    for (u32 i = 0; i < 30; ++i) {
        // Whether the search finds something in the box.
        if (Unk_aa8470(self, 0, box, i)) {
            finds = true;
            break;
        }
    }
    char name[0x40];
    if (held != 30) {
        if (held == 0) {
            if (finds)
                Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_default_empty", count,
                           box);
            else
                Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_gray_empty", count,
                           box);
        } else {
            if (finds)
                Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_default_containing",
                           count, box);
            else
                Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_gray_containing",
                           count, box);
        }
    } else {
        if (finds)
            Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_default_max", count, box);
        else
            Unk_Format(name, "anime_L_box_change_00_L_icon_box_%02d_%02d_gray_max", count, box);
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->_100), name);
}

// 0x7100aa8050
void Unk_aa8050(Unk_23c81e8* self, u32 hand, u32 box) {
    Unk_PaneKey(self->field_698[hand].field_0, Unk_BoxCount(), box);
    Unk_14aadb0_Vector2 at;
    {
        Unk_239a418_Ref<Unk_239a418> parts(self->field_2b0);
        at = Unk_14aadb0(reinterpret_cast<const Unk_14aaec0_Parts*>(parts.m_ptr),
                         self->field_698[hand].field_0);
    }
    self->field_698[hand].field_8 = at.x;
    self->field_698[hand].field_c = at.y;
}

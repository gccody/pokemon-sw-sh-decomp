// Scope: common
// The icons of a box, of the team and of what is held: which icon stands at which place, putting
// them at the places' panes, and the motions of the ones that change places. Placeholder names:
// rename once the class is known.
#include <algorithm>

#include "contents/trainer_license/state/Unk_14aae90.h"

struct Unk_14aaec0_Parts;
Unk_14aae90_Vec2 Unk_14aadb0(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14ab670(const Unk_14aaec0_Parts* parts, const u64& key, const u64& other);
void Unk_14ab740(const Unk_14aaec0_Parts* parts, const u64& key, const u64& other);
void Unk_14ab8e0(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14aacc0(Unk_14aaec0_Parts* parts, const u64& key, const Unk_14aae90_Vec2& value);
bool Unk_14ab080(u64 parts, u64 key);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab200(u64 parts, u64 key);
void Unk_14ab440(u64 parts, u64 key, f32 time);
struct Unk_14aadf0_Vector2 {
    f32 x;
    f32 y;
};
Unk_14aadf0_Vector2 Unk_14aadf0(void* parts, void* name);

// The panes and animations of an icon.
struct Unk_ab0c80_Icon {
    u64 field_0;
    u64 _8[2];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 _40[2];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 _70;
};
PKMN_SIZE_ASSERT(Unk_ab0c80_Icon, 0x78);

// An icon's way to another place.
struct Unk_ab0c80_Motion {
    f32 field_0;  // by how much it moves in a frame
    f32 field_4;
    u8 field_8;
    u8 field_9;  // which icon
    u8 field_a;  // how many frames are left
    u8 field_b;  // whether it is in use
};
PKMN_SIZE_ASSERT(Unk_ab0c80_Motion, 0xc);

struct Unk_ab0c80_Self {
    const Unk_14aaec0_Parts* Unk_Parts() const { return field_58; }
    u64 Unk_Layout() const { return reinterpret_cast<u64>(field_58); }

    // Which icons are at the places of a kind.
    u8* Unk_List(u32 kind) {
        switch (kind) {
            case 0:
                return field_2d68;
            case 1:
                return field_2d86;
            case 2:
                return field_2da4;
            case 3:
                return field_2dc2;
        }
        return nullptr;
    }
    Unk_ab0c80_Motion* Unk_Free() {
        for (u32 i = 0; i < 12; ++i)
            if (!field_3010[i].field_b)
                return &field_3010[i];
        return nullptr;
    }

    u8 _0[0x58];
    Unk_14aaec0_Parts* field_58;
    u8 _60[8];
    Unk_ab0c80_Icon field_68[0x60];
    u8 field_2d68[30];   // the box's
    u8 field_2d86[30];   // the ones that are held
    u8 field_2da4[30];   // the other box's
    u8 field_2dc2[6];    // the team's
    u64 field_2dc8[30];  // the box's places
    u64 field_2eb8[30];  // the other box's
    u64 field_2fa8[6];   // the team's
    u64 field_2fd8[6];   // the other team's
    u32 field_3008;      // where the ones that are held are from
    u32 field_300c : 8;
    u32 field_300c_8 : 6;   // their first column
    u32 field_300c_14 : 6;  // their first row
    u32 field_300c_20 : 6;  // how many columns
    u32 field_300c_26 : 6;  // how many rows
    Unk_ab0c80_Motion field_3010[12];
    u32 field_30a0;  // which places of the ones that are held aren't empty
    Unk_14aadf0_Vector2 field_30a4;
    Unk_14aadf0_Vector2 field_30ac;
};
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_2d68, 0x2d68);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_2dc8, 0x2dc8);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_3008, 0x3008);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_3010, 0x3010);
PKMN_OFFSET_ASSERT(Unk_ab0c80_Self, field_30ac, 0x30ac);

static inline u64 Unk_ab0c80_Key(const u64& key) {
    return reinterpret_cast<u64>(&key);
}

struct Unk_ab0c80_Places {
    const u64* field_0;  // the panes' names
    size_t field_8;
    const u8* field_10;  // the icons there
};

static inline Unk_ab0c80_Places Unk_ab0c80_Own(Unk_ab0c80_Self* self, u32 kind) {
    switch (kind) {
        case 0:
            return {self->field_2dc8, 30, self->field_2d68};
        case 3:
            return {self->field_2fa8, 6, self->field_2dc2};
    }
    return {nullptr, 0, nullptr};
}
static inline Unk_ab0c80_Places Unk_ab0c80_Other(Unk_ab0c80_Self* self, u32 kind) {
    switch (kind) {
        case 0:
            return {self->field_2eb8, 30, self->field_2da4};
        case 3:
            return {self->field_2fd8, 6, self->field_2da4};
    }
    return {nullptr, 0, nullptr};
}

// Puts the icons of a kind at their places.
static inline void Unk_ab0c80_Place(Unk_ab0c80_Self* self, u32 kind, bool other) {
    const Unk_ab0c80_Places others = Unk_ab0c80_Other(self, kind);
    const Unk_ab0c80_Places own = Unk_ab0c80_Own(self, kind);
    const Unk_ab0c80_Places places = {other ? others.field_0 : own.field_0,
                                      other ? others.field_8 : own.field_8,
                                      other ? others.field_10 : own.field_10};
    for (size_t i = 0; i < places.field_8; ++i) {
        const u64& icon = self->field_68[places.field_10[i]].field_0;
        const u64 name = places.field_0[i];
        Unk_14ab8e0(self->field_58, icon);
        Unk_14ab670(self->field_58, name, icon);
        const Unk_14aae90_Vec2 at = {0.0f, 0.0f};
        Unk_14aacc0(self->field_58, icon, at);
    }
}

// NON_MATCHING: one count is chosen for both kinds, the original has two (0.60).
// 0x7100ab0c80
void Unk_ab0c80(Unk_ab0c80_Self* self, u32 kind, bool other) {
    Unk_ab0c80_Place(self, kind, other);
}

// Swaps the first icons of two kinds.
// 0x7100ab0fa0
void Unk_ab0fa0(Unk_ab0c80_Self* self, u32 kind, u32 other, u32 count) {
    if ((kind == 0 || other == 0) && count > 30)
        return;
    if ((kind == 1 || other == 1) && count > 30)
        return;
    if ((kind == 2 || other == 2) && count > 30)
        return;
    if ((kind == 3 || other == 3) && count > 6)
        return;
    u8* icons = self->Unk_List(kind);
    u8* others = self->Unk_List(other);
    if (icons == nullptr || others == nullptr)
        return;
    for (u32 i = 0; i < count; ++i)
        std::swap(icons[i], others[i]);
}

static inline u32 Unk_ab1430_Kind(u32 kind) {
    switch (kind) {
        case 0:
            return 0;
        case 1:
            return 3;
        default:
            return 4;
    }
}

// Takes the icons that are held out of the place they are from, or puts them back.
// NON_MATCHING: the count is only set to 0 on the way out (0.90).
// 0x7100ab1430
s32 Unk_ab1430(Unk_ab0c80_Self* self, bool onlyShown) {
    const u32 kind = Unk_ab1430_Kind(self->field_3008);
    u8* icons = self->Unk_List(kind);
    const u32 columns = self->field_3008 == 1 ? 1 : 6;
    s32 n = 0;
    for (u32 i = 0; i < self->field_300c_26; ++i) {
        for (u32 j = 0; j < self->field_300c_20; ++j, ++n) {
            if (onlyShown &&
                !Unk_14ab080(self->Unk_Layout(),
                             Unk_ab0c80_Key(self->field_68[self->field_2d86[n]].field_0)))
                continue;
            std::swap(self->field_2d86[n],
                      icons[(i + self->field_300c_14) * columns + self->field_300c_8 + j]);
        }
    }
    Unk_ab0c80_Place(self, kind, false);
    return n;
}

// How far the places of a column and of a row are apart.
static inline Unk_14aae90_Vec2 Unk_ab11a0_Step(const Unk_ab0c80_Self* self,
                                               u64 first,
                                               u64 right,
                                               u64 below) {
    const Unk_14aae90_Vec2 a = Unk_14aadb0(self->field_58, first);
    const Unk_14aae90_Vec2 b = Unk_14aadb0(self->field_58, right);
    const Unk_14aae90_Vec2 c = Unk_14aadb0(self->field_58, below);
    return {b.x - a.x, c.y - a.y};
}

// Takes a rectangle of the box or of the team.
// 0x7100ab11a0
void Unk_ab11a0(Unk_ab0c80_Self* self,
                u32 kind,
                u8 a2,
                u32 column,
                u32 row,
                u32 width,
                u32 height) {
    f32 x;
    f32 y;
    switch (kind) {
        case 0: {
            const Unk_14aae90_Vec2 step = Unk_ab11a0_Step(self, self->field_2dc8[0],
                                                          self->field_2dc8[1], self->field_2dc8[6]);
            x = step.x;
            y = step.y;
            if (column > 6)
                column = 0;
            if (column + width > 6)
                width = 6 - column;
            if (row > 5)
                row = 0;
            if (row + height > 5)
                height = 5 - row;
            break;
        }
        case 1: {
            const Unk_14aae90_Vec2 step = Unk_ab11a0_Step(self, self->field_2fa8[0],
                                                          self->field_2fa8[0], self->field_2fa8[1]);
            x = step.x;
            y = step.y;
            if (column != 0 || width != 1) {
                column = 0;
                width = 1;
            }
            if (row > 6)
                row = 0;
            if (row + height > 6)
                height = 6 - row;
            break;
        }
        default:
            return;
    }
    self->field_3008 = kind;
    self->field_300c = a2;
    self->field_300c_8 = column;
    self->field_300c_14 = row;
    self->field_300c_20 = width;
    self->field_300c_26 = height;
    Unk_ab1430(self, false);
    self->field_30a0 = 0;
    for (s32 i = height - 1; i >= 0; --i) {
        for (s32 j = width - 1; j >= 0; --j) {
            const u32 at = i * width + j;
            Unk_14ab8e0(self->field_58, self->field_68[self->field_2d86[at]].field_0);
            Unk_14ab740(self->field_58, 0x26c7d6c10402e197,
                        self->field_68[self->field_2d86[at]].field_0);
            const Unk_14aae90_Vec2 place = {x * j, y * i};
            Unk_14aacc0(self->field_58, self->field_68[self->field_2d86[at]].field_0, place);
            if (Unk_14ab080(self->Unk_Layout(),
                            Unk_ab0c80_Key(self->field_68[self->field_2d86[at]].field_0)))
                self->field_30a0 |= 1 << at;
        }
    }
}

static inline u64 Unk_ab1ae0_Name(const Unk_ab0c80_Self* self, u32 kind, s32 at) {
    switch (kind) {
        case 0:
            return self->field_2dc8[at];
        case 1:
            return self->field_2fa8[at];
    }
    return self->field_2dc8[at];
}
static inline u8* Unk_ab1ae0_Icons(Unk_ab0c80_Self* self, u32 kind) {
    switch (kind) {
        case 0:
            return self->field_2d68;
        case 1:
            return self->field_2dc2;
    }
    return self->field_2d68;
}
static inline void* Unk_ab1ae0_Key(const u64& key) {
    return const_cast<u64*>(&key);
}
static inline void Unk_ab1ae0_Set(Unk_ab0c80_Motion* motion,
                                  Unk_14aadf0_Vector2 from,
                                  Unk_14aadf0_Vector2 to) {
    motion->field_0 = (to.x - from.x) * 0.25f;
    motion->field_4 = (to.y - from.y) * 0.25f;
}

// Lets the icon of a place go to another one.
// 0x7100ab1ae0
void Unk_ab1ae0(Unk_ab0c80_Self* self, u32 how, u32 kind, s32 at, u32 toKind, s32 toAt) {
    u64 name = Unk_ab1ae0_Name(self, kind, at);
    const Unk_14aadf0_Vector2 from = Unk_14aadf0(self->field_58, &name);
    Unk_ab0c80_Motion* motion = self->Unk_Free();
    if (motion == nullptr)
        return;
    u8* icons = Unk_ab1ae0_Icons(self, kind);
    motion->field_9 = icons[at];
    Unk_14aadf0_Vector2 to;
    switch (how) {
        case 0: {
            void* parts = self->field_58;
            switch (toKind) {
                case 0:
                    to = Unk_14aadf0(parts, Unk_ab1ae0_Key(Unk_ab1ae0_Name(self, 0, toAt)));
                    break;
                case 1:
                    to = Unk_14aadf0(parts, Unk_ab1ae0_Key(Unk_ab1ae0_Name(self, 1, toAt)));
                    break;
                default:
                    to = Unk_14aadf0(parts, Unk_ab1ae0_Key(Unk_ab1ae0_Name(self, 0, toAt)));
                    break;
            }
            std::swap(icons[at], Unk_ab1ae0_Icons(self, toKind)[toAt]);
            break;
        }
        case 1:
            if (toAt > 0)
                to = self->field_30ac;
            else
                to = self->field_30a4;
            break;
        default:
            return;
    }
    Unk_ab1ae0_Set(motion, from, to);
    motion->field_8 = how;
    motion->field_a = 4;
    motion->field_b = 1;
    Unk_14ab8e0(self->field_58, self->field_68[motion->field_9].field_0);
    Unk_14ab740(self->field_58, 0x26c7d6c10402e197, self->field_68[motion->field_9].field_0);
}

// Lets the team's icons after some that were taken out close up.
// NON_MATCHING: the order in which the addresses for the first loop are set up (0.87).
// 0x7100ab2050
void Unk_ab2050(Unk_ab0c80_Self* self, u32 first, u32 count) {
    for (u32 i = first; i < 6; ++i) {
        const u32 next = i + count;
        if (next >= 6)
            break;
        const Unk_14aadf0_Vector2 from = Unk_14aadf0(self->field_58, &self->field_2fa8[next]);
        const Unk_14aadf0_Vector2 to = Unk_14aadf0(self->field_58, &self->field_2fa8[i]);
        Unk_ab0c80_Motion* motion = self->Unk_Free();
        if (motion == nullptr)
            return;
        Unk_ab1ae0_Set(motion, from, to);
        motion->field_9 = self->field_2dc2[next];
        motion->field_a = 4;
        motion->field_b = 1;
        motion->field_8 = 0;
    }
    for (u32 i = first; i < 6; ++i) {
        const u32 next = i + count;
        if (next >= 6)
            break;
        std::swap(self->field_2dc2[i], self->field_2dc2[next]);
    }
}

// Lets one of the icons that are held go from a place of the team to another one.
// 0x7100ab2430
void Unk_ab2430(Unk_ab0c80_Self* self, u32 at, u32 toAt, u32 place, u32 toPlace) {
    Unk_ab0c80_Motion* motion = self->Unk_Free();
    if (motion == nullptr)
        return;
    const Unk_14aadf0_Vector2 from = Unk_14aadf0(self->field_58, &self->field_2fa8[place]);
    const Unk_14aadf0_Vector2 to = Unk_14aadf0(self->field_58, &self->field_2fa8[toPlace]);
    motion->field_9 = self->field_2d86[at];
    if (at != toAt) {
        const u8 icon = self->field_2d86[at];
        self->field_2d86[at] = self->field_2d86[toAt];
        self->field_2d86[toAt] = icon;
        const u32 mask = self->field_30a0;
        const u32 shown = mask >> at & 1;
        const u32 toShown = mask >> toAt & 1;
        const u32 a = toShown << at;
        const u32 b = shown << toAt;
        const u32 rest = mask & ~(1 << at | 1 << toAt);
        self->field_30a0 = rest | a | b;
    }
    motion->field_0 = (to.x - from.x) * 0.25f;
    motion->field_4 = (to.y - from.y) * 0.25f;
    motion->field_a = 4;
    motion->field_b = 1;
    motion->field_8 = 0;
}

// Lets the team's icons close up over the places that are empty.
// 0x7100ab2640
void Unk_ab2640(Unk_ab0c80_Self* self) {
    s32 shown[6] = {-1, -1, -1, -1, -1, -1};
    s32 count = 0;
    for (s32 i = 0; i < 6; ++i)
        if (Unk_14ab080(self->Unk_Layout(),
                        Unk_ab0c80_Key(self->field_68[self->field_2dc2[i]].field_0))) {
            shown[count] = i;
            ++count;
        }
    for (s32 i = 0; i < count; ++i) {
        Unk_ab0c80_Motion* motion = self->Unk_Free();
        if (motion == nullptr)
            return;
        const s32 at = shown[i];
        const Unk_14aadf0_Vector2 from = Unk_14aadf0(self->field_58, &self->field_2fa8[at]);
        const Unk_14aadf0_Vector2 to = Unk_14aadf0(self->field_58, &self->field_2fa8[i]);
        motion->field_9 = self->field_2dc2[at];
        Unk_ab1ae0_Set(motion, from, to);
        motion->field_a = 4;
        motion->field_b = 1;
        motion->field_8 = 0;
        std::swap(self->field_2dc2[i], self->field_2dc2[at]);
    }
}

// How an icon is drawn: by itself, held, or not to be chosen.
// 0x7100ab2d40
void Unk_ab2d40(Unk_ab0c80_Self* self, u32 kind, u32 index, u32 state, bool empty) {
    const u8* icons = self->Unk_List(kind);
    Unk_14ab200(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_68));
    Unk_14ab200(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_50));
    Unk_14ab200(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_58));
    if (state == 0)
        Unk_14ab0c0(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_68));
    else if (state == 1)
        Unk_14ab0c0(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_50));
    else
        Unk_14ab0c0(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_58));
    Unk_14ab0c0(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_60));
    if (empty)
        Unk_14ab440(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_60),
                    1.0f);
    else
        Unk_14ab440(self->Unk_Layout(), Unk_ab0c80_Key(self->field_68[icons[index]].field_60),
                    0.0f);
}

// Which of its marks an icon shows.
// 0x7100ab2e90
void Unk_ab2e90(Unk_ab0c80_Self* self, u32 kind, u32 index, u32 mark) {
    const u8* icons = self->Unk_List(kind);
    if (mark == 0) {
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_18, false);
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_38, false);
    } else if (mark == 4) {
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_18, false);
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_38, true);
    } else {
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_38, false);
        Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_18, true);
        if (mark == 1) {
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_28, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_30, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_20, true);
        } else if (mark == 2) {
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_20, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_30, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_28, true);
        } else if (mark == 3) {
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_20, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_28, false);
            Unk_14ab040(self->Unk_Layout(), self->field_68[icons[index]].field_30, true);
        }
    }
}

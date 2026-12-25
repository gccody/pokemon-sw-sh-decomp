// Scope: common
//
// The town map's cursor (the view of src/unsorted/Unk_1446d20.cpp, +0x5d0 and
// +0x610): moved with the sticks or the arrow buttons, it scrolls the map near
// the screen's edges and snaps to the nearest place or spot. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cfloat>
#include <cmath>

#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1443210_Vec {
    f32 x, y, z;
};

// A pane: its position, and flags (+0x58: 0x10 says that it moved).
struct Unk_1443210_Pane {
    void Unk_Move(const Unk_1443210_Vec& position) {
        field_30 = position;
        field_58 |= 0x10;
    }

    u8 _0[0x18];
    Unk_1443210_Pane* field_18;  // its parent
    u8 _20[0x10];
    Unk_1443210_Vec field_30;
    u8 _3c[0x58 - 0x3c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1443210_Pane, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1443210_Pane, field_58, 0x58);

struct Unk_14aadf0_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_14aaec0_Parts;
Unk_1443210_Pane* Unk_14aad40(const Unk_14aaec0_Parts*, const u64& key);
Unk_14aadf0_Vector2 Unk_14aadf0(void* parts, void* key);

// The map and the cursor (0x7101443180 sets it).
struct Unk_1443210_Scroll {
    Unk_1443210_Pane* field_0;  // the map
    Unk_1443210_Pane* field_8;
    Unk_1443210_Pane* field_10;  // the cursor
    f32 field_18;                // the cursor's speed
    f32 field_1c;                // times this, faster
    f32 field_20;                // where scrolling starts
    f32 field_24;
    f32 field_28;  // the map's highest and lowest positions
    f32 field_2c;
    Unk_14aadf0_Vector2 field_30;  // and its first one
};
PKMN_OFFSET_ASSERT(Unk_1443210_Scroll, field_30, 0x30);

// What 0x7101443180 takes.
struct Unk_1443180_Arg {
    Unk_1443210_Pane* field_0;
    Unk_1443210_Pane* field_8;
    Unk_1443210_Pane* field_10;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
};
void Unk_1443180(void*, void*);

// How far a position is beyond the limit, if it is.
inline bool Unk_Over(f32 y, f32 limit, f32* over) {
    if (y > limit) {
        *over = y - limit;
        return true;
    }
    if (y < -limit) {
        *over = y + limit;
        return true;
    }
    return false;
}

// 0x7101443210
void Unk_1443210(Unk_1443210_Scroll* self, Unk_14aadf0_Vector2 move, bool fast) {
    move.field_0 *= self->field_18;
    move.field_4 *= self->field_18;
    if (fast) {
        move.field_0 *= self->field_1c;
        move.field_4 *= self->field_1c;
    }
    Unk_1443210_Vec position = self->field_10->field_30;
    position.x += move.field_0;
    position.y += move.field_4;
    const f32 right = 960.0f;
    const f32 limit = 540.0f - self->field_20;
    position.x = std::clamp(position.x, -960.0f, right);
    f32 over;
    if (Unk_Over(position.y, limit, &over)) {
        Unk_1443210_Pane* map = self->field_0;
        const f32 top = map->field_30.y - over;
        map->field_30.y = std::clamp(top, self->field_2c, self->field_28);
        map->field_58 |= 0x10;
        position.y = std::clamp(position.y, -limit, limit);
    }
    self->field_10->Unk_Move(position);
}

// 0x7101443380
// Shows the map around a pane, the cursor on it.
void Unk_1443380(void* a0, void* a1, u64 key, bool side) {
    Unk_1443210_Scroll* self = static_cast<Unk_1443210_Scroll*>(a0);
    void** parts = static_cast<void**>(a1);
    Unk_1443210_Vec position = {self->field_30.field_0, self->field_30.field_4, 0.0f};
    self->field_0->Unk_Move(position);
    Unk_14aadf0_Vector2 place = Unk_14aadf0(*parts, &key);
    position.y -= place.field_4;
    position.y = std::clamp(position.y, self->field_2c, self->field_28);
    if (side) {
        position.x = -450.0f - place.field_0;
        if (position.x < -650.0f)
            position.x = -650.0f;
        else if (position.x > 0.0f)
            position.x = 0.0f;
    } else {
        position.x = 0.0f;
    }
    self->field_0->Unk_Move(position);
    place = Unk_14aadf0(*parts, &key);
    self->field_10->Unk_Move({place.field_0, place.field_4, 0.0f});
}

static inline u64 Unk_HashOf(const Unk_1106320_Node& node) {
    const u64 none = 0;
    return Unk_1106cd0(node, none);
}

// NON_MATCHING: the index is kept as 16 bits and extended where it's used in
// the original; here the extended one is carried round the loop.
// 0x71014434a0
// The hash of a work's message in the table of destinations, the empty name's
// if it has none.
u64 Unk_14434a0(void* table, u32 work) {
    const Unk_1106320_Node list =
        static_cast<const Unk_1106320_Node*>(table)->Unk_11063e0("DestinationDataList");
    for (u16 i = 0; i < Unk_1106280(list); ++i) {
        if (list.Unk_1106320(i).Unk_11063e0("workId").Unk_11065b0(0) == static_cast<s32>(work))
            return Unk_HashOf(list.Unk_1106320(i).Unk_11063e0("msgHash"));
    }
    return 0xcbf29ce484222645;
}

struct Unk_14449e0_View {
    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_1443210_Scroll field_5d0;
    u8 _608[0x850 - 0x608];
    Unk_1106320_Node field_850;
};
PKMN_OFFSET_ASSERT(Unk_14449e0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14449e0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14449e0_View, field_850, 0x850);

// The panes of the map, what it is in and the cursor.
static const u64 Unk_1f354a0 = 0x9b3ad4ded41c6aca;
static const u64 Unk_1f354a8 = 0xc993391e749e5037;
static const u64 Unk_1f354b0 = 0xc0b802cc3afa6c58;

// 0x71014449e0
void Unk_14449e0(Unk_14449e0_View* self) {
    Unk_1443180_Arg arg;
    arg.field_0 = Unk_14aad40(self->field_2b0, Unk_1f354a0);
    arg.field_8 = Unk_14aad40(self->field_2b0, Unk_1f354a8);
    arg.field_10 = Unk_14aad40(self->field_2b0, Unk_1f354b0);
    arg.field_18 = self->field_850.Unk_11063e0("cursorSpeed").Unk_11067c0(0.0f);
    arg.field_1c = self->field_850.Unk_11063e0("cursorBoostRate").Unk_11067c0(0.0f);
    arg.field_20 = self->field_850.Unk_11063e0("startScrollOffset").Unk_11067c0(0.0f);
    Unk_1443180(&self->field_5d0, &arg);
}

// A place on the map, as the view keeps them (+0x888), and a spot (+0x2688).
struct Unk_1443210_Spot;
struct Unk_1443210_Area {
    u8 _0[0x28];
    Unk_1443210_Spot* field_28;
    Unk_1443210_Vec field_30;
};
struct Unk_1443210_Place {
    u64 field_0;
    u8 _8[0x60];
    Unk_1443210_Area* field_68;
    u64 field_70;  // its pane
};
PKMN_SIZE_ASSERT(Unk_1443210_Place, 0x78);
struct Unk_1443210_Spot {
    u64 field_0;
    u8 _8[8];
    bool field_10;
    u8 _11[0xf];
    u64 field_20;  // its pane
};
PKMN_SIZE_ASSERT(Unk_1443210_Spot, 0x28);

// What the view does when the cursor comes to a place or spot (its index).
struct Unk_1443210_Callback {
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(u16 index) { field_0(field_20, &index); }

    void (*field_0)(void* storage, const u16* index);
    u8 _8[0x18];
    u8 field_20[0x60];
};
// And when it leaves one.
struct Unk_1443210_Callback0 {
    void (*field_0)(void* storage);
    u8 _8[0x18];
    u8 field_20[0x60];
};

// The cursor's state (the view's +0x610): which place or spot it is on.
struct Unk_1443210_Cursor {
    f32 field_0;  // how near a place catches it
    f32 field_4;  // how fast it's pulled there
    f32 field_8;  // how near it's on it
    s16 field_c;  // after how many steps it's held
    Unk_1443210_Pane* field_10;
    void* field_18;  // the view's parts
    bool field_20;   // on a spot, not a place
    s16 field_22;    // the index, -1 for none
    u16 field_24;    // steps on it
    u8 _26[0xa];
    Unk_1443210_Callback field_30;  // on a place
    Unk_1443210_Callback0 field_b0;
    Unk_1443210_Callback field_130;  // held there
    Unk_1443210_Callback field_1b0;  // on a spot
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_1443210_Cursor, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_1443210_Cursor, field_22, 0x22);

static inline bool Unk_IsNear(f32 ax, f32 ay, f32 bx, f32 by, f32 range) {
    return std::pow(ax - bx, 2) + std::pow(ay - by, 2) <= std::pow(range, 2);
}
inline bool Unk_IsNearV(f32 x, f32 y, Unk_14aadf0_Vector2 b, f32 range) {
    const f64 x2 = std::pow(x - b.field_0, 2);
    const f64 y2 = std::pow(y - b.field_4, 2);
    return y2 + x2 <= std::pow(range, 2);
}
static inline f32 Unk_Distance(f32 ax, f32 ay, f32 bx, f32 by) {
    const f32 x = ax - bx;
    const f32 y = ay - by;
    return std::sqrt(x * x + y * y);
}

// 0x7101443bb0
// Finds the spot and the place nearest to the cursor; a place only wins if
// it's nearer by more than 10.
bool Unk_1443bb0(Unk_1443210_Cursor* self, Unk_1443210_Spot* spots, Unk_1443210_Place* places) {
    Unk_14aadf0_Vector2 position;
    f32 distance;
    f32 nearestSpot = 9999999.0f;
    s16 spot = -1;
    for (u64 i = 0; i < 50; ++i) {
        if (spots[i].field_0 == 0xaf670d4c860758cf)
            break;
        if (!spots[i].field_10)
            continue;
        position = Unk_14aadf0(self->field_18, &spots[i].field_20);
        if (Unk_IsNear(self->field_10->field_30.x, self->field_10->field_30.y, position.field_0,
                       position.field_4, self->field_0)) {
            distance = Unk_Distance(self->field_10->field_30.x, self->field_10->field_30.y,
                                    position.field_0, position.field_4);
            if (nearestSpot > distance) {
                nearestSpot = distance;
                spot = i;
            }
        }
    }
    f32 nearestPlace = 9999999.0f;
    s16 place = -1;
    for (u64 i = 0; i < 60; ++i) {
        if (places[i].field_0 == 0xaf670d4c860758cf)
            break;
        position = Unk_14aadf0(self->field_18, &places[i].field_70);
        if (Unk_IsNear(self->field_10->field_30.x, self->field_10->field_30.y, position.field_0,
                       position.field_4, self->field_0)) {
            distance = Unk_Distance(self->field_10->field_30.x, self->field_10->field_30.y,
                                    position.field_0, position.field_4);
            if (nearestPlace > distance) {
                nearestPlace = distance;
                place = i;
            }
        }
    }
    if (spot >= 0 && place >= 0) {
        if (std::abs(nearestSpot - nearestPlace) <= 10.0f) {
            self->field_20 = true;
            self->field_22 = spot;
        } else if (nearestSpot <= nearestPlace) {
            self->field_20 = true;
            self->field_22 = spot;
        } else {
            self->field_20 = false;
            self->field_22 = place;
        }
        return true;
    }
    if (spot >= 0) {
        self->field_20 = true;
        self->field_22 = spot;
        return true;
    }
    if (place >= 0) {
        self->field_20 = false;
        self->field_22 = place;
        return true;
    }
    self->field_22 = -1;
    return false;
}

bool Unk_1502120(const Unk_5cfaf0_Name& name);

// 0x710243c078
static const Unk_5cfad0_Literal Unk_243c078("Play_UI_map_adsorption");

// Where the place or spot the cursor is on is.
inline Unk_14aadf0_Vector2 Unk_GetTarget(Unk_1443210_Cursor* self,
                                         Unk_1443210_Place* places,
                                         Unk_1443210_Spot* spots) {
    return Unk_14aadf0(self->field_18, !self->field_20 ? &places[self->field_22].field_70
                                                       : &spots[self->field_22].field_20);
}
// Pulls the cursor towards it.
inline void Unk_Pull(Unk_1443210_Cursor* self, const Unk_14aadf0_Vector2& target) {
    Unk_1443210_Pane* pane = self->field_10;
    const f32 x = pane->field_30.x + (target.field_0 - pane->field_30.x) * self->field_4;
    const f32 y = pane->field_30.y + (target.field_4 - pane->field_30.y) * self->field_4;
    pane->field_30.x = x;
    pane->field_30.y = y;
    pane->field_58 |= 0x10;
}
inline void Unk_Arrive(Unk_1443210_Cursor* self) {
    if (self->field_20) {
        if (self->field_1b0) {
            Unk_1502120(Unk_243c078.Unk_5cfad0());
            self->field_1b0(self->field_22);
        }
    } else {
        if (self->field_30) {
            Unk_1502120(Unk_243c078.Unk_5cfad0());
            self->field_30(self->field_22);
        }
    }
}

// 0x71014436b0
// One step of the cursor: free, near a place, pulled to it, on it.
void Unk_14436b0(Unk_1443210_Cursor* self,
                 Unk_1443210_Place* places,
                 Unk_1443210_Spot* spots,
                 bool moved) {
    const f32 x = self->field_10->field_30.x;
    const f32 y = self->field_10->field_30.y;
    switch (self->field_230) {
        case 0:
            if (Unk_1443bb0(self, spots, places)) {
                const Unk_14aadf0_Vector2 target = Unk_GetTarget(self, places, spots);
                if (Unk_IsNearV(x, y, target, self->field_8)) {
                    self->field_230 = 3;
                    Unk_Arrive(self);
                } else {
                    self->field_230 = 2;
                }
            } else {
                self->field_230 = 1;
                if (self->field_b0.field_0)
                    self->field_b0.field_0(self->field_b0.field_20);
            }
            break;
        case 1:
            if (moved && Unk_1443bb0(self, spots, places))
                self->field_230 = 2;
            break;
        case 2:
            if (Unk_1443bb0(self, spots, places)) {
                const Unk_14aadf0_Vector2 target = Unk_GetTarget(self, places, spots);
                if (moved) {
                    if (!Unk_IsNearV(x, y, target, self->field_0)) {
                        self->field_230 = 1;
                        self->field_22 = -1;
                    }
                } else {
                    Unk_Pull(self, target);
                    if (Unk_IsNear(self->field_10->field_30.x, self->field_10->field_30.y,
                                   target.field_0, target.field_4, self->field_8)) {
                        Unk_Arrive(self);
                        self->field_24 = 0;
                        self->field_230 = 3;
                    }
                }
            } else {
                self->field_230 = 1;
            }
            break;
        case 3: {
            if (self->field_24 <= self->field_c) {
                ++self->field_24;
                if (self->field_24 == self->field_c && self->field_130) {
                    u16 index = self->field_22;
                    if (self->field_20) {
                        for (u16 i = 0; i < 60; ++i) {
                            if (spots[self->field_22].field_0 == places[i].field_0) {
                                index = i;
                                break;
                            }
                        }
                    }
                    self->field_130(index);
                }
            }
            const Unk_14aadf0_Vector2 target = Unk_GetTarget(self, places, spots);
            if (moved) {
                if (!Unk_IsNearV(x, y, target, self->field_8)) {
                    self->field_230 = 2;
                    if (self->field_b0.field_0)
                        self->field_b0.field_0(self->field_b0.field_20);
                }
            } else {
                Unk_Pull(self, target);
            }
            break;
        }
    }
}

struct Unk_ea47d0;
struct Unk_ea47f0;
const Unk_14aadf0_Vector2* Unk_ea47d0_getFieldc0Ptr(Unk_ea47d0*);
const Unk_14aadf0_Vector2* Unk_ea47f0_getFieldc8Ptr(Unk_ea47f0*);
bool Unk_ea4740(const void* input, u64 buttons);

// Where the sticks, or the arrow buttons, point: false if nowhere.
static bool Unk_GetDirection(void* input, f32* outX, f32* outY) {
    f32 x, y;
    bool moved = true;
    const Unk_14aadf0_Vector2* stick = Unk_ea47d0_getFieldc0Ptr(static_cast<Unk_ea47d0*>(input));
    x = stick->field_0;
    y = stick->field_4;
    if (std::abs(x) <= FLT_EPSILON && std::abs(y) <= FLT_EPSILON) {
        stick = Unk_ea47f0_getFieldc8Ptr(static_cast<Unk_ea47f0*>(input));
        x = stick->field_0;
        y = stick->field_4;
        if (std::abs(x) <= FLT_EPSILON && std::abs(y) <= FLT_EPSILON) {
            x = 0.0f;
            y = 0.0f;
            const bool up = Unk_ea4740(input, 0x10000000);
            if (up)
                y += 1.0f;
            const bool down = Unk_ea4740(input, 0x40000000);
            if (down)
                y += -1.0f;
            const bool right = Unk_ea4740(input, 0x20000000);
            if (right)
                x += 1.0f;
            const bool left = Unk_ea4740(input, 0x80000000);
            if (left)
                x += -1.0f;
            if (y != 0.0f || x != 0.0f) {
                const bool pressed = left | (right | (up | down));
                const f32 angle = std::atan2(y, x);
                x = std::cos(angle);
                y = std::sin(angle);
                if (pressed) {
                    *outX = x;
                    *outY = y;
                    return true;
                }
            }
            *outX = 0.0f;
            *outY = 0.0f;
            return false;
        }
    }
    *outX = x;
    *outY = y;
    return moved;
}

struct Unk_1446b80_View {
    u8 _0[0x5d0];
    Unk_1443210_Scroll field_5d0;
    u8 _608[8];
    Unk_1443210_Cursor field_610;
    u8 _848[0x882 - 0x848];
    s16 field_882;
    u8 _884[4];
    Unk_1443210_Place field_888[60];
    u8 _24a8[0x2688 - 0x24a8];
    Unk_1443210_Spot field_2688[50];
};
PKMN_OFFSET_ASSERT(Unk_1446b80_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_1446b80_View, field_882, 0x882);
PKMN_OFFSET_ASSERT(Unk_1446b80_View, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_1446b80_View, field_2688, 0x2688);

struct Unk_1443dd0;
s16 Unk_1443dd0_get(const Unk_1443dd0*);

// 0x7101446b80
void Unk_1446b80(void* a0, void* input) {
    Unk_1446b80_View* self = static_cast<Unk_1446b80_View*>(a0);
    Unk_14aadf0_Vector2 direction;
    const bool moved = Unk_GetDirection(input, &direction.field_0, &direction.field_4);
    Unk_1443210(&self->field_5d0, direction, false);
    Unk_1443210_Cursor* cursor = &self->field_610;
    Unk_14436b0(cursor, self->field_888, self->field_2688, moved);
    const s16 place = Unk_1443dd0_get(reinterpret_cast<const Unk_1443dd0*>(cursor));
    if (place >= 0)
        self->field_882 = place;
}

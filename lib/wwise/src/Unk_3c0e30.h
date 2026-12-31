// Scope: common
#pragma once
// Points around a listener and the triangles and pairs built from them: what
// the functions at 0x71003c08f0-0x71003c1c60 work on. Written from the
// executable. Placeholder names.
#include "containers.h"

struct Unk_3c0e30_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_3c0e30_Point, 0xc);

// The way to a point as two angles: around the listener and above.
struct Unk_3c0e30_Angles {
    f32 field_0;
    f32 field_4;
};
PKMN_SIZE_ASSERT(Unk_3c0e30_Angles, 8);

// Three points by index. One of them can be the last one (Unk_3c0e30_T's
// field_0 - 1), which isn't a real point: then it's a pair.
struct Unk_3c0e30_Triangle {
    u32 field_0[3];

    void Set(u32 a, u32 b, u32 c) {
        field_0[0] = a;
        field_0[1] = b;
        field_0[2] = c;
    }
};

// A triangle and the circle around it, in angles.
struct Unk_3c0e30_Item {
    Unk_3c0e30_Triangle field_0;
    f32 field_c;
    f32 field_10;
    f32 field_14;  // radius

    Unk_3c0e30_Item& operator=(const Unk_3c0e30_Item& other) {
        field_0 = other.field_0;
        field_c = other.field_c;
        field_10 = other.field_10;
        field_14 = other.field_14;
        return *this;
    }
};
PKMN_OFFSET_ASSERT(Unk_3c0e30_Item, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_3c0e30_Item, 0x18);

typedef Unk_Array<Unk_3c0e30_Item, Unk_Pool2381488, 4> Unk_3c0e30_Array;

struct Unk_3c0e30_T {
    u32 field_0;  // number of points and one
    Unk_3c0e30_Array field_8;
    Unk_3c0e30_Array field_18;
    Unk_3c0e30_Array field_28;
    Unk_3c0e30_Array field_38;
    Unk_3c0e30_Point* field_48;
    Unk_3c0e30_Angles* field_50;  // the points' angles
    Unk_3c0e30_Angles* field_58;  // and with the points turned upwards
};
PKMN_OFFSET_ASSERT(Unk_3c0e30_T, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_3c0e30_T, 0x60);

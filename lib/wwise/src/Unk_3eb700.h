#pragma once
// The triangles that sounds are reflected by, and the planes they are in.
// Placeholder names.
#include <float.h>
#include <math.h>
#include "containers.h"

void Unk_3e6b10(void* a0);

struct Unk_3eb700_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    Unk_3eb700_Vector() {}
    Unk_3eb700_Vector(f32 x, f32 y, f32 z) : field_0(x), field_4(y), field_8(z) {}

    Unk_3eb700_Vector operator-(const Unk_3eb700_Vector& other) const {
        return Unk_3eb700_Vector(field_0 - other.field_0, field_4 - other.field_4,
                                 field_8 - other.field_8);
    }
    Unk_3eb700_Vector Cross(const Unk_3eb700_Vector& other) const {
        return Unk_3eb700_Vector(field_4 * other.field_8 - field_8 * other.field_4,
                                 field_8 * other.field_0 - field_0 * other.field_8,
                                 field_0 * other.field_4 - field_4 * other.field_0);
    }
    Unk_3eb700_Vector operator+(const Unk_3eb700_Vector& other) const {
        return Unk_3eb700_Vector(field_0 + other.field_0, field_4 + other.field_4,
                                 field_8 + other.field_8);
    }
    Unk_3eb700_Vector operator*(f32 factor) const {
        return Unk_3eb700_Vector(field_0 * factor, field_4 * factor, field_8 * factor);
    }
    f32 Dot(const Unk_3eb700_Vector& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4 + field_8 * other.field_8;
    }
    f32 Length() const {
        return sqrtf(field_0 * field_0 + field_4 * field_4 + field_8 * field_8);
    }
    void Normalize() {
        f32 length = Length();
        if (length != 0.0f) {
            field_0 /= length;
            field_4 /= length;
            field_8 /= length;
        } else {
            *this = Unk_3eb700_Vector(0.0f, 0.0f, 0.0f);
        }
    }
    // Whether no part is bigger than the one of `other`.
    bool IsNear(const Unk_3eb700_Vector& other) const {
        bool z = fabsf(field_8) <= other.field_8;
        bool x = fabsf(field_0) <= other.field_0;
        bool y = fabsf(field_4) <= other.field_4;
        return z && x && y;
    }
};

struct Unk_3eb700_Box {
    Unk_3eb700_Vector min;
    Unk_3eb700_Vector max;

    Unk_3eb700_Box()
        : min(FLT_MAX, FLT_MAX, FLT_MAX), max(-FLT_MAX, -FLT_MAX, -FLT_MAX) {}

    void Add(const Unk_3eb700_Vector& p) {
        min.field_0 = min.field_0 < p.field_0 ? min.field_0 : p.field_0;
        min.field_4 = min.field_4 < p.field_4 ? min.field_4 : p.field_4;
        min.field_8 = min.field_8 < p.field_8 ? min.field_8 : p.field_8;
        max.field_0 = max.field_0 > p.field_0 ? max.field_0 : p.field_0;
        max.field_4 = max.field_4 > p.field_4 ? max.field_4 : p.field_4;
        max.field_8 = max.field_8 > p.field_8 ? max.field_8 : p.field_8;
    }
    bool Contains(const Unk_3eb700_Vector& p) const {
        return p.field_0 >= min.field_0 && p.field_4 >= min.field_4 && p.field_8 >= min.field_8 &&
               p.field_0 <= max.field_0 && p.field_4 <= max.field_4 && p.field_8 <= max.field_8;
    }
};

struct Unk_3eb700_Plane;

struct Unk_3eb700_Triangle {
    f32 field_0[4];  // its plane
    f32 field_10[4];  // two more planes, for the part of two of the corners
    f32 field_20[4];
    Unk_3eb700_Vector field_30[3];  // corners
    u8 _54[4];
    Unk_3eb700_Plane* field_58;
    u8 _60[4];
    u32 field_64;  // flags
    u8 field_68[8];  // a name's ID

    Unk_3eb700_Box GetBox() const {
        Unk_3eb700_Box box;
        box.Add(field_30[0]);
        box.Add(field_30[1]);
        box.Add(field_30[2]);
        return box;
    }
    // The normal, not of length 1.
    Unk_3eb700_Vector GetCross() const {
        return (field_30[1] - field_30[0]).Cross(field_30[2] - field_30[0]);
    }
    ~Unk_3eb700_Triangle() { Unk_3e6b10(field_68); }
};
PKMN_SIZE_ASSERT(Unk_3eb700_Triangle, 0x70);

// A plane and the triangles in it.
struct Unk_3eb700_Plane {
    Unk_3eb700_Vector field_0;  // normal
    f32 field_c;  // distance
    u32 field_10;  // the triangles' flags
    Unk_Array<Unk_3eb700_Triangle*, Unk_Pool2385820, 8> field_18;
    bool field_28;

    Unk_3eb700_Plane(const Unk_3eb700_Vector& v0, const Unk_3eb700_Vector& cross)
        : field_28(false) {
        field_18.field_0 = nullptr;
        field_18.field_8 = 0;
        field_18.field_c = 0;
        Unk_3eb700_Vector normal = cross;
        normal.Normalize();
        field_0 = normal;
        field_c = field_0.Dot(v0);
    }
    ~Unk_3eb700_Plane() { field_18.Term(); }

    // 0x71003ee040: whether the triangle is in this plane.
    bool Unk_3ee040(const Unk_3eb700_Triangle* triangle) const {
        static const Unk_3eb700_Vector tolerance(0.001f, 0.001f, 0.001f);
        Unk_3eb700_Vector own = field_0;
        Unk_3eb700_Vector normal = triangle->GetCross();
        normal.Normalize();
        return normal.Cross(own).IsNear(tolerance) &&
               fabsf(triangle->field_30[0].Dot(own) - field_c) <= 0.001f;
    }

    void UpdateFlags() {
        field_10 = 0;
        for (auto it = field_18.Begin(); it != field_18.End(); ++it)
            field_10 |= (*it)->field_64;
    }
    void Remove(Unk_3eb700_Triangle* triangle) {
        for (auto it = field_18.Begin(); it != field_18.End(); ++it) {
            if (*it == triangle) {
                field_18.Erase(it);
                UpdateFlags();
                break;
            }
        }
    }
};
PKMN_SIZE_ASSERT(Unk_3eb700_Plane, 0x30);

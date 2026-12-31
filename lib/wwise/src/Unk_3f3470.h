#pragma once
// The paths of sounds through openings between rooms. Placeholder names.
#include <math.h>
#include <types.h>

struct Unk_3f3470_Vector {
    f32 x, y, z;
};

// The same with arithmetic; copied one part at a time.
struct Unk_3f3470_Vector3 : Unk_3f3470_Vector {
    Unk_3f3470_Vector3() {}
    Unk_3f3470_Vector3(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
    Unk_3f3470_Vector3(const Unk_3f3470_Vector& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    Unk_3f3470_Vector3& operator=(const Unk_3f3470_Vector& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    void Get(Unk_3f3470_Vector& o) const {
        o.x = x;
        o.y = y;
        o.z = z;
    }

    Unk_3f3470_Vector3 operator-(const Unk_3f3470_Vector& o) const {
        return Unk_3f3470_Vector3(x - o.x, y - o.y, z - o.z);
    }
    Unk_3f3470_Vector3 operator+(const Unk_3f3470_Vector& o) const {
        return Unk_3f3470_Vector3(x + o.x, y + o.y, z + o.z);
    }
    Unk_3f3470_Vector3 operator*(f32 f) const { return Unk_3f3470_Vector3(x * f, y * f, z * f); }
    Unk_3f3470_Vector3& operator+=(const Unk_3f3470_Vector& o) {
        x += o.x;
        y += o.y;
        z += o.z;
        return *this;
    }
    f32 Dot(const Unk_3f3470_Vector& o) const { return x * o.x + y * o.y + z * o.z; }
    Unk_3f3470_Vector3 Cross(const Unk_3f3470_Vector& o) const {
        return Unk_3f3470_Vector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x);
    }
    f32 Length() const { return sqrtf(x * x + y * y + z * z); }
};

// Where something is, and which way it looks.
struct Unk_3f3470_Transform {
    Unk_3f3470_Vector field_0;  // front
    Unk_3f3470_Vector field_c;  // top
    Unk_3f3470_Vector field_18;  // position
};
PKMN_SIZE_ASSERT(Unk_3f3470_Transform, 0x24);

static inline f32 Unk_Max(f32 a, f32 b) { return a > b ? a : b; }

// An opening: a box with its middle, half its size along each side, and the sides.
struct Unk_3f3470_Opening {
    Unk_3f3470_Vector3 field_0;
    Unk_3f3470_Vector3 field_c;
    u8 _18[0x30];
    Unk_3f3470_Vector field_48;  // middle
    Unk_3f3470_Vector field_54;  // half the size
    Unk_3f3470_Vector3 field_60;
    u8 _6c[0x20];
    f32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3f3470_Opening, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3f3470_Opening, field_8c, 0x8c);

// The openings on the way.
struct Unk_3f3470_Path {
    // What the opening with the most of it has.
    f32 Max() const {
        f32 value = 0.0f;
        for (u32 i = 0; i < field_100; ++i)
            value = Unk_Max(value, field_0[i]->field_8c);
        return value;
    }

    Unk_3f3470_Opening* field_0[32];
    u32 field_100;
    u8 _104[0xc];
};
PKMN_SIZE_ASSERT(Unk_3f3470_Path, 0x110);

struct Unk_3f3470_Angle {
    f32 field_0;  // the sharpest turn
    f32 field_4;  // the length
};

void Unk_3f3470(Unk_3f3470_Path* path, const Unk_3f3470_Vector* from, const Unk_3f3470_Transform* to,
                Unk_3f3470_Transform* out, Unk_3f3470_Vector* points, s32 count, Unk_3f3470_Angle* angle);
// 0x71003eace0: where the way from `from` to `to` goes through the opening.
void Unk_3eace0(const Unk_3f3470_Opening* opening, const Unk_3f3470_Vector* from,
                const Unk_3f3470_Vector* to, Unk_3f3470_Vector3* out);

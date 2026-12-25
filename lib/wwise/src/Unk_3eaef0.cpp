// Scope: common
// Where a point is to a portal: the nearest point of its opening, how far
// through it a point is, and the angle to it. The portal is the
// Unk_3eebe0_Item of Unk_3ec960.cpp. Written from the executable.
// Placeholder names.
#include <math.h>
#include <types.h>

struct Unk_3eaef0_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    f32 Unk_Dot(const Unk_3eaef0_Vector& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4 + field_8 * other.field_8;
    }
};

inline Unk_3eaef0_Vector operator-(const Unk_3eaef0_Vector& a, const Unk_3eaef0_Vector& b) {
    Unk_3eaef0_Vector r;
    r.field_0 = a.field_0 - b.field_0;
    r.field_4 = a.field_4 - b.field_4;
    r.field_8 = a.field_8 - b.field_8;
    return r;
}
inline Unk_3eaef0_Vector operator+(const Unk_3eaef0_Vector& a, const Unk_3eaef0_Vector& b) {
    Unk_3eaef0_Vector r;
    r.field_0 = a.field_0 + b.field_0;
    r.field_4 = a.field_4 + b.field_4;
    r.field_8 = a.field_8 + b.field_8;
    return r;
}
inline Unk_3eaef0_Vector operator*(const Unk_3eaef0_Vector& a, f32 scale) {
    Unk_3eaef0_Vector r;
    r.field_0 = a.field_0 * scale;
    r.field_4 = a.field_4 * scale;
    r.field_8 = a.field_8 * scale;
    return r;
}

// A vector returned in memory.
struct Unk_3eaef0_Point : Unk_3eaef0_Vector {
    explicit Unk_3eaef0_Point(const Unk_3eaef0_Vector& other) { static_cast<Unk_3eaef0_Vector&>(*this) = other; }
    Unk_3eaef0_Point(const Unk_3eaef0_Point& other) { static_cast<Unk_3eaef0_Vector&>(*this) = other; }

    void Unk_AddScaled(const Unk_3eaef0_Vector& other, f32 scale) {
        f32 x = field_0 + other.field_0 * scale;
        f32 y = field_4 + other.field_4 * scale;
        f32 z = field_8 + other.field_8 * scale;
        field_0 = x;
        field_4 = y;
        field_8 = z;
    }
};

struct Unk_3eaef0_Room {
    u8 _0[0x38];
    u64 field_38;  // key
};

struct Unk_3eaef0_Portal {
    Unk_3eaef0_Vector field_0;  // from back to front
    Unk_3eaef0_Vector field_c;  // up
    u8 _18[0x10];
    Unk_3eaef0_Room** field_28;  // the room in front and the one behind
    u32 field_30;
    u8 _34[0x14];
    Unk_3eaef0_Vector field_48;  // centre
    Unk_3eaef0_Vector field_54;  // half the size, along field_60, field_c and field_0
    Unk_3eaef0_Vector field_60;  // to the side
    u8 _6c[0x1c];
    f32 field_88;  // the last angle
};
PKMN_OFFSET_ASSERT(Unk_3eaef0_Portal, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3eaef0_Portal, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3eaef0_Portal, field_88, 0x88);

#define Unk_3EAEF0_CLAMP(value, low, high) ((value) < (low) ? (low) : ((value) > (high) ? (high) : (value)))

// 0x71003eaef0: the point of the opening nearest to a point
Unk_3eaef0_Point Unk_3eaef0(void* self_, void* point_) {
    const Unk_3eaef0_Portal* self = static_cast<const Unk_3eaef0_Portal*>(self_);
    const Unk_3eaef0_Vector* point = static_cast<const Unk_3eaef0_Vector*>(point_);
    Unk_3eaef0_Vector d = *point - self->field_48;
    Unk_3eaef0_Point nearest(self->field_48);
    f32 side = Unk_3EAEF0_CLAMP(self->field_60.Unk_Dot(d), -self->field_54.field_0, self->field_54.field_0);
    nearest.Unk_AddScaled(self->field_60, side);
    f32 up = Unk_3EAEF0_CLAMP(self->field_c.Unk_Dot(d), -self->field_54.field_4, self->field_54.field_4);
    nearest.Unk_AddScaled(self->field_c, up);
    return nearest;
}

// 0x71003eb440: the angle between the way through the portal, out of a
// room, and the way from its opening to a point
// NON_MATCHING: the first product of `sign` and the depth has its operands
// the other way round (one instruction).
f32 Unk_3eb440(void* self_, void* point_, u64 room) {
    Unk_3eaef0_Portal* self = static_cast<Unk_3eaef0_Portal*>(self_);
    const Unk_3eaef0_Vector* point = static_cast<const Unk_3eaef0_Vector*>(point_);
    u64 front = self->field_30 != 0 ? self->field_28[0]->field_38 : -1;
    f32 sign = front == room ? 1.0f : -1.0f;
    Unk_3eaef0_Vector through = self->field_0;
    Unk_3eaef0_Vector d = *point - (self->field_48 - through * (sign * self->field_54.field_8));
    const Unk_3eaef0_Vector& toSide = self->field_60;
    f32 side = Unk_3EAEF0_CLAMP(toSide.Unk_Dot(d), -self->field_54.field_0, self->field_54.field_0);
    const Unk_3eaef0_Vector& toTop = self->field_c;
    f32 up = Unk_3EAEF0_CLAMP(toTop.Unk_Dot(d), -self->field_54.field_4, self->field_54.field_4);
    d = d - (toSide * side + toTop * up);
    f32 length = sqrtf(d.Unk_Dot(d));
    Unk_3eaef0_Vector n;
    if (length != 0.0f) {
        n.field_0 = d.field_0 / length;
        n.field_4 = d.field_4 / length;
        n.field_8 = d.field_8 / length;
    } else {
        n.field_0 = 0.0f;
        n.field_4 = 0.0f;
        n.field_8 = 0.0f;
    }
    f32 cosine = (n.field_4 * through.field_4 + n.field_0 * through.field_0 + n.field_8 * through.field_8) * sign;
    cosine = cosine < 1.0f ? cosine : 1.0f;
    cosine = cosine > -1.0f ? cosine : -1.0f;
    self->field_88 = acosf(cosine);
    return self->field_88;
}

// 0x71003eb5a0: whether a point is inside the portal, the rooms on its side
// and on the other one, and how much of it is the first one's
bool Unk_3eb5a0(void* self_, void* point_, void* near_, void* far_, void* ratio_) {
    const Unk_3eaef0_Portal* self = static_cast<const Unk_3eaef0_Portal*>(self_);
    const Unk_3eaef0_Vector* point = static_cast<const Unk_3eaef0_Vector*>(point_);
    Unk_3eaef0_Vector d = *point - self->field_48;
    if (fabsf(self->field_60.Unk_Dot(d)) > self->field_54.field_0)
        return false;
    if (fabsf(self->field_c.Unk_Dot(d)) > self->field_54.field_4)
        return false;
    f32 depth = self->field_0.Unk_Dot(d);
    if (fabsf(depth) > self->field_54.field_8)
        return false;
    *static_cast<f32*>(ratio_) =
        (fabsf(depth) + self->field_54.field_8) / (self->field_54.field_8 + self->field_54.field_8);
    Unk_3eaef0_Room** near = static_cast<Unk_3eaef0_Room**>(near_);
    Unk_3eaef0_Room** far = static_cast<Unk_3eaef0_Room**>(far_);
    u32 rooms = self->field_30;
    if (depth > 0.0f && rooms != 0) {
        *near = self->field_28[0];
        if (rooms > 1)
            *far = self->field_28[1];
    } else if (rooms > 1) {
        *near = self->field_28[1];
        *far = self->field_28[0];
    }
    return true;
}

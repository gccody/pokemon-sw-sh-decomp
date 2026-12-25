// Scope: common
// A controller's joint: how far it may turn, two halves of ellipses. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_5acc90.h"

#include <math.h>

#include "gflib3/Unk_2398808_Owner.h"
#include "gflib3/Unk_VectorMath.h"

inline void Unk_5acc90_Ellipse::Set(f32 width, f32 height) {
    field_0 = Unk_5acc90_Point(0.0f, 0.0f);
    field_10 = Unk_5acc90_Point(0.0f, 0.0f);
    f32 squareWidth = width * width;
    f32 squareHeight = height * height;
    field_20 = width;
    field_24 = height;
    field_28 = squareWidth;
    field_2c = squareHeight;
    if (field_28 < field_2c) {
        f32 square = field_2c - field_28;
        field_0 = Unk_5acc90_Point(0.0f, 0.0f);
        field_10 = Unk_5acc90_Point(0.0f, 0.0f);
        f32 focus = sqrtf(square);
        field_10.SetY(-focus);
        field_0.SetY(focus);
    } else {
        f32 square = field_28 - field_2c;
        field_0 = Unk_5acc90_Point(0.0f, 0.0f);
        field_10 = Unk_5acc90_Point(0.0f, 0.0f);
        f32 focus = sqrtf(square);
        field_10.SetX(-focus);
        field_0.SetX(focus);
    }
    field_30 = Distances(Unk_5acc90_Point(width, 0.0f));
}
inline f32 Unk_5acc90_Ellipse::Distances(const Unk_5acc90_Point& point) const {
    float32x4_t second = point.value - field_10.value;
    float32x4_t first = point.value - field_0.value;
    return Unk_Length(second) + Unk_Length(first);
}

// 0x71005ad090
Unk_5acc90_Joint::Unk_5acc90_Joint(Unk_2398808_Joint* joint,
                                   Unk_2398808_Node*,
                                   s32,
                                   const Unk_5acc90_JointTable* table)
    : field_0(table),
      field_8(joint),
      field_10{0.0f, 0.0f, 0.0f, 1.0f},
      field_c0(0.0f),
      field_c4(0.0f),
      field_d0(0.0f),
      field_d4(0.26666668f),
      field_d8(nullptr),
      field_e0(nullptr) {
    const f32 radian = 0.01745329238474369f;
    field_20 = field_0->field_6();
    field_28 = field_0->field_8()->Scaled(radian);
    field_30 = field_0->field_a()->Scaled(radian);
    field_24 = field_0->field_c() * radian;
}

// A rotation about one of the axes.
static inline float32x4_t Unk_5ad190_Rotation(f32 x, f32 y, f32 z, f32 angle) {
    f32 half = angle * 0.5f;
    f32 cos = cosf(half);
    f32 sin = sinf(half);
    float32x2_t low = {x * sin, y * sin};
    float32x2_t high = {z * sin, cos};
    return vcombine_f32(low, high);
}
inline void Unk_5acc90_Joint::Turn(Unk_2398808_Node* node, f32 x, f32 y, f32 z, f32 angle) {
    float32x4_t turn = Unk_5ad190_Rotation(x, y, z, angle);
    s32 index = field_8->field_128->field_40;
    Unk_65ccf0_Vector rotation = {Unk_Multiply(turn, field_8->field_30.field_10.value)};
    node->field_1b8[index].field_30.SetRotation(rotation);
    node->Mark(index);
}
// An angle on the way to the one wanted, no further than the joint turns in the time.
inline f32 Unk_5acc90_Joint::Step(const f32& from, f32 to, f32 frames) const {
    if (field_d0 <= 0.0f) {
        f32 most = frames * field_24;
        f32 way = to - from;
        if (most * most < way * way) {
            if (way > 0.0f)
                return from + most;
            return from - most;
        }
    }
    return to;
}
static inline bool Unk_5ad190_Clamp(const Unk_5acc90_Range& range, f32* value, f32* over) {
    if (*value < range.field_0) {
        *over = *value - range.field_0;
        *value = range.field_0;
        return true;
    }
    if (*value > range.field_4) {
        *over = *value - range.field_4;
        *value = range.field_4;
        return true;
    }
    return false;
}

// 0x71005ad190
bool Unk_5acc90_Joint::Unk_5ad190(f32 time, Unk_2398808_Node* node, f32* first, f32* second) {
    field_10 = field_8->field_30.field_10.value;
    f32 oldFirst = field_c0;
    f32 oldSecond = field_c4;
    f32 a = *first;
    f32 b = *second;
    bool over = false;
    switch (field_20) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            over = Unk_5ad190_Clamp(field_28, &a, first);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            over = Unk_5ae990(&a, &b, first, second);
            break;
    }
    switch (field_20) {
        case 0: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 1.0f, 0.0f, 0.0f, field_c0);
            break;
        }
        case 1: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 1.0f, 0.0f, field_c0);
            field_c4 = Step(field_c4, b, frames);
            Turn(node, 0.0f, 0.0f, 1.0f, field_c4);
            break;
        }
        case 2: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 1.0f, 0.0f, 0.0f, field_c0);
            field_c4 = Step(field_c4, b, frames);
            Turn(node, 0.0f, 0.0f, 1.0f, field_c4);
            break;
        }
        case 3: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 1.0f, 0.0f, 0.0f, field_c0);
            field_c4 = Step(field_c4, b, frames);
            Turn(node, 0.0f, 1.0f, 0.0f, field_c4);
            break;
        }
        case 4: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 0.0f, 1.0f, field_c0);
            field_c4 = Step(field_c4, b, frames);
            Turn(node, 0.0f, 1.0f, 0.0f, field_c4);
            break;
        }
        case 5: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 1.0f, 0.0f, field_c0);
            break;
        }
        case 6: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 0.0f, 1.0f, field_c0);
            break;
        }
        case 7: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 1.0f, 0.0f, 0.0f, field_c0);
            break;
        }
        case 8: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 0.0f, 1.0f, field_c0);
            break;
        }
        case 9: {
            f32 frames = time / (1.0f / 30.0f);
            field_c0 = Step(field_c0, a, frames);
            Turn(node, 0.0f, 1.0f, 0.0f, field_c0);
            break;
        }
    }
    return over && fabsf(field_c0 - oldFirst) < 0.000001f &&
           fabsf(field_c4 - oldSecond) < 0.000001f;
}

// 0x71005ae990
bool Unk_5acc90_Joint::Unk_5ae990(f32* x, f32* y, f32* overX, f32* overY) {
    field_40.Set(field_28.field_4, field_30.field_4);
    field_80.Set(field_28.field_4, field_30.field_0 < 0.0f ? -field_30.field_0 : field_30.field_0);
    if (*y >= 0.0f)
        return field_40.Unk_5af550(x, y, overX, overY);
    return field_80.Unk_5af550(x, y, overX, overY);
}

// 0x71005af550
bool Unk_5acc90_Ellipse::Unk_5af550(f32* x, f32* y, f32* overX, f32* overY) const {
    Unk_5acc90_Point point(*x, *y);
    if (overX != nullptr && overY != nullptr) {
        Unk_5acc90_Point over;
        if (!Unk_5afcc0(&point, &over)) {
            *overY = 0.0f;
            *overX = 0.0f;
            return false;
        }
        *x = point.x();
        *y = point.y();
        *overX = over.x();
        *overY = over.y();
        return !(fabsf(over.x()) < 0.000001f && fabsf(over.y()) < 0.000001f);
    }
    if (!Unk_5afcc0(&point, nullptr))
        return false;
    *x = point.x();
    *y = point.y();
    return true;
}

// 0x71005af770
void Unk_5acc90_Joint::Unk_5af770(Unk_2398808_Node* node, f32 first, f32 second) {
    switch (field_20) {
        case 1:
        case 2:
        case 6:
        case 8:
            Turn(node, 0.0f, 0.0f, 1.0f, first);
            Turn(node, 1.0f, 0.0f, 0.0f, second);
            break;
        default:
            Turn(node, 0.0f, 1.0f, 0.0f, first);
            Turn(node, 0.0f, 0.0f, 1.0f, second);
            break;
    }
}

// 0x71005afcc0
bool Unk_5acc90_Ellipse::Unk_5afcc0(Unk_5acc90_Point* point, Unk_5acc90_Point* over) const {
    if (field_20 == 0.0f) {
        f32 y = point->y();
        s32 out = 0;
        f32 edge;
        if (y > 0.0f) {
            edge = field_24;
            if (edge < y) {
                y = edge;
                out = 1;
            }
        } else {
            edge = -field_24;
            if (y < edge) {
                y = edge;
                out = 1;
            }
        }
        if (over != nullptr)
            over->SetY(0.0f);
        if (out) {
            if (over != nullptr)
                over->SetY(point->y() - edge);
            point->SetY(y);
        }
        point->SetX(0.0f);
        if (over != nullptr)
            over->SetX(0.0f);
        return true;
    }
    if (field_24 == 0.0f) {
        f32 x = point->x();
        s32 out = 0;
        f32 edge;
        if (x > 0.0f) {
            edge = field_20;
            if (edge < x) {
                x = edge;
                out = 1;
            }
        } else {
            edge = -field_20;
            if (x < edge) {
                x = edge;
                out = 1;
            }
        }
        if (over != nullptr)
            over->SetX(0.0f);
        if (out) {
            if (over != nullptr)
                over->SetX(point->x() - edge);
            point->SetX(x);
        }
        point->SetY(0.0f);
        if (over != nullptr)
            over->SetY(0.0f);
        return true;
    }
    if (!(field_30 < Distances(*point)))
        return false;
    f32 x = point->x();
    f32 y = point->y();
    if (x == 0.0f) {
        y = y > 0.0f ? field_24 : -field_24;
        if (over != nullptr) {
            over->SetX(0.0f);
            over->SetY(point->y() - y);
        }
        point->SetX(0.0f);
        point->SetY(y);
        return true;
    }
    f32 slope = y / x;
    f32 onX = field_20 * field_24 / sqrtf(field_2c + slope * field_28 * slope);
    if (point->x() < 0.0f)
        onX = -onX;
    f32 onY = slope * onX;
    if (over != nullptr) {
        over->SetX(point->x() - onX);
        over->SetY(point->y() - onY);
    }
    point->SetX(onX);
    point->SetY(onY);
    return true;
}

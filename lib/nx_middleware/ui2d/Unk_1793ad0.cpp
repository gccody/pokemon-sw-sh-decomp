// Scope: common
// How far a pane and the ones in it reach, in the space of a matrix. Placeholder names.
#include <arm_neon.h>
#include <float.h>
#include <types.h>

#include "nx_middleware/ui2d/Unk_17a8790_Matrix.h"

// A class's type: the one of its base class (src/gflib3/Unk_239a418.h).
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(const Unk_239a418_Type* parent) : field_0(parent) {}

    const Unk_239a418_Type* field_0;
};

// The type 0x71027789a0 (as in src/unsorted/types/Unk_1785210.cpp).
struct Unk_27789a0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};

struct Unk_1793ad0_Vec2 {
    f32 field_0;
    f32 field_4;
};

struct Unk_1793ad0_Rect {
    f32 field_0;  // left
    f32 field_4;  // top
    f32 field_8;  // right
    f32 field_c;  // bottom

    f32 Unk_Width() const { return field_8 - field_0; }
    f32 Unk_Height() const { return field_4 - field_c; }
};

// The same, returned in memory.
struct Unk_17b5e50_Rect : Unk_1793ad0_Rect {
    Unk_17b5e50_Rect(const Unk_17b5e50_Rect& other);
};

struct Unk_1793ad0_Node {
    Unk_1793ad0_Node* field_0;  // the one before
    Unk_1793ad0_Node* field_8;  // the next one
};

struct Unk_1793ad0_Pane {
    virtual void vf0();
    virtual void vf1();
    virtual const Unk_239a418_Type* vf_type();

    Unk_1793ad0_Node field_8;
    Unk_1793ad0_Pane* field_18;
    Unk_1793ad0_Node field_20;  // the panes in it
    Unk_1793ad0_Vec2 field_30;  // position
    u8 _38[0x18];
    Unk_1793ad0_Vec2 field_50;  // size
    u8 field_58;  // flags: 1 visible
    u8 _59[2];
    u8 field_5b_0 : 2;  // where the position is in x: 0 centre, 1 left, 2 right
    u8 field_5b_2 : 2;  // the same in y: 0 centre, 1 top, 2 bottom
    u8 field_5b_4 : 4;

    // From the position to the left and top edges of something of a size.
    f32 Unk_Left(f32 width) const {
        switch (field_5b_0) {
        case 1:
            return 0.0f;
        case 2:
            return -width;
        default:
            return width * -0.5f;
        }
    }
    f32 Unk_Top(f32 height) const {
        switch (field_5b_2) {
        case 1:
            return 0.0f;
        case 2:
            return height;
        default:
            return height * 0.5f;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_1793ad0_Pane, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1793ad0_Pane, field_50, 0x50);

// A pane of text.
struct Unk_27789b0 : Unk_1793ad0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }

    f32 Unk_TextWidth() const;
    f32 Unk_TextHeight() const;

    u8 _5c[0xb9];
    u8 field_115_0 : 4;
    u8 field_115_4 : 1;
    u8 : 0;
    u8 field_116_0 : 2;  // where the lines are in x
    u8 field_116_2 : 2;  // and in y
};

struct Unk_2778990 : Unk_1793ad0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};

struct Unk_27789c0 : Unk_1793ad0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027789e0.
struct Unk_27789e0 : Unk_1793ad0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027e0610: an alignment (Unk_1791a80.cpp).
struct Unk_27e0610 : Unk_1793ad0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }

    u8 _5c[0x7c];
    f32 field_d8;  // the room between two panes
};
PKMN_OFFSET_ASSERT(Unk_27e0610, field_d8, 0xd8);

struct Unk_1791a80_Pane;  // the same pane, as Unk_1791a80.cpp has it

// How much room a pane takes (Unk_1791a80.cpp).
struct Unk_1791a80_Extent {
    f32 field_0;              // its size
    f32 field_4;              // the room before it
    f32 field_8;              // from its centre to its position
    Unk_1793ad0_Pane* field_10; // the pane whose size it is
};
PKMN_OFFSET_ASSERT(Unk_1791a80_Extent, field_10, 0x10);

// The pane as a T, or null when it isn't one.
template <class T>
static inline T* Unk_1793ad0_As(Unk_1793ad0_Pane* pane) {
    const Unk_239a418_Type* kind = T::Unk_GetType();
    if (pane != nullptr) {
        for (const Unk_239a418_Type* type = pane->vf_type(); type != nullptr; type = type->field_0) {
            if (type == kind)
                return static_cast<T*>(pane);
        }
    }
    return nullptr;
}

template <class T>
static inline const T& Unk_1793ad0_Min(const T& a, const T& b) {
    return b < a ? b : a;
}
template <class T>
static inline const T& Unk_1793ad0_Max(const T& a, const T& b) {
    return a < b ? b : a;
}

struct Unk_17ac650_Self;
bool Unk_17acea0(const Unk_17ac650_Self* pane);  // whether alignments pass over it
bool Unk_17acf00(const Unk_17ac650_Self* pane);  // whether it has a room of its own before it
f32 Unk_17acfc0(const Unk_17ac650_Self* pane);   // that room
bool Unk_17acf60(const Unk_17ac650_Self* pane);  // whether its room is that of the panes in it
void Unk_1793ad0(Unk_1793ad0_Pane* pane, f32* left, f32* right, const void* matrix);
void Unk_1794220(Unk_1793ad0_Pane* pane, f32* top, f32* bottom, const void* matrix);
// The room the text takes.
Unk_17b5e50_Rect Unk_17b5e50(const Unk_27789b0* pane);
// The rectangle of a size and a corner, turned by the pane's matrix and `matrix`.
void Unk_1793fd0(Unk_1793ad0_Rect* __restrict out, const Unk_1793ad0_Pane* pane, const void* matrix, f32 width, f32 height,
                 f32 left, f32 top);

inline f32 Unk_27789b0::Unk_TextWidth() const {
    return Unk_17b5e50(this).Unk_Width();
}
inline f32 Unk_27789b0::Unk_TextHeight() const {
    return Unk_17b5e50(this).Unk_Height();
}

static inline void Unk_1793ad0_GetRect(Unk_1793ad0_Rect* out, const Unk_1793ad0_Pane* pane, const void* matrix) {
    f32 width = pane->field_50.field_0;
    f32 height = pane->field_50.field_4;
    Unk_1793fd0(out, pane, matrix, width, height, pane->Unk_Left(width), pane->Unk_Top(height));
}

// What a pane has of its place: the one it's in, and its matrix.
struct Unk_1793930_Self {
    u8 _0[0x18];
    const Unk_1793930_Self* field_18;
    u8 _20[0x50];
    Unk_17a8790_Matrix field_70;
};
PKMN_OFFSET_ASSERT(Unk_1793930_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1793930_Self, field_70, 0x70);

static inline float32x4_t Unk_1793fd0_Row(float32x4_t a, const Unk_17a8790_Matrix& b) {
    float32x2_t low = vget_low_f32(a);
    float32x4_t r = vmulq_lane_f32(b.v[0], low, 0);
    r = vfmaq_lane_f32(r, b.v[1], low, 1);
    float32x2_t high = vget_high_f32(a);
    f32 move = vget_lane_f32(high, 1);
    r = vfmaq_lane_f32(r, b.v[2], high, 0);
    return vaddq_f32(r, vsetq_lane_f32(move, vdupq_n_f32(0.0f), 3));
}
static inline Unk_17a8790_Matrix Unk_1793fd0_Multiply(const Unk_17a8790_Matrix& a, const Unk_17a8790_Matrix& b) {
    Unk_17a8790_Matrix r;
    r.v[0] = Unk_1793fd0_Row(a.v[0], b);
    r.v[1] = Unk_1793fd0_Row(a.v[1], b);
    r.v[2] = Unk_1793fd0_Row(a.v[2], b);
    return r;
}
static inline float32x4_t Unk_1793fd0_Vector(f32 x, f32 y, f32 z) {
    float32x4_t r = vdupq_n_f32(0.0f);
    r = vsetq_lane_f32(x, r, 0);
    r = vsetq_lane_f32(y, r, 1);
    r = vsetq_lane_f32(z, r, 2);
    return r;
}
// The matrix that moves by `v`.
static inline Unk_17a8790_Matrix Unk_1793fd0_Move(float32x4_t v) {
    static const float32x4_t x = {1.0f, 0.0f, 0.0f, 0.0f};
    static const float32x4_t y = {0.0f, 1.0f, 0.0f, 0.0f};
    static const float32x4_t z = {0.0f, 0.0f, 1.0f, 0.0f};
    Unk_17a8790_Matrix r;
    r.v[0] = vsetq_lane_f32(vgetq_lane_f32(v, 0), x, 3);
    r.v[1] = vsetq_lane_f32(vgetq_lane_f32(v, 1), y, 3);
    r.v[2] = vsetq_lane_f32(vgetq_lane_f32(v, 2), z, 3);
    return r;
}
static inline float32x2_t Unk_1793fd0_Pairs(float32x4_t v) {
    return vpadd_f32(vget_low_f32(v), vget_high_f32(v));
}
// The point `v` after `m`.
static inline float32x4_t Unk_1793fd0_Transform(const Unk_17a8790_Matrix& m, float32x4_t v) {
    v = vsetq_lane_f32(1.0f, v, 3);
    float32x4_t x = vmulq_f32(m.v[0], v);
    float32x4_t y = vmulq_f32(m.v[1], v);
    float32x2_t xy = vpadd_f32(Unk_1793fd0_Pairs(x), Unk_1793fd0_Pairs(y));
    float32x4_t z = vmulq_f32(m.v[2], v);
    float32x2_t zw = vpadd_f32(Unk_1793fd0_Pairs(z), vdup_n_f32(0.0f));
    return vcombine_f32(xy, zw);
}
static inline f32 Unk_1793fd0_Min(f32 a, f32 b) {
    return a < b ? a : b;
}
static inline f32 Unk_1793fd0_Max(f32 a, f32 b) {
    return b < a ? a : b;
}

// The rectangle around four points.
static inline void Unk_1793fd0_Bounds(Unk_1793ad0_Rect* out, const float32x4_t* points) {
    f32 x0 = FLT_MAX;
    f32 x1 = -FLT_MAX;
    f32 y0 = FLT_MAX;
    f32 y1 = -FLT_MAX;
    for (int i = 0; i < 4; ++i) {
        x1 = Unk_1793fd0_Max(x1, vgetq_lane_f32(points[i], 0));
        y1 = Unk_1793fd0_Max(y1, vgetq_lane_f32(points[i], 1));
        x0 = Unk_1793fd0_Min(x0, vgetq_lane_f32(points[i], 0));
        y0 = Unk_1793fd0_Min(y0, vgetq_lane_f32(points[i], 1));
    }
    out->field_8 = x1;
    out->field_c = y0;
    out->field_0 = x0;
    out->field_4 = y1;
}

// The pane's matrix, as seen from the pane it's in.
// 0x7101793930
Unk_17a8790_Matrix Unk_1793930(const Unk_1793930_Self* self) {
    Unk_17a8790_Matrix r;
    if (self->field_18 == nullptr) {
        Unk_Copy(&r, &self->field_70);
        return r;
    }
    Unk_17a9050_Rows inverse;
    Unk_17a8790_Matrix from;
    Unk_Copy(&from, &self->field_18->field_70);
    Unk_Invert(&inverse, from);
    Unk_17a8790_Matrix to;
    Unk_Copy(&to, &self->field_70);
    r.v[0] = Unk_Row(inverse.v[0], to);
    r.v[1] = Unk_Row(inverse.v[1], to);
    r.v[2] = Unk_Row(inverse.v[2], to);
    return r;
}

// The rectangle of a pane's text, which is of another size than the pane, turned by the pane's matrix.
// The stores through `out` don't hold back the loads of the saved registers, so nothing else
// points to it (the same in 0x7101793fd0).
// 0x7101793370
void Unk_1793370(Unk_1793ad0_Rect* __restrict out, Unk_1793ad0_Pane* pane, f32 width, f32 height, f32 left, f32 top,
                 f32 textWidth, f32 textHeight) {
    Unk_17a8790_Matrix place = Unk_1793930(reinterpret_cast<const Unk_1793930_Self*>(pane));
    f32 w = width * 0.5f;
    f32 h = height * 0.5f;
    Unk_17a8790_Matrix centre =
        Unk_1793fd0_Multiply(place, Unk_1793fd0_Move(Unk_1793fd0_Vector(left + w, top - h, 0.0f)));
    f32 textW = textWidth * 0.5f;
    f32 textH = textHeight * 0.5f;
    float32x4_t corners[4] = {Unk_1793fd0_Vector(textWidth * -0.5f, textH, 0.0f),
                              Unk_1793fd0_Vector(textW, textH, 0.0f),
                              Unk_1793fd0_Vector(textW, textHeight * -0.5f, 0.0f),
                              Unk_1793fd0_Vector(textWidth * -0.5f, textHeight * -0.5f, 0.0f)};
    if (Unk_27789b0* text = Unk_1793ad0_As<Unk_27789b0>(pane)) {
        switch (text->field_116_0) {
        case 1: {
            f32 d = w - textW;
            for (int i = 0; i < 4; ++i)
                corners[i] =
                    Unk_1793fd0_Vector(vgetq_lane_f32(corners[i], 0) - d, vgetq_lane_f32(corners[i], 1), 0.0f);
            break;
        }
        case 2: {
            f32 d = w - textW;
            for (int i = 0; i < 4; ++i)
                corners[i] =
                    Unk_1793fd0_Vector(d + vgetq_lane_f32(corners[i], 0), vgetq_lane_f32(corners[i], 1), 0.0f);
            break;
        }
        }
        if (!text->field_115_4) {
            switch (text->field_116_2) {
            case 1: {
                f32 d = h - textH;
                for (int i = 0; i < 4; ++i)
                    corners[i] =
                        Unk_1793fd0_Vector(vgetq_lane_f32(corners[i], 0), d + vgetq_lane_f32(corners[i], 1), 0.0f);
                break;
            }
            case 2: {
                f32 d = h - textH;
                for (int i = 0; i < 4; ++i)
                    corners[i] =
                        Unk_1793fd0_Vector(vgetq_lane_f32(corners[i], 0), vgetq_lane_f32(corners[i], 1) - d, 0.0f);
                break;
            }
            }
        }
    }
    for (int i = 0; i < 4; ++i)
        corners[i] = Unk_1793fd0_Transform(centre, corners[i]);
    Unk_1793fd0_Bounds(out, corners);
}

static inline const Unk_17ac650_Self* Unk_1791d30_Of(const Unk_1793ad0_Pane* pane) {
    return reinterpret_cast<const Unk_17ac650_Self*>(pane);
}
static inline Unk_17a8790_Matrix Unk_1791d30_Matrix(const Unk_1793ad0_Pane* pane) {
    return Unk_1793930(reinterpret_cast<const Unk_1793930_Self*>(pane));
}
static inline bool Unk_1791d30_IsForChildren(const Unk_1793ad0_Pane* pane) {
    return Unk_17acf60(Unk_1791d30_Of(pane)) && pane->field_20.field_8 != &pane->field_20;
}

// The room the text of a pane takes.
static inline void Unk_1791d30_TextRect(Unk_1793ad0_Rect* out, Unk_27789b0* text) {
    f32 textWidth = text->Unk_TextWidth();
    f32 textHeight = text->Unk_TextHeight();
    f32 width = text->field_50.field_0;
    f32 height = text->field_50.field_4;
    Unk_1793370(out, text, width, height, text->Unk_Left(width), text->Unk_Top(height), textWidth, textHeight);
}

// The rectangle of a pane.
static inline void Unk_1791d30_Rect(Unk_1793ad0_Rect* out, const Unk_1793ad0_Pane* pane, f32 width, f32 height,
                                    f32 left, f32 top) {
    f32 w = width * 0.5f;
    f32 h = height * 0.5f;
    Unk_17a8790_Matrix place = Unk_1791d30_Matrix(pane);
    Unk_17a8790_Matrix centre =
        Unk_1793fd0_Multiply(place, Unk_1793fd0_Move(Unk_1793fd0_Vector(left + w, top - h, 0.0f)));
    float32x4_t corners[4] = {
        Unk_1793fd0_Vector(width * -0.5f, h, 0.0f), Unk_1793fd0_Vector(w, h, 0.0f),
        Unk_1793fd0_Vector(w, height * -0.5f, 0.0f), Unk_1793fd0_Vector(width * -0.5f, height * -0.5f, 0.0f)};
    for (int i = 0; i < 4; ++i)
        corners[i] = Unk_1793fd0_Transform(centre, corners[i]);
    Unk_1793fd0_Bounds(out, corners);
}

// From a pane's position to its centre, turned as the pane is.
static inline float32x4_t Unk_1791d30_Centre(const Unk_1793ad0_Pane* pane) {
    f32 left = pane->Unk_Left(pane->field_50.field_0);
    f32 top = pane->Unk_Top(pane->field_50.field_4);
    f32 x = left + pane->field_50.field_0 * 0.5f;
    f32 y = top - pane->field_50.field_4 * 0.5f;
    Unk_17a8790_Matrix place = Unk_1791d30_Matrix(pane);
    place.v[0] = vsetq_lane_f32(0.0f, place.v[0], 3);
    place.v[1] = vsetq_lane_f32(0.0f, place.v[1], 3);
    place.v[2] = vsetq_lane_f32(0.0f, place.v[2], 3);
    return Unk_1793fd0_Transform(place, Unk_1793fd0_Vector(x, y, 0.0f));
}

// The room of the panes in a pane. Whether there's any.
static inline bool Unk_1791d30_Children(Unk_1793ad0_Pane* pane, Unk_1791a80_Extent* extent) {
    bool visible = pane->field_58 & 1;
    f32 left = FLT_MAX;
    f32 right = -FLT_MAX;
    Unk_17a8790_Matrix matrix = Unk_1791d30_Matrix(pane);
    for (Unk_1793ad0_Node* node = pane->field_20.field_8; node != &pane->field_20; node = node->field_8)
        Unk_1793ad0(reinterpret_cast<Unk_1793ad0_Pane*>(reinterpret_cast<u8*>(node) - 8), &left, &right, &matrix);
    f32 size = 0.0f;
    if (!(left > right)) {
        f32 x = vgetq_lane_f32(matrix.v[0], 3);
        right -= x;
        left -= x;
        size = right - left;
        extent->field_8 = (right + left) * 0.5f;
    }
    extent->field_0 = size;
    return visible && size != 0.0f;
}

static inline bool Unk_1791d30_Measure(Unk_1793ad0_Pane* pane, Unk_1791a80_Extent* extent) {
    bool visible = pane->field_58 & 1;
    if (Unk_1793ad0_As<Unk_27789e0>(pane) != nullptr)
        return Unk_1791d30_Children(pane, extent);
    if (Unk_1791d30_IsForChildren(pane))
        return Unk_1791d30_Children(pane, extent);
    if (Unk_27789b0* text = Unk_1793ad0_As<Unk_27789b0>(pane)) {
        Unk_1793ad0_Rect rect;
        Unk_1791d30_TextRect(&rect, text);
        extent->field_0 = rect.Unk_Width();
        extent->field_8 = rect.field_0 - text->field_30.field_0 + extent->field_0 * 0.5f;
        return visible;
    }
    Unk_1793ad0_Rect rect;
    f32 width = pane->field_50.field_0;
    f32 height = pane->field_50.field_4;
    Unk_1791d30_Rect(&rect, pane, width, height, pane->Unk_Left(width), pane->Unk_Top(height));
    extent->field_0 = rect.Unk_Width();
    if (pane->field_5b_0 != 0 || pane->field_5b_2 != 0)
        extent->field_8 += vgetq_lane_f32(Unk_1791d30_Centre(pane), 0);
    return visible;
}

// The room a pane takes from left to right in its alignment. Whether it takes any.
// 0x7101791d30
bool Unk_1791d30(Unk_1791a80_Pane* a0, Unk_1791a80_Extent* extent) {
    Unk_1793ad0_Pane* pane = reinterpret_cast<Unk_1793ad0_Pane*>(a0);
    if (Unk_17acea0(Unk_1791d30_Of(pane)))
        return false;
    Unk_27e0610* alignment = Unk_1793ad0_As<Unk_27e0610>(pane->field_18);
    extent->field_10 = pane;
    extent->field_0 = pane->field_50.field_0;
    extent->field_4 = 0.0f;
    extent->field_8 = 0.0f;
    if (!Unk_1791d30_Measure(pane, extent)) {
        extent->field_4 = 0.0f;
        return false;
    }
    if (Unk_17acf00(Unk_1791d30_Of(pane)))
        extent->field_4 = Unk_17acfc0(Unk_1791d30_Of(extent->field_10));
    else
        extent->field_4 = alignment->field_d8;
    return true;
}

// The same in y.
static inline bool Unk_1792950_Children(Unk_1793ad0_Pane* pane, Unk_1791a80_Extent* extent) {
    bool visible = pane->field_58 & 1;
    f32 top = -FLT_MAX;
    f32 bottom = FLT_MAX;
    Unk_17a8790_Matrix matrix = Unk_1791d30_Matrix(pane);
    for (Unk_1793ad0_Node* node = pane->field_20.field_8; node != &pane->field_20; node = node->field_8)
        Unk_1794220(reinterpret_cast<Unk_1793ad0_Pane*>(reinterpret_cast<u8*>(node) - 8), &top, &bottom, &matrix);
    f32 size = 0.0f;
    if (!(top < bottom)) {
        f32 y = vgetq_lane_f32(matrix.v[1], 3);
        top -= y;
        bottom -= y;
        size = top - bottom;
        extent->field_8 = (top + bottom) * 0.5f;
    }
    extent->field_0 = size;
    return visible && size != 0.0f;
}

static inline bool Unk_1792950_Measure(Unk_1793ad0_Pane* pane, Unk_1791a80_Extent* extent) {
    bool visible = pane->field_58 & 1;
    if (Unk_1793ad0_As<Unk_27789e0>(pane) != nullptr)
        return Unk_1792950_Children(pane, extent);
    if (Unk_1791d30_IsForChildren(pane))
        return Unk_1792950_Children(pane, extent);
    if (Unk_27789b0* text = Unk_1793ad0_As<Unk_27789b0>(pane)) {
        Unk_1793ad0_Rect rect;
        Unk_1791d30_TextRect(&rect, text);
        extent->field_0 = rect.Unk_Height();
        f32 y = rect.field_4 - text->field_30.field_4;
        extent->field_8 = -(extent->field_0 * 0.5f - y);
        return visible;
    }
    Unk_1793ad0_Rect rect;
    f32 width = pane->field_50.field_0;
    f32 height = pane->field_50.field_4;
    Unk_1791d30_Rect(&rect, pane, width, height, pane->Unk_Left(width), pane->Unk_Top(height));
    extent->field_0 = rect.Unk_Height();
    if (pane->field_5b_0 != 0 || pane->field_5b_2 != 0)
        extent->field_8 += vgetq_lane_f32(Unk_1791d30_Centre(pane), 1);
    return visible;
}

// The room a pane takes from top to bottom in its alignment. Whether it takes any.
// 0x7101792950
bool Unk_1792950(Unk_1791a80_Pane* a0, Unk_1791a80_Extent* extent) {
    Unk_1793ad0_Pane* pane = reinterpret_cast<Unk_1793ad0_Pane*>(a0);
    if (Unk_17acea0(Unk_1791d30_Of(pane)))
        return false;
    Unk_27e0610* alignment = Unk_1793ad0_As<Unk_27e0610>(pane->field_18);
    extent->field_10 = pane;
    extent->field_0 = pane->field_50.field_4;
    extent->field_4 = 0.0f;
    extent->field_8 = 0.0f;
    if (!Unk_1792950_Measure(pane, extent)) {
        extent->field_4 = 0.0f;
        return false;
    }
    if (Unk_17acf00(Unk_1791d30_Of(pane)))
        extent->field_4 = Unk_17acfc0(Unk_1791d30_Of(extent->field_10));
    else
        extent->field_4 = alignment->field_d8;
    return true;
}

// In x.
// 0x7101793ad0
void Unk_1793ad0(Unk_1793ad0_Pane* pane, f32* left, f32* right, const void* matrix) {
    if (!(pane->field_58 & 1))
        return;
    if (!Unk_17acea0(reinterpret_cast<const Unk_17ac650_Self*>(pane))) {
        f32 min = FLT_MAX;
        f32 max = -FLT_MAX;
        if (Unk_27789b0* text = Unk_1793ad0_As<Unk_27789b0>(pane)) {
            Unk_1793ad0_Rect area;
            Unk_1793ad0_GetRect(&area, text, matrix);
            f32 width = text->Unk_TextWidth();
            f32 height = text->Unk_TextHeight();
            Unk_1793ad0_Rect rect;
            Unk_1793fd0(&rect, text, matrix, width, height, text->Unk_Left(width), text->Unk_Top(height));
            f32 size = rect.Unk_Width();
            switch (text->field_116_0) {
            case 2:
                max = area.field_8;
                min = max - size;
                break;
            case 1:
                min = area.field_0;
                max = size + min;
                break;
            default:
                min = rect.field_0;
                max = rect.field_8;
                break;
            }
        } else {
            Unk_2778990* picture = Unk_1793ad0_As<Unk_2778990>(pane);
            Unk_27789c0* window = Unk_1793ad0_As<Unk_27789c0>(pane);
            if (picture != nullptr || window != nullptr) {
                Unk_1793ad0_Rect rect;
                Unk_1793ad0_GetRect(&rect, pane, matrix);
                min = rect.field_0;
                max = rect.field_8;
            }
        }
        *left = Unk_1793ad0_Min(*left, min);
        *right = Unk_1793ad0_Max(*right, max);
    }
    for (Unk_1793ad0_Node* node = pane->field_20.field_8; node != &pane->field_20; node = node->field_8)
        Unk_1793ad0(reinterpret_cast<Unk_1793ad0_Pane*>(reinterpret_cast<u8*>(node) - 8), left, right, matrix);
}

// 0x7101793fd0
void Unk_1793fd0(Unk_1793ad0_Rect* __restrict out, const Unk_1793ad0_Pane* pane, const void* matrix, f32 width,
                 f32 height, f32 left, f32 top) {
    f32 w = width * 0.5f;
    f32 h = height * 0.5f;
    Unk_17a8790_Matrix place = Unk_1793930(reinterpret_cast<const Unk_1793930_Self*>(pane));
    if (matrix != nullptr)
        place = Unk_1793fd0_Multiply(*static_cast<const Unk_17a8790_Matrix*>(matrix), place);
    Unk_17a8790_Matrix centre =
        Unk_1793fd0_Multiply(place, Unk_1793fd0_Move(Unk_1793fd0_Vector(left + w, top - h, 0.0f)));
    float32x4_t corners[4] = {Unk_1793fd0_Vector(-w, h, 0.0f), Unk_1793fd0_Vector(w, h, 0.0f),
                              Unk_1793fd0_Vector(w, -h, 0.0f), Unk_1793fd0_Vector(-w, -h, 0.0f)};
    for (int i = 0; i < 4; ++i)
        corners[i] = Unk_1793fd0_Transform(centre, corners[i]);
    Unk_1793fd0_Bounds(out, corners);
}

// In y, which points up.
// 0x7101794220
void Unk_1794220(Unk_1793ad0_Pane* pane, f32* top, f32* bottom, const void* matrix) {
    if (!(pane->field_58 & 1))
        return;
    if (!Unk_17acea0(reinterpret_cast<const Unk_17ac650_Self*>(pane))) {
        f32 min = FLT_MAX;
        f32 max = -FLT_MAX;
        if (Unk_27789b0* text = Unk_1793ad0_As<Unk_27789b0>(pane)) {
            Unk_1793ad0_Rect area;
            Unk_1793ad0_GetRect(&area, text, matrix);
            f32 width = text->Unk_TextWidth();
            f32 height = text->Unk_TextHeight();
            Unk_1793ad0_Rect rect;
            Unk_1793fd0(&rect, text, matrix, width, height, text->Unk_Left(width), text->Unk_Top(height));
            f32 size = rect.Unk_Height();
            if (text->field_115_4) {
                min = rect.field_c;
                max = rect.field_4;
            } else {
                switch (text->field_116_2) {
                case 1:
                    max = area.field_4;
                    min = max - size;
                    break;
                case 2:
                    min = area.field_c;
                    max = size + min;
                    break;
                default:
                    min = rect.field_c;
                    max = rect.field_4;
                    break;
                }
            }
        } else {
            Unk_2778990* picture = Unk_1793ad0_As<Unk_2778990>(pane);
            Unk_27789c0* window = Unk_1793ad0_As<Unk_27789c0>(pane);
            if (picture != nullptr || window != nullptr) {
                Unk_1793ad0_Rect rect;
                Unk_1793ad0_GetRect(&rect, pane, matrix);
                min = rect.field_c;
                max = rect.field_4;
            }
        }
        *top = Unk_1793ad0_Max(*top, max);
        *bottom = Unk_1793ad0_Min(*bottom, min);
    }
    for (Unk_1793ad0_Node* node = pane->field_20.field_8; node != &pane->field_20; node = node->field_8)
        Unk_1794220(reinterpret_cast<Unk_1793ad0_Pane*>(reinterpret_cast<u8*>(node) - 8), top, bottom, matrix);
}

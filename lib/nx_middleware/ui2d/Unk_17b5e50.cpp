// Scope: common
// nn::ui2d::TextBox: where its text is, and its characters drawn. Placeholder names.
#include "nx_middleware/font/Unk_17798a0.h"

#include <arm_neon.h>
#include <math.h>
#include <types.h>

struct Unk_17b5e50_Vec2 {
    f32 x;
    f32 y;
};

struct Unk_17b5e50_TextRect {
    Unk_17b5e50_TextRect() : field_0(0.0f), field_4(0.0f), field_8(0.0f), field_c(0.0f) {}

    Unk_17b5e50_Vec2 Unk_Size() const { return Unk_17b5e50_Vec2{field_8 - field_0, field_c - field_4}; }

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_17b5e50_TextRect, 0x10);

// The same with y going up, returned in memory.
struct Unk_17b5e50_Rect {
    Unk_17b5e50_Rect() : field_0(0.0f), field_4(0.0f), field_8(0.0f), field_c(0.0f) {}
    Unk_17b5e50_Rect(f32 left, f32 top, f32 right, f32 bottom)
        : field_0(left), field_4(top), field_8(right), field_c(bottom) {}
    Unk_17b5e50_Rect(const Unk_17b5e50_Rect& other);

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_17b5e50_Rect, 0x10);

void Unk_1782330(void*);
void Unk_1782380(void*);
void Unk_1782420(void*, void*, u64, u32);
void Unk_1783ac0(void*);
void Unk_1783b10(void*);
void Unk_1783bb0(void*, void*, u64, u32);
f32 Unk_17792b0(void*, f32, f32);

// What writes a text into a buffer of characters.
struct Unk_17b5e50_Writer {
    u8 _0[0x14];
    Unk_17b5e50_Vec2 field_14;  // where it is
    u8 _1c[8];
    f32 field_24;
    const void* field_28;  // the font
    u8 _30[0xc];
    f32 field_3c;  // how wide a line gets
    f32 field_40;
    f32 field_44;
    u8 _48[0x10];
    void* field_58;
    bool field_60;
    u8 _61;
    bool field_62;
    u8 _63[5];
};
PKMN_OFFSET_ASSERT(Unk_17b5e50_Writer, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17b5e50_Writer, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b5e50_Writer, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17b5e50_Writer, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17b5e50_Writer, field_62, 0x62);
PKMN_SIZE_ASSERT(Unk_17b5e50_Writer, 0x68);

struct Unk_17b5e50_Writer8 : Unk_17b5e50_Writer {
    Unk_17b5e50_Writer8() { Unk_1782330(this); }
    ~Unk_17b5e50_Writer8() { Unk_1782380(this); }
};
struct Unk_17b5e50_Writer16 : Unk_17b5e50_Writer {
    Unk_17b5e50_Writer16() { Unk_1783ac0(this); }
    ~Unk_17b5e50_Writer16() { Unk_1783b10(this); }
};

struct Unk_17b5e50_Matrix {
    float32x4_t v[3];
};
PKMN_SIZE_ASSERT(Unk_17b5e50_Matrix, 0x30);
struct Unk_17b5e50_Matrix44 {
    float32x4_t v[4];
};
PKMN_SIZE_ASSERT(Unk_17b5e50_Matrix44, 0x40);

struct Unk_17b6610_Info {
    u8 _0[0x10];
    Unk_17b5e50_Matrix44 field_10;  // projection
};
PKMN_OFFSET_ASSERT(Unk_17b6610_Info, field_10, 0x10);

struct Unk_1779480_Buffer;

struct Unk_27789b0 {
    // How far the point its text is laid out from is from the text box's left and top edges.
    Unk_17b5e50_Vec2 Unk_Offset() const {
        if (field_138 != nullptr)
            return Unk_17b5e50_Vec2{0.0f, 0.0f};
        f32 x = 0.0f, y = 0.0f;
        switch (field_116 & 3) {
            case 0:
                x = field_50.x * 0.5f;
                break;
            case 1:
                break;
            case 2:
                x = field_50.x;
                break;
        }
        if (field_114 & 0x1000) {
            y = field_50.y * 0.5f;
        } else {
            switch (field_116 >> 2 & 3) {
                case 0:
                    y = field_50.y * 0.5f;
                    break;
                case 1:
                    break;
                case 2:
                    y = field_50.y;
                    break;
            }
        }
        return Unk_17b5e50_Vec2{x, y};
    }
    // And from those of a text of the size `size`.
    Unk_17b5e50_Vec2 Unk_TextOffset(Unk_17b5e50_Vec2 size) const {
        bool whole = field_114 >> 8 & 1;
        if (field_138 != nullptr)
            return Unk_17b5e50_Vec2{0.0f, 0.0f};
        f32 x = 0.0f, y = 0.0f;
        switch (field_116 & 3) {
            case 0:
                x = whole ? ceilf(size.x * 0.5f) : size.x * 0.5f;
                break;
            case 1:
                break;
            case 2:
                x = size.x;
                break;
        }
        if (field_114 & 0x1000) {
            y = whole ? ceilf(size.y * 0.5f) : size.y * 0.5f;
        } else {
            switch (field_116 >> 2 & 3) {
                case 0:
                    y = whole ? ceilf(size.y * 0.5f) : size.y * 0.5f;
                    break;
                case 1:
                    break;
                case 2:
                    y = size.y;
                    break;
            }
        }
        return Unk_17b5e50_Vec2{x, y};
    }

    void Unk_SetUpWriter(Unk_17b5e50_Writer* writer) const {
        writer->field_60 = field_114 >> 8 & 1;
        writer->field_14.x = 0.0f;
        writer->field_14.y = 0.0f;
        writer->field_24 = field_118;
        writer->field_62 = field_114 >> 14 & 1;
        writer->field_28 = field_f0;
        if (field_f0 != nullptr) {
            Unk_17792b0(writer, field_f8, field_fc);
            writer->field_44 = field_100;
            writer->field_40 = field_104;
            if (field_114 & 0x40)
                writer->field_3c = field_50.x;
            else
                writer->field_3c = 3.40282347e+38f;
        }
        if (field_108 != nullptr)
            writer->field_58 = field_108;
    }

    u8 _0[0x50];
    Unk_17b5e50_Vec2 field_50;  // size
    u8 _58[0xa];
    u8 field_62;
    u8 _63[0xd];
    Unk_17b5e50_Matrix field_70;
    u8 _a0[0x38];
    u64 field_d8;  // the text
    u8 _e0[0x10];
    const void* field_f0;  // the font
    f32 field_f8;
    f32 field_fc;
    f32 field_100;
    f32 field_104;
    void* field_108;
    u16 field_110;
    u16 field_112;  // how long the text is
    u16 field_114;  // flags
    u8 field_116;   // where the lines are in x and y, two bits each
    u8 field_117;
    f32 field_118;
    Unk_17b5e50_Vec2 field_11c;  // the shadow: position, scale, colours and slant
    Unk_17b5e50_Vec2 field_124;
    u32 field_12c;
    u32 field_130;
    f32 field_134;
    void* field_138;
    void* field_140;
    Unk_1779480_Buffer* field_148;
};
PKMN_OFFSET_ASSERT(Unk_27789b0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_27789b0, field_148, 0x148);

Unk_17b5e50_Vec2 Unk_17ab140(void* pane);

// 0x71017b5e50: the rectangle around the text
Unk_17b5e50_Rect Unk_17b5e50(const Unk_27789b0* self) {
    if (self->field_f0 == nullptr)
        return Unk_17b5e50_Rect();
    Unk_17b5e50_Vec2 size;
    Unk_17b5e50_TextRect rect;
    if (self->field_117 != 0) {
        Unk_17b5e50_Writer8 writer;
        self->Unk_SetUpWriter(&writer);
        Unk_1782420(&writer, &rect, self->field_d8, self->field_112);
        size = rect.Unk_Size();
    } else {
        Unk_17b5e50_Writer16 writer;
        self->Unk_SetUpWriter(&writer);
        Unk_1783bb0(&writer, &rect, self->field_d8, self->field_112);
        size = rect.Unk_Size();
    }
    Unk_17b5e50_Vec2 at = Unk_17ab140(const_cast<Unk_27789b0*>(self));
    Unk_17b5e50_Vec2 offset = self->Unk_Offset();
    Unk_17b5e50_Vec2 textOffset = self->Unk_TextOffset(size);
    f32 x = at.x + (offset.x - textOffset.x);
    f32 y = at.y - (offset.y - textOffset.y);
    return Unk_17b5e50_Rect(x, y, x + size.x, y - size.y);
}

struct Unk_17ab4d0_T;
struct Unk_17acae0_T;
struct Unk_17b6150_Info;
struct Unk_17b6150_Self;
bool Unk_17ab4d0(const Unk_17ab4d0_T*);
void Unk_17acae0(const Unk_17acae0_T*, float32x4_t* projection);
void Unk_17b6150(const Unk_17b6150_Self*, Unk_17b6150_Info*);
void Unk_17b9b40(void*, void*);
void Unk_17798a0(Unk_1779480_Buffer* self, const f32* projection, const Unk_1779480_Info* info, bool, bool);

// A row moved by x and y before the matrix, with y the other way round.
static inline float32x4_t Unk_17b6350_Move(float32x4_t row, f32 x, f32 y) {
    f32 a = vgetq_lane_f32(row, 0) * x;
    f32 b = vgetq_lane_f32(row, 1) * y;
    f32 w = (a + b) + vgetq_lane_f32(row, 3);
    row = vsetq_lane_f32(-vgetq_lane_f32(row, 1), row, 1);
    return vsetq_lane_f32(w, row, 3);
}
static inline void Unk_17b6350_Move(Unk_17b5e50_Matrix* matrix, f32 x, f32 y) {
    float32x4_t r0 = matrix->v[0], r1 = matrix->v[1], r2 = matrix->v[2];
    r0 = Unk_17b6350_Move(r0, x, y);
    r1 = Unk_17b6350_Move(r1, x, y);
    r2 = Unk_17b6350_Move(r2, x, y);
    matrix->v[0] = r0;
    matrix->v[1] = r1;
    matrix->v[2] = r2;
}

// 0x71017b6350: draws the characters
void Unk_17b6350(const Unk_27789b0* self, Unk_17b6610_Info* view) {
    Unk_1779480_Info info;
    Unk_17b5e50_Matrix matrix;
    if (self->field_62 & 2)
        Unk_17b9b40(&matrix, view);
    else
        matrix = self->field_70;
    Unk_17b5e50_Vec2 at = Unk_17ab140(const_cast<Unk_27789b0*>(self));
    Unk_17b5e50_Vec2 offset = self->Unk_Offset();
    Unk_17b6350_Move(&matrix, at.x + offset.x, at.y - offset.y);
    Unk_17b5e50_Matrix identity;
    identity.v[0] = (float32x4_t){1.0f, 0.0f, 0.0f, 0.0f};
    identity.v[1] = (float32x4_t){0.0f, 1.0f, 0.0f, 0.0f};
    identity.v[2] = (float32x4_t){0.0f, 0.0f, 1.0f, 0.0f};
    info.matrix = reinterpret_cast<const f32*>(&matrix);
    info.matrix2 = reinterpret_cast<const f32*>(&identity);
    Unk_1779480_Shadow shadow;
    if (self->field_114 & 8) {
        shadow.color[0] = self->field_12c;
        shadow.color[1] = self->field_130;
        *reinterpret_cast<Unk_17b5e50_Vec2*>(&shadow.x) = self->field_11c;
        *reinterpret_cast<Unk_17b5e50_Vec2*>(&shadow.scaleX) = self->field_124;
        shadow.slant = self->field_134 * self->field_f8;
        info.shadow = &shadow;
    }
    Unk_17b6150(reinterpret_cast<const Unk_17b6150_Self*>(self), reinterpret_cast<Unk_17b6150_Info*>(&info));
    Unk_17b5e50_Matrix44 own;
    const f32* projection = reinterpret_cast<const f32*>(&own);
    if (self->field_62 & 2) {
        Unk_17acae0(reinterpret_cast<const Unk_17acae0_T*>(self), own.v);
        if (Unk_17ab4d0(reinterpret_cast<const Unk_17ab4d0_T*>(self)))
            info.color.alpha = 0xff;
    } else {
        projection = reinterpret_cast<const f32*>(&view->field_10);
    }
    if (self->field_114 & 0x1000)
        Unk_17798a0(self->field_148, projection, &info, self->field_114 >> 11 & 1, true);
    else
        Unk_17798a0(self->field_148, projection, &info, self->field_114 >> 11 & 1, false);
}

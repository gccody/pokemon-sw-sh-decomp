// Scope: common
// nw's text writer: where a string starts, from the writer's alignment and
// the size of the string. Placeholder names.
#include <types.h>

extern "C" float ceilf(float) noexcept;

struct Unk_1783610_Writer;
// What a writer does with the control codes of a string.
struct Unk_1783610_Tags {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual f32 vf5(const Unk_1783610_Writer* writer);
};
struct Unk_1783610_Rect {
    Unk_1783610_Rect() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
    f32 Width() const { return right - left; }
    f32 Height() const { return bottom - top; }

    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
};
void Unk_17792a0_update(void*);
f32 Unk_1779390(void*);
struct Unk_1783610_Writer {
    ~Unk_1783610_Writer() { Unk_17792a0_update(this); }

    f32 Round(f32 value) const { return field_60 ? ceilf(value) : value; }
    void SetCursor(f32 x, f32 y) {
        field_14 = x;
        field_18 = y;
    }

    u64 field_0;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;  // the cursor
    f32 field_18;
    u32 field_1c;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u32 field_50;  // the alignments, two bits each
    u32 field_54;
    Unk_1783610_Tags* field_58;
    bool field_60;  // whole positions only
    bool field_61;
    bool field_62;
    u8 field_63;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_1783610_Writer, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_1783610_Writer, 0x68);

// The rectangle of the next line of a string.
void Unk_1782560(void*, void*, void*, u32);
void Unk_1783d00(void*, void*, void*, u32);
static inline void Unk_1783610_NextLine(Unk_1783610_Writer* writer, Unk_1783610_Rect* rect, const char** str,
                                        int length) {
    Unk_1782560(writer, rect, str, length);
}
static inline void Unk_1783610_NextLine(Unk_1783610_Writer* writer, Unk_1783610_Rect* rect, const char16_t** str,
                                        int length) {
    Unk_1783d00(writer, rect, str, length);
}
static inline f32 Unk_1783610_Min(f32 a, f32 b) { return b < a ? b : a; }
static inline f32 Unk_1783610_Max(f32 a, f32 b) { return a < b ? b : a; }

template <class C>
static inline void Unk_1783610_StringRect(const Unk_1783610_Writer& from, Unk_1783610_Rect* rect, const C* str,
                                          int length) {
    if (str == nullptr)
        return;
    Unk_1783610_Writer writer(from);
    const C* p = str;
    const C* end = str + length;
    int left = length;
    writer.SetCursor(0.0f, 0.0f);
    do {
        Unk_1783610_Rect line;
        Unk_1783610_NextLine(&writer, &line, &p, left);
        left = static_cast<int>(end - p);
        rect->left = Unk_1783610_Min(rect->left, line.left);
        rect->top = Unk_1783610_Min(rect->top, line.top);
        rect->right = Unk_1783610_Max(rect->right, line.right);
        rect->bottom = Unk_1783610_Max(rect->bottom, line.bottom);
    } while (left > 0);

}
template <class C>
static inline f32 Unk_1783610_LineWidth(const Unk_1783610_Writer& from, const C* str, int length) {
    const C* p = str;
    Unk_1783610_Rect rect;
    Unk_1783610_Writer writer(from);
    writer.SetCursor(0.0f, 0.0f);
    Unk_1783610_NextLine(&writer, &rect, &p, length);
    return rect.Width();
}
template <class C>
static inline f32 Unk_1783610_LineHeight(const Unk_1783610_Writer& from, const C* str, int length) {
    const C* p = str;
    Unk_1783610_Rect rect;
    Unk_1783610_Writer writer(from);
    writer.SetCursor(0.0f, 0.0f);
    Unk_1783610_NextLine(&writer, &rect, &p, length);
    return rect.Height();
}

template <class C>
f32 Unk_1783610(Unk_1783610_Writer* self, f32* x, f32* y, const C* str, int length) {
    f32 width = 0.0f;
    f32 height = 0.0f;
    if ((self->field_50 & 0x333) != 0 && (self->field_50 & 0x333) != 0x300) {
        Unk_1783610_Rect rect;
        Unk_1783610_StringRect(*self, &rect, str, length);
        width = rect.Width();
        height = rect.Height();
    }
    switch (self->field_50 & 0x30) {
    case 0x10:
        *x -= self->Round(width * 0.5f);
        break;
    case 0x20:
        *x -= width;
        break;
    }
    switch (self->field_50 & 0x300) {
    case 0x100:
        *y -= self->Round(height * 0.5f);
        break;
    case 0x200:
        *y -= height;
        break;
    }
    if (self->field_62) {
        f32 top = *y;
        f32 h = Unk_1783610_LineHeight(*self, str, length);
        *y = top + (h - self->field_58->vf5(self));
    }
    switch (self->field_50 & 3) {
    case 1: {
        f32 line = Unk_1783610_LineWidth(*self, str, length);
        bool whole = self->field_60;
        f32 half = whole ? ceilf(width * 0.5f) : width * 0.5f;
        f32 lineHalf = whole ? ceilf(line * 0.5f) : line * 0.5f;
        f32 offset = half - lineHalf;
        self->field_14 = *x + offset;
        break;
    }
    case 2: {
        f32 line = Unk_1783610_LineWidth(*self, str, length);
        self->field_14 = (width - line) + *x;
        break;
    }
    default:
        self->field_14 = *x;
        break;
    }
    f32 top = *y;
    if ((self->field_50 & 0x300) != 0x300)
        top += Unk_1779390(self);
    self->field_18 = top;
    return width;
}

// 0x7101783610 (_Z11Unk_1783610IcEfP18Unk_1783610_WriterPfS2_PKT_i)
template f32 Unk_1783610<char>(Unk_1783610_Writer*, f32*, f32*, const char*, int);
// 0x7101784d60 (_Z11Unk_1783610IDsEfP18Unk_1783610_WriterPfS2_PKT_i)
template f32 Unk_1783610<char16_t>(Unk_1783610_Writer*, f32*, f32*, const char16_t*, int);

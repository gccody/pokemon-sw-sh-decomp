// Scope: common
// NintendoWare font: the area that a tab or a line feed takes, for two tag
// processors with the same code. Placeholder names.
#include <types.h>

struct Unk_177daa0_Writer {
    u8 _0[0x14];
    f32 field_14;  // the cursor
    f32 field_18;
    u8 _1c[0x4];
    f32 field_20;
    u8 _24[0x14];
    bool field_38;  // field_20 is the width of every character
    u8 _39[0x13];
    s32 field_4c;  // the characters of a tab
    u8 _50[0x12];
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_177daa0_Writer, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_177daa0_Writer, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177daa0_Writer, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177daa0_Writer, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_177daa0_Writer, field_62, 0x62);

struct Unk_177daa0_Context {
    Unk_177daa0_Writer* field_0;
    u8 _8[0x10];
    f32 field_18;  // where the lines start
};
PKMN_OFFSET_ASSERT(Unk_177daa0_Context, field_18, 0x18);

struct Unk_177daa0_Rect {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;

    void Unk_Normalize() {
        f32 t = top, b = bottom, l = left, r = right;
        left = Unk_Min(l, r);
        right = Unk_Max(l, r);
        top = Unk_Min(t, b);
        bottom = Unk_Max(t, b);
    }

    static f32 Unk_Min(f32 a, f32 b) { return b - a >= 0.0f ? a : b; }
    static f32 Unk_Max(f32 a, f32 b) { return b - a >= 0.0f ? b : a; }
};

f32 Unk_1779310(void*);  // the width of a character
f32 Unk_1779350(void*);  // the height of a line

struct Unk_177daa0_Processor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual f32 vf5(void* writer);

    void Unk_LineFeed(Unk_177daa0_Context* context) {
        Unk_177daa0_Writer* writer = context->field_0;
        f32 y = writer->field_18;
        f32 x = context->field_18;
        y += vf5(writer);
        writer->field_14 = x;
        writer->field_18 = y;
    }

    void Unk_Tab(Unk_177daa0_Context* context) {
        Unk_177daa0_Writer* writer = context->field_0;
        s32 count = writer->field_4c;
        if (count > 0) {
            f32 width = writer->field_38 ? writer->field_20 : Unk_1779310(writer);
            f32 distance = writer->field_14 - context->field_18;
            f32 tab = width * static_cast<f32>(count);
            writer->field_14 =
                context->field_18 + tab * static_cast<f32>(static_cast<s32>(distance / tab) + 1);
        }
    }
};

// 0x710177daa0
u32 Unk_177daa0(void* a0, void* a1, void* a2, u32 code) {
    Unk_177daa0_Processor* self = static_cast<Unk_177daa0_Processor*>(a0);
    Unk_177daa0_Rect* rect = static_cast<Unk_177daa0_Rect*>(a1);
    Unk_177daa0_Context* context = static_cast<Unk_177daa0_Context*>(a2);
    switch (code) {
        case 10: {
            Unk_177daa0_Writer* writer = context->field_0;
            rect->right = writer->field_14;
            rect->top = writer->field_18;
            self->Unk_LineFeed(context);
            rect->left = writer->field_14;
            rect->bottom = writer->field_18;
            if (!context->field_0->field_62)
                rect->bottom += Unk_1779350(context->field_0);
            rect->Unk_Normalize();
            return 3;
        }
        case 9: {
            Unk_177daa0_Writer* writer = context->field_0;
            rect->left = writer->field_14;
            self->Unk_Tab(context);
            rect->right = writer->field_14;
            rect->top = writer->field_18;
            rect->bottom = rect->top + Unk_1779350(writer);
            rect->Unk_Normalize();
            return 1;
        }
    }
    return 0;
}

// 0x710177de50
u32 Unk_177de50(void* a0, void* a1, void* a2, u32 code) {
    Unk_177daa0_Processor* self = static_cast<Unk_177daa0_Processor*>(a0);
    Unk_177daa0_Rect* rect = static_cast<Unk_177daa0_Rect*>(a1);
    Unk_177daa0_Context* context = static_cast<Unk_177daa0_Context*>(a2);
    switch (code) {
        case 10: {
            Unk_177daa0_Writer* writer = context->field_0;
            rect->right = writer->field_14;
            rect->top = writer->field_18;
            self->Unk_LineFeed(context);
            rect->left = writer->field_14;
            rect->bottom = writer->field_18;
            if (!context->field_0->field_62)
                rect->bottom += Unk_1779350(context->field_0);
            rect->Unk_Normalize();
            return 3;
        }
        case 9: {
            Unk_177daa0_Writer* writer = context->field_0;
            rect->left = writer->field_14;
            self->Unk_Tab(context);
            rect->right = writer->field_14;
            rect->top = writer->field_18;
            rect->bottom = rect->top + Unk_1779350(writer);
            rect->Unk_Normalize();
            return 1;
        }
    }
    return 0;
}

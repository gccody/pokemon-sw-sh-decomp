// Scope: common
//
// A character that isn't printed, as the message texts' writer takes it when it writes
// (0x7101309bf0) and when it measures (0x710130a0d0): one that changes the font, or a tag. A tag
// sets another colour until the tag that ends it, the place on the line, or a scale until the tag
// that ends it (0x7101309e40). Placeholder names: rename once the class is known.
#include <types.h>

struct Unk_130ece0_Sizes {
    f32 field_0;
    f32 field_4;
};
bool Unk_1305df0(u32 unit);
bool Unk_1305dc0(u32 unit, bool all);
u32 Unk_1305da0(u16 unit);
void* Unk_130e050(u64 fonts, u32 size, u32 language);
Unk_130ece0_Sizes Unk_130ece0(u32 size, u32 language);
u8 Unk_130abf0_call(void* tag);
const u16* Unk_67c470(const u16* tag);
u32 Unk_7c2b60(void* language);
f32 Unk_1779310(void* writer);
f32 Unk_17792b0(void* writer, f32 width, f32 height);
u8 Unk_130a6d0_call(void* tag);
u16 Unk_130ac20_call(void* tag, u32 index);
u32 Unk_67c360(const u16* text, u32 end);
f32 Unk_1783b70(void* writer, u64 text, u32 length);
f32 Unk_1309280(void* self, void* text, void* font, f32 size);
u32 Unk_14d4b00(void* colours, u32 index);
extern void* Unk_24ba6a8;
extern const u32 Unk_1f335ec[9] __attribute__((visibility("hidden")));
u32 Unk_177dd80(void* self, u32 unit, void* context);
u32 Unk_177de50(void* self, void* rect, void* context, u32 unit);
extern u64 Unk_24ba5c8;
extern void* Unk_24ba5d8;

// What writes the text.
struct Unk_1309e40_Writer {
    void Unk_SetFont(void* font) { field_28 = font; }

    u32 field_0[2];  // the colours of a letter's top and bottom
    u8 _8[4];
    f32 field_c;  // the scale
    u8 _10[4];
    f32 field_14;  // the place on the line
    u8 _18[0x28 - 0x18];
    void* field_28;  // the font
};
PKMN_OFFSET_ASSERT(Unk_1309e40_Writer, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1309e40_Writer, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1309e40_Writer, field_28, 0x28);
struct Unk_1309e40_Context {
    Unk_1309e40_Writer* field_0;
    const u16* field_8;  // what comes next
};

struct Unk_1309e40_Self {
    // Another colour, until the tag that ends it.
    void Unk_SetColour(Unk_1309e40_Writer* writer, u32 colour) {
        if (field_20)
            return;
        field_8[0] = writer->field_0[0];
        field_8[1] = writer->field_0[1];
        field_10[0] = colour;
        field_10[1] = colour;
        writer->field_0[0] = colour;
        writer->field_0[1] = colour;
        field_20 = true;
    }
    void Unk_EndColour(Unk_1309e40_Writer* writer) {
        if (!field_20)
            return;
        writer->field_0[0] = field_8[0];
        writer->field_0[1] = field_8[1];
        field_20 = false;
    }

    u8 _0[0x8];
    u32 field_8[2];   // the colours before the tag
    u32 field_10[2];  // and those it set
    u32 field_18;     // how wide the line is
    f32 field_1c;     // the scale before the tag
    bool field_20;    // whether a colour is set
    u8 _21[3];
    u32 field_24;  // the font's size
    u8 _28[8];
    const u16* field_30;  // how far the text was read
};
PKMN_OFFSET_ASSERT(Unk_1309e40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1309e40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1309e40_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1309e40_Self, field_30, 0x30);

inline void Unk_SetHeight(Unk_1309e40_Writer* writer, f32 height) {
    Unk_17792b0(writer, Unk_1779310(writer), height);
}

bool Unk_1309e40(Unk_1309e40_Self* self, Unk_1309e40_Context* context, u32 kind, u16* tag);

// 0x7101309bf0
u32 Unk_1309bf0(void* a0, u32 unit, void* a2) {
    Unk_1309e40_Self* self = static_cast<Unk_1309e40_Self*>(a0);
    Unk_1309e40_Context* context = static_cast<Unk_1309e40_Context*>(a2);
    const u16* tag = context->field_8 - 1;
    Unk_130ece0_Sizes sizes;
    if (Unk_1305df0(unit)) {
        context->field_0->Unk_SetFont(
            Unk_130e050(Unk_24ba5c8, self->field_24, Unk_7c2b60(Unk_24ba5d8)));
        sizes = Unk_130ece0(self->field_24, 10);
    } else if (Unk_1305dc0(unit, false)) {
        context->field_0->Unk_SetFont(Unk_130e050(Unk_24ba5c8, self->field_24, Unk_1305da0(unit)));
        sizes = Unk_130ece0(self->field_24, Unk_1305da0(unit));
    } else {
        if (*tag != 0x10)
            return Unk_177dd80(self, unit, context);
        const u8 group = Unk_130abf0_call(const_cast<u16*>(tag));
        const u8 kind = Unk_130a6d0_call(const_cast<u16*>(tag));
        u32 result;
        switch (group) {
            case 0xbd:
                Unk_1309e40(self, context, kind, const_cast<u16*>(tag));
                result = 1;
                break;
            case 0xff:
                if (kind == 0) {
                    const u16 index = Unk_130ac20_call(const_cast<u16*>(tag), 0);
                    Unk_1309e40_Writer* writer = context->field_0;
                    if (index != 0)
                        self->Unk_SetColour(writer, Unk_14d4b00(Unk_24ba6a8, index));
                    else
                        self->Unk_EndColour(writer);
                }
                result = 1;
                break;
            default:
                result = 0;
                break;
        }
        if (self->field_30 < context->field_8)
            self->field_30 = context->field_8;
        context->field_8 = Unk_67c470(tag);
        return result;
    }
    Unk_SetHeight(context->field_0, sizes.field_4);
    return 1;
}

// 0x7101309e40
bool Unk_1309e40(Unk_1309e40_Self* self, Unk_1309e40_Context* context, u32 kind, u16* tag) {
    switch (kind) {
        case 0: {
            const u16 index = Unk_130ac20_call(tag, 0);
            if (index < 9)
                self->Unk_SetColour(context->field_0, Unk_1f335ec[index]);
            break;
        }
        case 1:
            self->Unk_EndColour(context->field_0);
            break;
        case 2:
            if (self->field_18 != 0) {
                const u16* text = Unk_67c470(tag);
                const u32 length = Unk_67c360(text, 0);
                const u32 width =
                    Unk_1783b70(context->field_0, reinterpret_cast<u64>(text), length);
                context->field_0->field_14 = (self->field_18 - width) / 2;
            }
            break;
        case 3:
            if (self->field_18 != 0) {
                const f32 space = Unk_130ac20_call(tag, 0);
                const u32 length = Unk_67c360(tag, 0);
                const f32 width = Unk_1783b70(context->field_0, reinterpret_cast<u64>(tag), length);
                context->field_0->field_14 = self->field_18 - width - space;
            }
            break;
        case 4: {
            const f32 place = context->field_0->field_14;
            context->field_0->field_14 = place + Unk_130ac20_call(tag, 0);
            break;
        }
        case 5:
            context->field_0->field_14 = Unk_130ac20_call(tag, 0);
            break;
        case 7: {
            const f32 letter = Unk_1779310(context->field_0);
            const f32 most = static_cast<u32>(letter * Unk_130ac20_call(tag, 0)) >> 8;
            const u16* text = Unk_67c470(tag);
            const f32 width = Unk_1309280(self, const_cast<u16*>(text), context->field_0->field_28,
                                          Unk_1779310(context->field_0));
            if (width > most) {
                const s32 scale = most / width * 1000.0f;
                if (scale != 1000) {
                    const f32 before = context->field_0->field_c;
                    self->field_1c = before;
                    context->field_0->field_c = static_cast<u32>(scale) / 1000.0f * before;
                }
            }
            break;
        }
        case 8: {
            self->field_1c = context->field_0->field_c;
            const f32 scale = Unk_130ac20_call(tag, 0) / 1000.0f;
            context->field_0->field_c = self->field_1c * scale;
            break;
        }
        case 9:
            if (self->field_1c != 0.0f)
                context->field_0->field_c = self->field_1c;
            break;
    }
    return true;
}

// 0x710130a0d0
u32 Unk_130a0d0(void* a0, void* rect, void* a2, u32 unit) {
    Unk_1309e40_Self* self = static_cast<Unk_1309e40_Self*>(a0);
    Unk_1309e40_Context* context = static_cast<Unk_1309e40_Context*>(a2);
    const u16* tag = context->field_8 - 1;
    Unk_130ece0_Sizes sizes;
    if (Unk_1305df0(unit)) {
        context->field_0->Unk_SetFont(
            Unk_130e050(Unk_24ba5c8, self->field_24, Unk_7c2b60(Unk_24ba5d8)));
        sizes = Unk_130ece0(self->field_24, 10);
    } else if (Unk_1305dc0(unit, false)) {
        context->field_0->Unk_SetFont(Unk_130e050(Unk_24ba5c8, self->field_24, Unk_1305da0(unit)));
        sizes = Unk_130ece0(self->field_24, Unk_1305da0(unit));
    } else {
        if (*tag != 0x10)
            return Unk_177de50(self, rect, context, unit);
        const u8 kind = Unk_130abf0_call(const_cast<u16*>(tag));
        u32 result;
        switch (kind) {
            case 0xbd:
            case 0xbe:
            case 0xff:
                result = 1;
                break;
            default:
                result = 0;
                break;
        }
        context->field_8 = Unk_67c470(tag);
        return result;
    }
    Unk_SetHeight(context->field_0, sizes.field_4);
    return 1;
}

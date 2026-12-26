// Scope: common
//
// A character that isn't printed, as the message texts' writer takes it (0x710130a0d0): one that
// changes the font, or a tag. Placeholder names: rename once the class is known.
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
u32 Unk_177de50(void* self, void* rect, void* context, u32 unit);
extern u64 Unk_24ba5c8;
extern void* Unk_24ba5d8;

struct Unk_130a0d0_Writer {
    void Unk_SetFont(void* font) { field_28 = font; }

    u8 _0[0x28];
    void* field_28;
};
struct Unk_130a0d0_Context {
    Unk_130a0d0_Writer* field_0;
    const u16* field_8;
};
struct Unk_130a0d0_Self {
    u8 _0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_130a0d0_Self, field_24, 0x24);

inline void Unk_SetHeight(Unk_130a0d0_Writer* writer, f32 height) {
    Unk_17792b0(writer, Unk_1779310(writer), height);
}

// 0x710130a0d0
u32 Unk_130a0d0(void* a0, void* rect, void* a2, u32 unit) {
    Unk_130a0d0_Self* self = static_cast<Unk_130a0d0_Self*>(a0);
    Unk_130a0d0_Context* context = static_cast<Unk_130a0d0_Context*>(a2);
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

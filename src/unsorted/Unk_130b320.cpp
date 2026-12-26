// Scope: common
// How wide a text is with a font, over its lines. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include <algorithm>
#include <cmath>

// A font, as what's shown with it asks for it.
class Unk_130b320_Font {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    // How far a letter goes, and how much closer it is to the next one.
    virtual s32 vf16(u32 letter);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual s32 vf20(u32 letter, u32 next);
};

extern u64 Unk_24ba5c8;
extern void* Unk_24ba5d8;
u32 Unk_7c2b60(void* self);
// The fonts' size of a kind, and a font by its size and its face.
u32 Unk_130ea60(u64 fonts, u32 kind);
Unk_130b320_Font* Unk_130e050(u64 fonts, u32 size, u32 face);
// Whether a letter changes the face back, or to one of its own (and which).
bool Unk_1305df0(u32 letter);
bool Unk_1305dc0(u32 letter, bool);
u32 Unk_1305da0(u16 letter);
// The tags that end a line.
enum class Unk_130b320_Tag : u8 {
    Value0,
    Value1,
};

// A tag's kind, and what comes after it.
u32 Unk_67c490(const void* tag);
const u16* Unk_67c470(const u16* tag);

// 0x710130b320
s32 Unk_130b320(const u16* text, Unk_130b320_Font* like, f32 size, u32* lines) {
    const u32 kind = Unk_130ea60(Unk_24ba5c8, like->vf4());
    Unk_130b320_Font* font = Unk_130e050(Unk_24ba5c8, kind, Unk_7c2b60(Unk_24ba5d8));
    const f32 scale = size / font->vf4();
    f32 widest = 0.0f;
    f32 width = 0.0f;
    u32 breaks = 0;
    while (*text != 0) {
        if (Unk_1305df0(*text)) {
            font = Unk_130e050(Unk_24ba5c8, kind, Unk_7c2b60(Unk_24ba5d8));
            ++text;
        } else if (Unk_1305dc0(*text, false)) {
            font = Unk_130e050(Unk_24ba5c8, kind, Unk_1305da0(*text++));
        } else {
            switch (*text) {
                case '\n':
                    widest = widest < width ? width : widest;
                    width = 0.0f;
                    ++breaks;
                    ++text;
                    break;
                case 0x10: {
                    const u32 group = Unk_67c490(text);
                    const auto tag = static_cast<Unk_130b320_Tag>(Unk_67c490(text));
                    if ((group & 0xff00) == 0xbe00) {
                        switch (tag) {
                            case Unk_130b320_Tag::Value0:
                            case Unk_130b320_Tag::Value1:
                                widest = widest < width ? width : widest;
                                width = 0.0f;
                                ++breaks;
                                break;
                        }
                    }
                    text = Unk_67c470(text);
                    break;
                }
                default: {
                    const f32 letter = scale * font->vf16(*text);
                    const u16 next = text[1];
                    f32 closer = 0.0f;
                    if (next != 0 && next != 0x10)
                        closer = scale * font->vf20(*text, next);
                    width += letter + closer;
                    ++text;
                    break;
                }
            }
        }
    }
    widest = widest < width ? width : widest;
    if (lines != nullptr)
        *lines = breaks + 1;
    return std::ceil(widest);
}

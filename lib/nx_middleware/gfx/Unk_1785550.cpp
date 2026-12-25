// Scope: common
// nw's text writer: the small text above a word (ruby). Placeholder names.
#include <types.h>

struct Unk_1785550_Font {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();  // width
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual s32 vf20(u32 previous, u32 code);  // kerning
    virtual void vf21();
    virtual s32 vf22();  // ascent
};

f32 Unk_1779310(void*);  // the line height
// For strings of char:
void Unk_177d9b0(void*);
void Unk_1782380(void*);
f32 Unk_17823e0(void*, u64, u32);
void Unk_1782bd0(void*, u64, u32);
// For strings of char16_t:
void Unk_177dd60(void*);
void Unk_1783b10(void*);
f32 Unk_1783b70(void*, u64, u32);
void Unk_1784370(void*, u64, u32);

// What a writer does with the control codes of a string: the usual ones, and
// derived from them the ones that only measure. The classes are named by the
// vtables they store.
struct Unk_246a9e8 {
    Unk_246a9e8();
    virtual void vf0();
};
struct Unk_246ab98 : Unk_246a9e8 {
    Unk_246ab98() {}
    void vf0() override;
};
struct Unk_246aa70 {
    Unk_246aa70();
    virtual void vf0();
};
struct Unk_246ac38 : Unk_246aa70 {
    Unk_246ac38() {}
    void vf0() override;
};
// Such an object while a string is measured.
struct Unk_1785550_Measure {
    ~Unk_1785550_Measure() { Unk_177d9b0(&field_0); }
    Unk_246ab98 field_0;
};
struct Unk_17858c0_Measure {
    ~Unk_17858c0_Measure() { Unk_177dd60(&field_0); }
    Unk_246ac38 field_0;
};
extern Unk_246a9e8 Unk_27fc608;
extern Unk_246aa70 Unk_27fc628;

template <class C>
struct Unk_1785550_Of;
template <>
struct Unk_1785550_Of<char> {
    typedef Unk_246a9e8 Tags;
    typedef Unk_1785550_Measure Measure;
    typedef u8 Code;
    static Tags* Default() { return &Unk_27fc608; }
    static void Destroy(void* writer) { Unk_1782380(writer); }
    static f32 Width(void* writer, const char* str, u32 length) {
        return Unk_17823e0(writer, reinterpret_cast<u64>(str), length);
    }
    static void Print(void* writer, const char* str, u32 length) {
        Unk_1782bd0(writer, reinterpret_cast<u64>(str), length);
    }
};
template <>
struct Unk_1785550_Of<char16_t> {
    typedef Unk_246aa70 Tags;
    typedef Unk_17858c0_Measure Measure;
    typedef u16 Code;
    static Tags* Default() { return &Unk_27fc628; }
    static void Destroy(void* writer) { Unk_1783b10(writer); }
    static f32 Width(void* writer, const char16_t* str, u32 length) {
        return Unk_1783b70(writer, reinterpret_cast<u64>(str), length);
    }
    static void Print(void* writer, const char16_t* str, u32 length) {
        Unk_1784370(writer, reinterpret_cast<u64>(str), length);
    }
};

template <class C>
struct Unk_1785550_Writer {
    typedef Unk_1785550_Of<C> Of;

    ~Unk_1785550_Writer() { Of::Destroy(this); }

    u64 field_0;
    u32 field_8;
    f32 field_c;  // the scale
    f32 field_10;
    f32 field_14;  // the cursor
    f32 field_18;
    u32 field_1c;
    u32 field_20;
    f32 field_24;  // the first line's indent, in characters
    Unk_1785550_Font* field_28;
    u64 field_30;
    u64 field_38;
    f32 field_40;  // the space between characters
    f32 field_44;
    u64 field_48;
    u32 field_50;
    u32 field_54;
    typename Of::Tags* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1785550_Writer<char>, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_1785550_Writer<char>, 0x68);

// The sizes of a word and of its ruby, and the ruby.
struct Unk_1785550_Ruby {
    u64 field_0;
    u16 field_8;  // in bytes
    u16 field_a;
    u8 field_c[4];
};
template <class C>
struct Unk_1785550_Context {
    Unk_1785550_Writer<C>* field_0;
    const C* field_8;  // the next character
    u8 _10[0x1c];
    u32 field_2c;  // the character before
};
PKMN_OFFSET_ASSERT(Unk_1785550_Context<char>, field_2c, 0x2c);

template <class C>
static inline bool Unk_1785550_Print(const Unk_1785550_Ruby* ruby, Unk_1785550_Context<C>* context, u64 a3,
                                     const C* str) {
    typedef Unk_1785550_Of<C> Of;
    context->field_8 = str;
    if (a3 != 0)
        return false;
    u32 length = ruby->field_8 / sizeof(C);
    u32 rubyLength = ruby->field_a / sizeof(C);
    const C* rubyStr = reinterpret_cast<const C*>(ruby->field_c);
    Unk_1785550_Writer<C> writer(*context->field_0);
    const f32 charSpace = 0.0f;
    writer.field_50 = 0x300;
    writer.field_40 = charSpace;
    writer.field_44 = 0.0f;
    writer.field_24 = 0.0f;
    writer.field_58 = Of::Default();
    f32 height = Unk_1779310(context->field_0) * 0.4f;
    f32 scale = height / writer.field_28->vf4();
    writer.field_c = scale;
    writer.field_10 = scale;

    f32 width;
    f32 rubyWidth;
    {
        typename Of::Tags* tags = context->field_0->field_58;
        typename Of::Measure measure;
        context->field_0->field_58 = &measure.field_0;
        width = Of::Width(context->field_0, str, length);
        context->field_0->field_58 = tags;
        rubyWidth = Of::Width(&writer, rubyStr, rubyLength);
    }
    f32 space = width - rubyWidth;
    if (space > 0.0f) {
        f32 each = space / static_cast<f32>(static_cast<s32>(rubyLength + 1));
        writer.field_14 += each;
        writer.field_40 = each + charSpace;
    } else {
        writer.field_14 += space * 0.5f;
    }
    if (context->field_0->field_24 != 0.0f) {
        f32 indent = context->field_0->field_24 * context->field_0->field_c * context->field_0->field_28->vf4();
        writer.field_14 += indent * 0.5f;
    }
    writer.field_18 -= context->field_0->field_10 * context->field_0->field_28->vf22();
    if (context->field_0->field_28 != nullptr) {
        s32 kerning = context->field_0->field_28->vf20(context->field_2c, static_cast<typename Of::Code>(*str));
        f32 offset = context->field_0->field_c * kerning;
        if (offset != 0.0f)
            writer.field_14 = offset + writer.field_14;
    }
    Of::Print(&writer, rubyStr, rubyLength);
    return false;
}

// 0x7101785550
bool Unk_1785550(void*, void* ruby, void* context, u64 a3, void* str) {
    return Unk_1785550_Print(static_cast<const Unk_1785550_Ruby*>(ruby),
                             static_cast<Unk_1785550_Context<char>*>(context), a3, static_cast<const char*>(str));
}

// 0x71017858c0
bool Unk_17858c0(void*, void* ruby, void* context, u64 a3, void* str) {
    return Unk_1785550_Print(static_cast<const Unk_1785550_Ruby*>(ruby),
                             static_cast<Unk_1785550_Context<char16_t>*>(context), a3,
                             static_cast<const char16_t*>(str));
}

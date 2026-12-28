// Scope: common
//
// Two of the message formatter's tags (0x7101312750, 0x7101312a10): one of a tag's texts, picked by
// a word's form, and a number with a separator every three digits. Placeholder names: rename once
// the class is known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_67bdc0;
struct Unk_67bea0_Buffer;
const u16* Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
u32 Unk_67bea0(Unk_67bea0_Buffer* to, const Unk_67bea0_Buffer* from);
bool Unk_67bf00(Unk_67bea0_Buffer* to, u16 unit);
const u16* Unk_67c470(const u16* tag);
u32 Unk_67c4b0(const u16* tag);
u16 Unk_67c4e0(void* tag, u32 index);
u8 Unk_7c2280();
u8 Unk_130a6d0_call(void* tag);
u32 Unk_1312b90(void* self, u32 word, u32 form);

// 0x7101312750
const u16* Unk_1312750(void* self, Unk_67bea0_Buffer* to, const u16* text) {
    void* tag = const_cast<u16*>(text);
    const u16 parameters = Unk_67c4b0(text);
    if (!parameters)
        return text;
    if (parameters >= 4)
        return Unk_67c470(text);
    const u32 count = (parameters - 1) * 2;
    const u32 form = Unk_67c4e0(tag, 0);
    u32 chosen = Unk_1312b90(self, Unk_130a6d0_call(tag), form);
    if (chosen >= count)
        chosen = 0;
    // The lengths of the texts, two to a parameter.
    u8 lengths[4] = {};
    for (u32 i = 0; i < parameters - 1u; ++i) {
        const u16 pair = Unk_67c4e0(tag, i + 1);
        lengths[i * 2] = pair;
        lengths[i * 2 + 1] = pair >> 8;
    }
    text = Unk_67c470(text);
    for (u32 i = 0; i < count; ++i) {
        if (i == chosen) {
            for (u32 j = 0; j < lengths[chosen]; ++j)
                Unk_67bf00(to, *text++);
        } else {
            text += lengths[i];
        }
    }
    return text;
}

// A text, as the formatter keeps it.
struct Unk_1312a10_Text {
    u64 field_0;
    u64 _8[2];
};
PKMN_SIZE_ASSERT(Unk_1312a10_Text, 0x18);
struct Unk_1312a10_Self {
    u8 _0[0x1a0];
    Unk_1312a10_Text* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1312a10_Self, field_1a0, 0x1a0);

inline const u16* Unk_UnitsOf(void* text) {
    return Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(text));
}
inline u32 Unk_LengthOf(void* text) {
    return Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(text));
}
inline bool Unk_IsDigit(u16 unit) {
    return static_cast<u16>(unit - '0') <= 9;
}

// 0x7101312a10
void Unk_1312a10(void* a0, Unk_67bea0_Buffer* to, u32 index, u16 separator) {
    Unk_1312a10_Self* self = static_cast<Unk_1312a10_Self*>(a0);
    void* text = reinterpret_cast<void*>(self->field_1a0[index].field_0);
    if (separator == 0 || Unk_LengthOf(text) == 0) {
        Unk_67bea0(to, static_cast<const Unk_67bea0_Buffer*>(text));
        return;
    }
    const u32 language = Unk_7c2280();
    const u16* digits = Unk_UnitsOf(text);
    while (*digits != 0 && !Unk_IsDigit(*digits))
        ++digits;
    const s32 least = language == 7 ? 5 : 4;
    s64 count = Unk_LengthOf(text) - (digits - Unk_UnitsOf(text));
    if (count < least) {
        Unk_67bea0(to, static_cast<const Unk_67bea0_Buffer*>(text));
        return;
    }
    const u16* unit = Unk_UnitsOf(text);
    for (; unit < digits; ++unit) {
        if (*unit == 0x10)
            return;
        Unk_67bf00(to, *unit);
    }
    while (count > 0) {
        if (*unit == 0x10)
            return;
        Unk_67bf00(to, *unit);
        ++unit;
        --count;
        if (count != 0 && count % 3 == 0)
            Unk_67bf00(to, separator);
    }
}

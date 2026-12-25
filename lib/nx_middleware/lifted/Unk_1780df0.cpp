// Scope: common
// Font: one of several engines gets another font, with its weight and outline,
// and the search for the font of a face that has a character.
// Written from the executable. Placeholder names.
#include <types.h>

namespace nn { namespace fontll {
class ScalableFontEngine {
public:
    enum Flags {};
    void SetFont(char* name);
    int GetError();
    void SetBoldWeight(int weight);
    void SetOutlineWidth(unsigned short width);
    void SetFlags(Flags flags);
    bool CheckGlyphExist(unsigned int code);
    u8 _0[0xb8];
};
}}

struct Unk_1780df0_T {
    u8 _0[0x10];
    nn::fontll::ScalableFontEngine* field_10;
    char* field_18;
    u8 _20[0x1868];
    u8 field_1888[0x20];
    u8* field_18a8[0x60];
    u8 _1ba8[4];
    u32 field_1bac[9];
    u8 _1bd0;
    bool field_1bd1;
    u32 (*field_1bd8)();
    u8 _1be0[0x18];
    s32* field_1bf8;
    u8* field_1c00;
    u8 _1c08[0x20];
    s32* field_1c28;
    u32 (*field_1c30)[16];
    u32 (*field_1c38)[16];

    // Whether a font has the ranges that a character is in (all, if it has none).
    bool Unk_Covers(u8 font, u32 code) const {
        int count = field_1c28[font];
        if (count == 0)
            return true;
        for (int i = 0; i < count; ++i) {
            if (field_1c30[font][i] <= code && code <= field_1c38[font][i])
                return true;
        }
        return false;
    }
};
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1888, 0x1888);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1bd1, 0x1bd1);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1bd8, 0x1bd8);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1c28, 0x1c28);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1c30, 0x1c30);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1bac, 0x1bac);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1bf8, 0x1bf8);
PKMN_OFFSET_ASSERT(Unk_1780df0_T, field_1c00, 0x1c00);

// 0x7101780df0
void Unk_1780df0(Unk_1780df0_T* self, u32 font, u32 index) {
    if (self->field_1bac[index] == font)
        return;
    self->field_10[index].SetFont(self->field_18 + font * 0x32);
    self->field_10[index].GetError();
    self->field_10[index].SetBoldWeight(self->field_1bf8[font]);
    self->field_10[index].GetError();
    if (self->field_1c00[font] != 0) {
        self->field_10[index].SetOutlineWidth(self->field_1c00[font]);
        self->field_10[index].SetFlags(static_cast<nn::fontll::ScalableFontEngine::Flags>(2));
    } else {
        self->field_10[index].SetFlags(static_cast<nn::fontll::ScalableFontEngine::Flags>(0));
    }
    self->field_10[index].GetError();
    self->field_1bac[index] = font;
}

// 0x7101780a10
bool Unk_1780a10(void* a0, u32 code, u16 face) {
    Unk_1780df0_T* self = static_cast<Unk_1780df0_T*>(a0);
    const u8* fonts = self->field_18a8[face];
    const u8* count = static_cast<const u8*>(a0) + face + __builtin_offsetof(Unk_1780df0_T, field_1888);
    for (int i = 0; i < *count; ++i) {
        if (!self->Unk_Covers(fonts[i], code))
            continue;
        u32 index = self->field_1bd1 ? self->field_1bd8() : 0;
        Unk_1780df0(self, fonts[i], index);
        if (self->field_10[index].CheckGlyphExist(code))
            return true;
    }
    return false;
}

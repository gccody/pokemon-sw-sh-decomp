// Scope: common
// Font: one of several engines gets another font, with its weight and outline.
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
    u8 _0[0xb8];
};
}}

struct Unk_1780df0_T {
    u8 _0[0x10];
    nn::fontll::ScalableFontEngine* field_10;
    char* field_18;
    u8 _20[0x1b8c];
    u32 field_1bac[0x13];
    s32* field_1bf8;
    u8* field_1c00;
};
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


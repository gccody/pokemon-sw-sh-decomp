// Scope: common
// Font: the engine gets another font, with its weight and outline.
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
};
}}

struct Unk_177f450_T {
    u8 _0[8];
    nn::fontll::ScalableFontEngine* field_8;
    u8 _10[8];
    char* field_18;
    u8 _20[0x1b88];
    u32 field_1ba8;
    u8 _1bac[0x4c];
    s32* field_1bf8;
    u8* field_1c00;
};
PKMN_OFFSET_ASSERT(Unk_177f450_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177f450_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177f450_T, field_1ba8, 0x1ba8);
PKMN_OFFSET_ASSERT(Unk_177f450_T, field_1bf8, 0x1bf8);
PKMN_OFFSET_ASSERT(Unk_177f450_T, field_1c00, 0x1c00);

// 0x710177f450
void Unk_177f450(Unk_177f450_T* self, u32 index) {
    if (self->field_1ba8 == index)
        return;
    self->field_8->SetFont(self->field_18 + index * 0x32);
    self->field_8->GetError();
    self->field_8->SetBoldWeight(self->field_1bf8[index]);
    self->field_8->GetError();
    if (self->field_1c00[index] != 0) {
        self->field_8->SetOutlineWidth(self->field_1c00[index]);
        self->field_8->SetFlags(static_cast<nn::fontll::ScalableFontEngine::Flags>(2));
    } else {
        self->field_8->SetFlags(static_cast<nn::fontll::ScalableFontEngine::Flags>(0));
    }
    self->field_8->GetError();
    self->field_1ba8 = index;
}


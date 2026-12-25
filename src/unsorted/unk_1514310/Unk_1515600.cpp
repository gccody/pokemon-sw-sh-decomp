// Scope: common
//
// A view of game/unk_1514310: puts a number in its text.
#include "contents/common/framework.h"

class Unk_1515600_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1515600_Parts, field_2e0, 0x2e0);
struct Unk_1515600_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_1515600_Parts> field_2b0;
};
void Unk_1315b90(void* text, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);
void Unk_1515020(void* view, u64 pane, u64 text);
inline Unk_239a418_Ref<Unk_239a418> Unk_Text(Unk_1515600_Self* self) {
    Unk_239a418_Ref<Unk_1515600_Parts> parts = self->field_2b0;
    return parts.m_ptr->field_2e0;
}

// 0x7101515600
void Unk_1515600(void* a0, u32 a1) {
    Unk_1515600_Self* self = static_cast<Unk_1515600_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> text = Unk_Text(self);
    Unk_1315b90(text.m_ptr, 0, a1, 3, 0, 1);
    Unk_1515020(self, 0x5d56453ac1731026, 0x7f14a3068c041c99);
}

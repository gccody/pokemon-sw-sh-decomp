// Scope: common
// A request step derived from Unk_240ce88 (Unk_10b96e0.h), vtable
// 0x7102412638: its D0 and vf2. Its vf3 is in
// src/unsorted/virtual/Unk_10b8a40.cpp. Placeholder types: rename and move
// once the classes are known.
#include "unsorted/net_request/Unk_10b89d0.h"

void Unk_10f77f0(Unk_2417bd8* self);

class Unk_2412628 final : public Unk_240ce88 {
public:
    ~Unk_2412628() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10b96e0_Callable* vf11() override {
        Unk_10b96e0_Callable* target = Unk_240ce88::vf11();
        return target != nullptr ? target : &field_30;
    }

    u32 field_28;
    Unk_10b96e0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2412628, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2412628, field_30, 0x30);
static_assert(sizeof(Unk_2412628) == 0x38, "Unk_2412628");

// 0x71010b8a50 (D0; its D1 is folded into Unk_240ce88's, 0x7101079c30)
Unk_2412628::~Unk_2412628() = default;

// 0x71010b89d0
bool Unk_2412628::vf2() {
    Unk_10b96e0_Callable* target = vf11();
    if (Unk_27e1870 != nullptr)
        Unk_10f77f0(Unk_27e1870);
    target->vf0();
    return true;
}

// Scope: common
// A request step derived from Unk_240ce88 (Unk_10b96e0.h), vtable
// 0x71024126a8: its D0 and vf2. Its vf3 is in
// src/unsorted/virtual/Unk_10b8c40.cpp. Placeholder types: rename and move
// once the classes are known.
#include "unsorted/net_request/Unk_10b89d0.h"

// They ignore the object: they read the global they tail-call with.
bool Unk_10f7a00(Unk_2417bd8* self);
bool Unk_10f67c0(Unk_2417bd8* self);
void Unk_10f78f0(Unk_2417bd8* self);

class Unk_2412698 final : public Unk_240ce88 {
public:
    ~Unk_2412698() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10b96e0_Callable* vf11() override {
        Unk_10b96e0_Callable* target = Unk_240ce88::vf11();
        return target != nullptr ? target : &field_30;
    }

    u32 field_28;
    Unk_10b96e0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2412698, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2412698, field_30, 0x30);
static_assert(sizeof(Unk_2412698) == 0x38, "Unk_2412698");

// 0x71010b8c50 (D0; its D1 is folded into Unk_240ce88's, 0x7101079c30)
Unk_2412698::~Unk_2412698() = default;

// 0x71010b8b20
bool Unk_2412698::vf2() {
    u32 state = field_14;
    Unk_10b96e0_Callable* target = vf11();
    Unk_2417bd8* manager = Unk_27e1870;
    if (manager == nullptr)
        return false;
    switch (state) {
        case 0:
            if (Unk_10f7a00(manager))
                field_14 = 2;
            else if (Unk_10f67c0(manager))
                Unk_10f78f0(manager);
            field_14 = 1;
            return false;
        case 1:
            if (Unk_10f7a00(manager))
                field_14 = 2;
            return false;
        case 2:
            target->vf0();
            return true;
        default:
            return false;
    }
}

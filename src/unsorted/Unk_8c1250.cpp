// Scope: common
// A destructor with its thunks. Placeholder names.
#include "unsorted/unk_8bf520/Unk_8c6550.h"
class Unk_23bab20 : public Unk_23bb228 {
public:
    ~Unk_23bab20() override;
    void vf5() override;
    bool vf6() override;

    void* field_68;
    void* field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_8c6550_Ref<Unk_239a4c0> field_a0;
    Unk_8c6550_Ref<Unk_239a4c0> field_a8;
    Unk_8c6550_Ref<Unk_239a4c0> field_b0;
    u16 field_b8;
    u32 field_bc;
    u8 _c0[0x4];
    u8 field_c4;
};
PKMN_SIZE_ASSERT(Unk_23bab20, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_c4, 0xc4);

// 0x71008c1250
Unk_23bab20::~Unk_23bab20() {
    field_a8.Reset();
    field_b0.Reset();
}

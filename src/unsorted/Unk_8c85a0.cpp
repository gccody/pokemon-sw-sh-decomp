// Scope: common
// A destructor with its thunks. Placeholder names.
#include "unsorted/unk_8bf520/Unk_8c6550.h"
class Unk_23bb318 : public Unk_23bb228 {
public:
    ~Unk_23bb318() override;
    void vf5() override;
    bool vf6() override;

    void* field_68;
    u64 field_70;
    void* field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_8c6550_Ref<Unk_239a4c0> field_a8;
    Unk_8c6550_Ref<Unk_239a4c0> field_b0;
    Unk_8c6550_Ref<Unk_239a4c0> field_b8;
    u32 field_c0;
    u8 field_c4;
    u8 _c5[0x33];
    u8 field_f8[0xc];
};
PKMN_SIZE_ASSERT(Unk_23bb318, 0x108);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_f8, 0xf8);

// 0x71008c85a0
Unk_23bb318::~Unk_23bb318() {
    field_b0.Reset();
    field_b8.Reset();
}

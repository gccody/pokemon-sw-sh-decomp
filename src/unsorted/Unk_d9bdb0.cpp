// Scope: common
#include "unsorted/Unk_23f4e40.h"

// The four references released by the destructor in virtual/Unk_d9be30.cpp
// are shown here as their stored pointers. The step at 0x7100d9be90 indexes
// the six words at +0xb0 and passes the block starting at +0xc8 to Unk_c3d6e0.
class Unk_23ee950 : public Unk_23f4e40 {
public:
    Unk_23ee950();
    ~Unk_23ee950() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    u32 field_88 = 0;
    Unk_239a418* field_90;
    Unk_239a418* field_98;
    Unk_239a418* field_a0 = nullptr;
    u32 field_a8;
    u32 field_ac = 0;
    u32 field_b0[6];
    Unk_239a418* field_c8 = nullptr;
    u32 field_d0 = 0;
    u32 field_d4 = 0;
    u32 field_d8 = 0;
    bool field_dc = false;
    bool field_dd = true;
    u16 field_de = 70;
    u8 field_e0 = 0;
    u8 field_e1 = 0;
    u32 field_e4 = 0;
    u32 field_e8 = 1;
    u8 field_ec[10]{};
};
PKMN_SIZE_ASSERT(Unk_23ee950, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_dd, 0xdd);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_de, 0xde);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_e1, 0xe1);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23ee950, field_ec, 0xec);

// 0x7100d9bdb0 (Shield 0x7100d9bde0)
Unk_23ee950::Unk_23ee950() {
    field_90 = nullptr;
    field_98 = nullptr;
    field_a8 = 0;
    for (auto& entry : field_b0)
        entry = 0;
}

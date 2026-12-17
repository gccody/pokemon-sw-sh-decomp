// Scope: common
// Unk_23ed920 (vtable 0x71023ed930), a step on Unk_23f4e40 with three
// references of its own and flags (src/field/content/Unk_13eb6a0.cpp sets
// them). vf7 is its key function, so its vtables, its destructor (D2
// 0x7100d75c00, D0 0x7100d75e00) and the destructor's thunks
// (0x7100d75ca0/0x7100d75ea0 at +0x48, 0x7100d75d50/0x7100d75f50 at +0x50)
// are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_d7a7a0.cpp's and vf10 is
// src/unsorted/virtual/Unk_d76000.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_23ed920 : public Unk_23f4e40 {
public:
    // Clears field_110 and lets go of field_b0 first.
    ~Unk_23ed920() override {
        field_110 = 0;
        field_b0.Reset();
    }

    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    u8 _88[0x28];
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u8 _b8[0x58];
    u64 field_110;
    u8 _118[0x29];
    bool field_141;
    bool field_142;
    u8 _143[0x1];
    bool field_144;
    u8 _145[0x43];
    Unk_239a418_Ref<Unk_239a418> field_188;
    // Create<Unk_23ed920> (0x7100d7ad00) clears these bytes with two
    // overlapping stores and sets field_19d to 1. Single bytes, not an
    // array: the destructor's thunks need fields at 0x190 and 0x198 (0x1e0
    // less 0x50 and 0x48, docs/game_code.md).
    u8 field_190;
    u8 field_191;
    u8 field_192;
    u8 field_193;
    u8 field_194;
    u8 field_195;
    u8 field_196;
    u8 field_197;
    u8 field_198;
    u8 field_199;
    u8 field_19a;
    u8 field_19b;
    u8 field_19c;
    u8 field_19d;
    u8 _19e[0x22];
    Unk_239a418_Ref<Unk_239a418> field_1c0;
    u8 _1c8[0x18];
};
PKMN_SIZE_ASSERT(Unk_23ed920, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_142, 0x142);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_19d, 0x19d);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_1c0, 0x1c0);

// 0x7100d76000
u32 Unk_23ed920::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

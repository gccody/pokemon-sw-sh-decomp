// Scope: common
// Unk_23aa0e8 (vtable 0x71023aa0f8), a step on Unk_23f4e40 with five
// references of its own. vf7 is its key function, so its vtables, its
// implicit destructor (D2 0x71007bd4e0, D0 0x71007bd5a0) and the destructor's
// thunks (0x71007bd6d0/0x71007bd790 at +0x48, 0x71007bd930/0x71007bd9f0 at
// +0x50) are emitted here. vf_type and its thunks are
// src/unsorted/types/Unk_7bd660.cpp's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

class Unk_23aa0e8 : public Unk_23f4e40 {
public:
    u32 vf7(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0x8];
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x40];
    Unk_239a418_Ref<Unk_239a418> field_e0;
    u8 _e8[0x14];
    // Bytes Create<Unk_23aa0e8> (0x71007bdab0) clears with three
    // overlapping 8-byte stores (from 0xfc, 0x104 and 0x10b). Single bytes,
    // not an array: the destructor's thunks need fields at 0x108 and 0x110
    // (0x158 less 0x50 and 0x48, docs/game_code.md).
    u8 field_fc;
    u8 field_fd;
    u8 field_fe;
    u8 field_ff;
    u8 field_100;
    u8 field_101;
    u8 field_102;
    u8 field_103;
    u8 field_104;
    u8 field_105;
    u8 field_106;
    u8 field_107;
    u8 field_108;
    u8 field_109;
    u8 field_10a;
    u8 field_10b;
    u8 field_10c;
    u8 field_10d;
    u8 field_10e;
    u8 field_10f;
    u8 field_110;
    u8 field_111;
    u8 field_112;
    u8 _113[0x5];
    Unk_239a418_Ref<Unk_239a418> field_118;
    u8 _120[0x28];
    Unk_239a418_Ref<Unk_239a418> field_148;
    u8 _150[0x8];
};
PKMN_SIZE_ASSERT(Unk_23aa0e8, 0x158);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23aa0e8, field_148, 0x148);

// 0x71007bc8c0
u32 Unk_23aa0e8::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

#pragma once
// A state of the battle spot (vtable 0x71023ce650, its constructor
// 0x7100acbf90, its vf7 0x7100b29ed0 and vf8 0x7100b2a070): a class on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h) whose vf8
// fetches or sends a 16-byte block (+0x88) and moves the app on. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// The block at +0x88: what's fetched (0x7100b2ac30 takes it only when it's
// 16 bytes) and sent.
struct Unk_23ce640_88 {
    u64 field_0;
    u32 field_8;
};
static_assert(sizeof(Unk_23ce640_88) == 0x10, "Unk_23ce640_88");

// claims Unk_23ce640
class Unk_23ce640 : public Unk_23c93a0 {
public:
    // 0x7100acbf90 (out of line in Unk_New::Create's instance,
    // src/contents/btl_spot/source/state/Unk_acb8e0.cpp)
    Unk_23ce640(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88{0, 0},
          field_98(),
          field_a0(0),
          field_a4(false) {}
    ~Unk_23ce640() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_23ce640_88 field_88;
    // The handle of what the state waits on (0x7100afd680 looks it up).
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    // The step of vf8, and the next one, taken when +0xa4 is set (the
    // callables set them).
    u32 field_a0;
    bool field_a4;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23ce640, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_a8, 0xa8);
PKMN_SIZE_ASSERT(Unk_23ce640, 0xb0);

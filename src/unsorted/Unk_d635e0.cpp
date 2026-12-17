// Scope: common
// Unk_23ec918 (vtable 0x71023ec928), a step on Unk_23f4e40 with three
// references of its own (+0x88, +0x98, +0xa8), made by Unk_8e1ef0
// (src/unsorted/spawns/Unk_13ea340.cpp; its factory, 0x71013eae90, is
// src/gflib3/families/Unk_1085320.cpp's). vf_type is its key function, so its
// vtables, its destructors and their thunks are emitted here. Slot 9
// (0x7100d63600) isn't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

// claims Unk_23ec918
class Unk_23ec918 : public Unk_23f4e40 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (the copy
    // the original keeps is the factory's TU's, 0x71013eb080).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    // As the factory sets them: all zero but field_b4 (6).
    Unk_239a418_Ref<Unk_239a418> field_88;
    u64 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    u32 field_a0;
    u32 field_a4;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    u16 field_b0;
    u16 field_b2;
    u32 field_b4;
    u16 field_b8;
    u16 field_ba;
    u32 field_bc;
};
PKMN_SIZE_ASSERT(Unk_23ec918, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ec918, field_b4, 0xb4);

// 0x7100d635e0
u32 Unk_23ec918::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d635f0
void Unk_23ec918::vf8(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d63820
void Unk_23ec918::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d63950, its thunks 0x7100d63a80 (+0x48) and 0x7100d63a90 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100d63830), the D0
// (0x7100d638c0) and their thunks 0x7100d63960/0x7100d639f0 (+0x48) and
// 0x7100d63aa0/0x7100d63b30 (+0x50).
const Unk_239a418_Type* Unk_23ec918::vf_type() {
    return Unk_GetType();
}

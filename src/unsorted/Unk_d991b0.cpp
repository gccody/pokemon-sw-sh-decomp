// Scope: common
// Unk_23ee6e0 (vtable 0x71023ee6f0), a step on Unk_23f4e40 with two
// references of its own (+0x88, +0xa0), made by Unk_8e1ef0
// (src/unsorted/spawns/Unk_d99090.cpp). vf_type is its key function, so its
// vtables, its destructors and their thunks are emitted here. Slot 9
// (0x7100d991d0) and the member it calls after Unk_d99360 (0x7100d994f0)
// aren't decompiled yet. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// claims Unk_23ee6e0
class Unk_23ee6e0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    void Unk_d99360(bool flag);

    // As its factory (0x7100d99cb0) sets them: 0, 1, 1, 1, 0 and 0.
    Unk_239a418_Ref<Unk_239a418> field_88;
    u32 field_90;
    u8 field_94;
    u8 field_95;
    u8 field_96;
    u8 field_97;
    u8 field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
PKMN_SIZE_ASSERT(Unk_23ee6e0, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ee6e0, field_a0, 0xa0);

// 0x7100d991b0
u32 Unk_23ee6e0::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100d991c0
void Unk_23ee6e0::vf8(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d99360: makes an Unk_23ed440 step, and gives it 1 (`flag`) or 2,
// and field_98.
void Unk_23ee6e0::Unk_d99360(bool flag) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ed440>(manager.m_ptr);
    u32 kind = flag ? 1 : 2;
    u8 value = field_98;
    Unk_23ed440* step = Unk_23ed440_As<Unk_23ed440>(handle.m_ptr);
    step->field_88 = kind;
    step->field_90.Reset();
    step->field_98 = value;
}

// 0x7100d998b0
void Unk_23ee6e0::vf10(Unk_23f4e40_Context* /*context*/) {}

// 0x7100d999a0, its thunks 0x7100d99af0 (+0x48) and 0x7100d99b60 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100d998c0), the D0
// (0x7100d99930) and their thunks 0x7100d99a10/0x7100d99a80 (+0x48) and
// 0x7100d99bd0/0x7100d99c40 (+0x50).
const Unk_239a418_Type* Unk_23ee6e0::vf_type() {
    return Unk_GetType();
}

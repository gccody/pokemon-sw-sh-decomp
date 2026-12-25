// Scope: common
// Unk_23eed68 (vtable 0x71023eed78), a step on Unk_23f4e40, made (0x2d8
// bytes) by 0x7100da4700: an object of its own (+0x88, made by 0x7100a74910),
// references and a vector of 4-byte values (+0x2a8). vf_type is its key
// function, so its vtables, its destructors and their thunks are emitted
// here. Its constructor (0x7100da48c0) is in Unk_da48c0_Ctor.cpp; its maker
// and slots 8 to 10 (0x7100da5010, 0x7100da5130, 0x7100da56d0) aren't
// decompiled yet.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"

// What 0x7100a74910 constructs at +0x88: three references at its end, which
// the step's destructor releases.
struct Unk_23eed68_Object {
    u8 _0[0x170];
    Unk_239a418_Ref<Unk_239a418> field_170;
    Unk_239a418_Ref<Unk_239a418> field_178;
    Unk_239a418_Ref<Unk_239a418> field_180;
    u8 _188[0x1a8 - 0x188];
};
PKMN_SIZE_ASSERT(Unk_23eed68_Object, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23eed68_Object, field_170, 0x170);

// claims Unk_23eed68
class Unk_23eed68 : public Unk_23f4e40 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it
    // (0x7100da57d0).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_23eed68_Object field_88;
    // The constructor's second and third arguments.
    u64 field_230;
    u64 field_238;
    Unk_239a418_Ref<Unk_239a418> field_240;
    Unk_239a418_Ref<Unk_239a418> field_248;
    Unk_239a418_Ref<Unk_239a418> field_250;
    u64 field_258;
    u64 field_260;
    u32 field_268;
    u16 field_26c;
    u64 field_270;
    Unk_239a418_Ref<Unk_239a418> field_278;
    Unk_239a418_Ref<Unk_239a418> field_280;
    u64 field_288;
    u8 field_290;
    u32 field_294;
    u32 field_298;
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    std::vector<u32, Unk_239a418_StdAllocator<u32>> field_2a8;
    u64 field_2c8;
    u32 field_2d0;
};
PKMN_SIZE_ASSERT(Unk_23eed68, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_294, 0x294);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23eed68, field_2d0, 0x2d0);

// 0x7100da5000
u32 Unk_23eed68::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x7100da57a0, its thunks 0x7100da57b0 (+0x48) and 0x7100da57c0 (+0x50).
// The implicit destructor comes with it: the D2 (0x7100da4e70), the D0
// (0x7100da4fd0) and their thunks 0x7100da4fb0/0x7100da4fe0 (+0x48) and
// 0x7100da4fc0/0x7100da4ff0 (+0x50).
const Unk_239a418_Type* Unk_23eed68::vf_type() {
    return Unk_GetType();
}

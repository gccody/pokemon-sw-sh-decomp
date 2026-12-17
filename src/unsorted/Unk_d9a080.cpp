// Scope: common
// Unk_23ee7b0 (vtable 0x71023ee7c0), a step on Unk_23f4e40 that holds what
// it's made with (+0x88): made with it by Unk_d9a080, its slot 9 passes it
// on to Unk_144f2d0. vf9 is declared first, so it's the key function here:
// the vtables, the implicit destructor (D2 0x7100d9a4a0, D0 0x7100d9a530)
// and its thunks (0x7100d9a630/0x7100d9a6c0 at +0x48, 0x7100d9a830/
// 0x7100d9a8c0 at +0x50) are emitted with it. vf_type and its thunks are
// src/unsorted/types/Unk_d9a5c0.cpp's and vf7, vf8 and vf10 are
// src/unsorted/virtual/Unk_d9a400.cpp's: in this TU vf_type wouldn't match
// (see Unk_d9a080). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

// What the step is made with: three references and what's between them.
// Create<Unk_23ee7b0> (0x7100d9a950) zeroes a u32 at +0x10 and builds an
// object at +0x14 (0x710144f170); the copy here only needs the bytes.
struct Unk_23ee7b0_Params {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
    u8 field_18[0x1e];
    Unk_239a418_Ref<Unk_239a418> field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0_Params, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_38, 0x38);

class Unk_23ee7b0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    u32 vf9(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_23ee7b0_Params field_88;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23ee7b0, field_88, 0x88);

// 0x7100d9a2e0 (src/unsorted/spawns/Unk_d9a2e0.cpp): the original calls it.
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_23ee7b0>(
    Unk_8e1ef0_Manager* self);

// 0x710144f2d0: makes what the step's slot 9 hands its arguments to, with
// the manager the global holds.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_144f2d0(Unk_24ba5a8_Type* self,
                                                const Unk_23ee7b0_Params& params);

// 0x7100d9a080: makes an Unk_23ee7b0 step with the arguments, and hands
// back its handle.
// NON_MATCHING: the type getters. The original inlines the step's getter
// into the kind test and calls Unk_23f4e40's (0x71013a5bb0) out of line.
// Here Unk_23f4e40's getter has one caller in the TU, so it's inlined into
// the step's getter, which then stays out of line. The rest is the same.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d9a080(const Unk_23ee7b0_Params& params) {
    Unk_239a418_Ref2<Unk_8e1ef0_Manager> manager = Unk_24ba5a8->field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_8e1ef0<Unk_23ee7b0>(manager.m_ptr);
    Unk_239a418_Ref<Unk_23ee7b0> step = handle.m_ptr != nullptr
                                            ? Unk_Lock<Unk_23ee7b0>(handle.m_ptr)
                                            : Unk_239a418_Ref<Unk_23ee7b0>();
    step.m_ptr->field_88 = params;
    return handle;
}

// 0x7100d9a420
u32 Unk_23ee7b0::vf9(Unk_23f4e40_Context* /*context*/) {
    switch (field_68) {
        case 0:
            Unk_144f2d0(Unk_24ba5a8, field_88);
            ++field_68;
            break;
        case 1:
            return 1;
    }
    return 0;
}

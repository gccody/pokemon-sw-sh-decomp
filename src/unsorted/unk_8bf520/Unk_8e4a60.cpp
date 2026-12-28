// Scope: common
//
// The state that comes next, by the hash of the last one's name: statebattletowershowhelp,
// statebattletowerin, statebattletowerout or statebattletowerselectmode. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/common/next_state.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/unk_8bf520/Unk_8e9610.h"

// The states.
class Unk_23bcd20;
class Unk_23bcec0;

// 0x71008e4a60
Unk_239a418_Ref<Unk_239a418> Unk_8e4a60(Unk_NextState_App* app, Unk_23f43c8* state) {
    if (state == nullptr)
        return Unk_Next<Unk_23bcd20>(app);
    const u64& name = Unk_5e20_Hash(state->field_70);
    switch (name) {
        case 0xa49d3dfcb2f015ab:
        case 0xf9432b337e8f8bd2:
            return Unk_Next<Unk_23bd060>(app);
        case 0xaae491ab3dd070a6: {
            Unk_23bcb40* mode;
            {
                Unk_239a418_Ref<Unk_239a418_Handle> handle(
                    static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(app->field_2c8->vf2()));
                UNK_CHECK(handle.m_ptr != nullptr);
                mode = Unk_DynamicCast<Unk_23bcb40>(
                    reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
            }
            UNK_CHECK(mode != nullptr);
            if (mode->field_60 == 3)
                return Unk_Next<Unk_23bcf90>(app);
            return Unk_Next<Unk_23bcec0>(app);
        }
        case 0x4faf12802a87db8b:
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}

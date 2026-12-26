// Scope: common
// 0x710084aac0: changes a stat's stage of each Pokemon a parameter block names.
#include "unsorted/unk_82e410/Sections.h"

bool Unk_803560(void* self, u8 pokeId);
bool Unk_804db0(void* self, void* poke, void* target, u32 arg3);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);

// 0x710084aac0
// NON_MATCHING: the original keeps the address of the ids in a register and
// counts from 0.
bool Unk_84aac0(void* self_, void* arg_) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(self_);
    const Unk_84a910_Arg* arg = static_cast<const Unk_84a910_Arg*>(arg_);
    bool shown = arg->field_18;
    const u8* ids = &arg->field_2;
    const Unk_23acc98_Message* message = arg->field_18 == 0 ? nullptr : &arg->field_1c;
    bool any = false;
    for (u32 i = 0; i < arg->field_1; i++) {
        if (!Unk_803560(
                Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))),
                ids[i]))
            continue;
        void* target = Unk_23acc98_Object(self, ids[i]);
        if (Unk_7ef2b0_call(target))
            continue;
        bool passes;
        if (arg->field_1a) {
            passes = true;
        } else if (arg->field_0 == 0x1f) {
            passes = false;
        } else {
            void* poke = Unk_23acc98_Object(self, arg->field_0);
            passes = Unk_804db0(Unk_23acc98_Field38(self), poke, target, 0);
        }
        Unk_23acc98_Result result;
        Unk_82f210_Arg change{arg->field_0,   target,
                              arg->field_8,   static_cast<u32>(static_cast<s8>(arg->field_c)),
                              arg->field_d,   arg->field_e,
                              arg->field_10,  arg->field_16,
                              passes,         0,
                              !arg->field_15, message,
                              arg->field_19};
        Unk_82f210(Unk_7e0080_Get1680(Unk_23acc98_Holder(self)), result, change);
        any = any || result.field_0;
        if (result.field_0 && !shown)
            Unk_80dd60(Unk_23acc98_Field20(self), &arg->field_1c);
    }
    return any;
}

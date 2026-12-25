// Scope: common
// Unk_23ae160's function (the TU of 0x710084d750): an object loses what the
// other did to it, after its message.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7fe250;
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
bool Unk_803560(void* self, u8 pokeId);
bool Unk_7ef2b0_call(void* self);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);
void Unk_829360(void* self, void* result, void* arg);

struct Unk_829360_Cause {
    Unk_829360_Cause(void* object, u32 arg2) : field_0(object), field_8(arg2) {}

    void* field_0;
    u32 field_8;
};
struct Unk_829360_Arg {
    void* field_0;
    u8 field_8;
    u8 field_9;
    const Unk_829360_Cause* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_829360_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_829360_Arg, field_18, 0x18);

inline void Unk_CallUnk_829360(Unk_23acc98* self,
                               void* object,
                               u8 pokeId,
                               u8 arg3,
                               const Unk_829360_Cause* cause,
                               bool arg5) {
    Unk_23acc98_Result out;
    Unk_829360_Arg arg = {object, pokeId, arg3, cause, arg5};
    Unk_829360(Unk_7e0080_Get1340(Unk_23acc98_Holder(self)), &out, &arg);
}

// 0x710084d780
void Unk_84d780(Unk_23ae160* self, Unk_23acc98_Result& result, const Unk_84d780_Arg& arg) {
    result.field_0 = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))),
            arg.field_1))
        return;
    void* object = Unk_23acc98_Object(self, arg.field_1);
    if (Unk_7ef2b0_call(object) && !arg.field_2)
        return;
    void* other = nullptr;
    if (arg.field_0 != 0x1f && arg.field_4 != 0)
        other = Unk_23acc98_Object(self, arg.field_0);
    Unk_829360_Cause cause(other, arg.field_4);
    Unk_80dd60(Unk_23acc98_Field20(self),
               reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_c));
    Unk_CallUnk_829360(self, object, arg.field_0, arg.field_8, other != nullptr ? &cause : nullptr,
                       !arg.field_3);
    result.field_0 = true;
}

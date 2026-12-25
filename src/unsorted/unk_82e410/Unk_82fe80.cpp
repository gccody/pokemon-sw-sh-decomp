// Scope: common
// Unk_23acfb8's function (the TU of 0x710082fe50): takes HP off an object,
// with its message.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_803d10;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void Unk_806810(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 amount);
void Unk_806880(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 amount);
void Unk_80fb90(void* self, void* object, u32 amount, u32 arg3, u32 arg4, bool notify);
void Unk_7f1400(u64 object, u32 arg1);
bool Unk_803d10_check(const Unk_803d10* self);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);
void Unk_8294b0(void* self, void* result, void* arg);

// 0x710082c210 has nothing to say: its result is an empty struct.
struct Unk_82c210_Result {};
inline void Unk_CallUnk_82c210(Unk_23acc98* self, u8 pokeId, u8 arg2) {
    Unk_82c210_Result out;
    Unk_82c210_Arg arg = {pokeId, arg2};
    Unk_82c210(Unk_7e0080_Get2c0(Unk_23acc98_Holder(self)),
               reinterpret_cast<Unk_23acc98_Result&>(out), arg);
}
inline void Unk_CallUnk_8294b0(Unk_23acc98* self, void* object, u8 arg2, u64 arg3) {
    Unk_8294b0_Arg arg = {object, arg2, arg3};
    Unk_23acc98_Result out;
    Unk_8294b0(Unk_7e0080_Get3e0(Unk_23acc98_Holder(self)), &out, &arg);
}

inline void Unk_CallUnk_80fb90(Unk_23acc98* self,
                               void* object,
                               u32 amount,
                               u32 arg4,
                               u32 arg3,
                               bool notify) {
    Unk_80fb90(Unk_23acc98_Field20(self), object, amount, arg3, arg4, notify);
}

// 0x710082fe80
void Unk_82fe80(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_23acc98_Result& result = *static_cast<Unk_23acc98_Result*>(a1);
    const Unk_82fe80_Arg& arg = *static_cast<const Unk_82fe80_Arg*>(a2);
    result.field_0 = false;
    if (arg.field_8 == 0)
        return;
    Unk_806810(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(arg.field_0), arg.field_8);
    Unk_CallUnk_80fb90(self, arg.field_0, -arg.field_8, arg.field_d, arg.field_c, true);
    Unk_7f1400(reinterpret_cast<u64>(arg.field_0), 2);
    if (arg.field_10 != nullptr &&
        Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(arg.field_10)))
        Unk_80dd60(Unk_23acc98_Field20(self), arg.field_10);
    Unk_CallUnk_82c210(self, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)), 1);
    Unk_806880(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(arg.field_0), arg.field_8);
    if (arg.field_18)
        Unk_CallUnk_8294b0(self, arg.field_0, 1, 0);
    result.field_0 = true;
}

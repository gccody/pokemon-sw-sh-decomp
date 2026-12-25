// Scope: common
// Unk_23ae180's function: a target's damage outside a move, with the message
// before it.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_7f0b70;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
bool Unk_803560(void* self, u8 pokeId);
bool Unk_7ef2b0_call(void* self);
bool Unk_7f0b70_check(const Unk_7f0b70* self);
void Unk_810a90(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_810b00(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_809b90(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u8 arg2, u8 arg3);
void Unk_84dbe0(void* self, void* result, void* arg);
void Unk_82fe80(void* self, void* result, void* arg);

// A message's id and the two it names (5: none)
struct Unk_84dbe0_Message {
    u16 field_0;
    u8 field_2;
    u8 field_3;
};
struct Unk_84dbe0_Arg {
    Unk_84dbe0_Message field_0;
    bool field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_84dbe0_Arg, 0xc);

inline bool Unk_CallUnk_833200(Unk_23acc98* self, void* object, u32 arg2, u8 arg3) {
    Unk_833200_Arg arg = {object, arg2, arg3};
    Unk_23acc98_Result out;
    Unk_833200(Unk_7e0080_Get1880(Unk_23acc98_Holder(self)), out, arg);
    return out.field_0;
}
inline void Unk_CallUnk_84dbe0(Unk_23acc98* self, const Unk_84dbe0_Message& message) {
    Unk_84dbe0_Arg arg = {message, false, 0};
    Unk_23acc98_Result out;
    Unk_84dbe0(Unk_7e0080_Get1ac0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_82fe80(Unk_23acc98* self,
                               void* object,
                               s32 amount,
                               u8 arg3,
                               u8 arg4,
                               const Unk_23acc98_Message* message,
                               bool arg6) {
    Unk_82fe80_Arg arg = {object, amount, arg3, arg4, message, arg6};
    Unk_23acc98_Result out;
    Unk_82fe80(Unk_7e0080_Get18a0(Unk_23acc98_Holder(self)), &out, &arg);
}

// 0x710084d950
void Unk_84d950(Unk_23ae180* self, Unk_23acc98_Result& result, const Unk_84d950_Arg& arg) {
    result.field_0 = false;
    if (!Unk_803560(
            Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))),
            arg.field_1))
        return;
    void* object = Unk_23acc98_Object(self, arg.field_1);
    void* other = arg.field_0 != 0x1f ? Unk_23acc98_Object(self, arg.field_0) : nullptr;
    if (Unk_7ef2b0_call(object))
        return;
    if (arg.field_6 && Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(object)))
        return;
    const bool hit = Unk_CallUnk_833200(self, object, arg.field_2, arg.field_4);
    if (arg.field_8)
        Unk_810a90(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   static_cast<const Unk_7ee6b0*>(other));
    if (arg.field_9 == 2 || (hit && arg.field_9 == 1))
        Unk_CallUnk_84dbe0(self, *reinterpret_cast<const Unk_84dbe0_Message*>(&arg.field_a));
    if (hit)
        Unk_CallUnk_82fe80(self, object, arg.field_2, arg.field_4, arg.field_5,
                           reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_10),
                           !arg.field_7);
    else
        Unk_809b90(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                   static_cast<const Unk_7ee6b0*>(object), arg.field_4, arg.field_5);
    if (arg.field_8)
        Unk_810b00(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   static_cast<const Unk_7ee6b0*>(other));
    result.field_0 = hit;
}

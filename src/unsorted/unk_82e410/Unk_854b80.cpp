// Scope: common
// Unk_23ae6c0's function: two objects trade a value (field_76), with their
// messages.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82ac70;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u16 Unk_7f09c0_getField76(const Unk_7f09c0* self);
bool Unk_80c9e0(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u16 item);
void Unk_80ca80(Unk_804630_Flow* self, const Unk_7ee6b0* poke);
void Unk_810a90(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_810b00(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);
void Unk_8391f0(void* self, void* result, void* arg);
u32 Unk_82ac70_call(const Unk_82ac70* self);
u8 Unk_7cb490(u8 pokeId);
void Unk_844500(u64 main);

struct Unk_82c210_Result {};
inline void Unk_CallUnk_82c210(Unk_23acc98* self, u8 pokeId, u8 arg2) {
    Unk_82c210_Result out;
    Unk_82c210_Arg arg = {pokeId, arg2};
    Unk_82c210(Unk_7e0080_Get2c0(Unk_23acc98_Holder(self)),
               reinterpret_cast<Unk_23acc98_Result&>(out), arg);
}

struct Unk_8391f0_Arg {
    void* field_0;
    u16 field_8;
    bool field_a;
};
inline void Unk_CallUnk_8391f0(Unk_23acc98* self, void* object, u16 item, bool arg3) {
    Unk_82c210_Result out;
    Unk_8391f0_Arg arg = {object, item, arg3};
    Unk_8391f0(Unk_7e0080_Get180(Unk_23acc98_Holder(self)), &out, &arg);
}

inline void Unk_CallUnk_844500(Unk_23acc98* self, u8 pokeId, u16 item) {
    if (item != 0 && Unk_82ac70_call(reinterpret_cast<const Unk_82ac70*>(self)) == 0 &&
        Unk_7cb490(pokeId) == 1)
        Unk_844500(reinterpret_cast<u64>(Unk_23acc98_Field8(self)));
}

// 0x7100854b80
void Unk_854b80(Unk_23ae6c0* self, Unk_23acc98_Result& result, const Unk_854b80_Arg& arg) {
    result.field_0 = false;
    void* target = Unk_23acc98_Object(self, arg.field_1);
    void* object = Unk_23acc98_Object(self, arg.field_0);
    const u16 item = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(object));
    const u16 targetItem = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(target));
    if (Unk_80c9e0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                   static_cast<const Unk_7ee6b0*>(target), item)) {
        Unk_80ca80(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                   static_cast<const Unk_7ee6b0*>(target));
        return;
    }
    if (arg.field_3)
        Unk_810a90(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   static_cast<const Unk_7ee6b0*>(object));
    Unk_80dd60(Unk_23acc98_Field20(self),
               reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_4));
    Unk_80dd60(Unk_23acc98_Field20(self),
               reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_28));
    Unk_80dd60(Unk_23acc98_Field20(self),
               reinterpret_cast<const Unk_23acc98_Message*>(&arg.field_4c));
    if (arg.field_3)
        Unk_810b00(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
                   static_cast<const Unk_7ee6b0*>(object));
    Unk_CallUnk_8391f0(self, object, targetItem, false);
    Unk_CallUnk_8391f0(self, target, item, false);
    Unk_CallUnk_82c210(self, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)), 7);
    Unk_CallUnk_82c210(self, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(target)), 7);
    if (arg.field_2)
        Unk_CallUnk_844500(self, arg.field_1, targetItem);
    result.field_0 = true;
}

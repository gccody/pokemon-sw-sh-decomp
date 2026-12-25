// Scope: common
// Unk_23aceb8's function (the TU of 0x710082ebf0): it changes an object's
// ability, with its messages.
#include "unsorted/unk_82e410/Handler.h"

bool Unk_7ef540_call(void* self);
void Unk_80e1f0(void* self, void* object, u16 message);
struct Unk_810a70;
void Unk_810a70_update(const Unk_810a70* self, u8 pokeId);
struct Unk_810ae0;
void Unk_810ae0_update(const Unk_810ae0* self, u8 pokeId);
struct Unk_803d50;
u32 Unk_803d50_get(const Unk_803d50* self);
void Unk_80dd60(void* self, const Unk_23acc98_Message* message);
struct Unk_80e250;
void Unk_80e250_call(const Unk_80e250* self, u32 message, u32 arg2, u32 arg3);

// Each handler with its block, made from the values.
inline bool Unk_CallUnk_82f100(Unk_23acc98* self, void* object) {
    Unk_82f100_Arg arg = {object};
    Unk_23acc98_Result out;
    Unk_82f100(Unk_7e0080_Get1700(Unk_23acc98_Holder(self)), out, arg);
    return out.field_0;
}
inline bool Unk_CallUnk_82efc0(Unk_23acc98* self, void* object, bool arg2) {
    Unk_82efc0_Arg arg = {object, arg2};
    Unk_23acc98_Result out;
    Unk_82efc0(Unk_7e0080_Get1720(Unk_23acc98_Holder(self)), out, arg);
    return out.field_0;
}
inline void Unk_CallUnk_82ee70(Unk_23acc98* self, void* object, u16 arg2, bool arg3) {
    Unk_82ee70_Arg arg = {object, arg2, arg3};
    Unk_23acc98_Result out;
    Unk_82ee70(Unk_7e0080_Get1740(Unk_23acc98_Holder(self)), out, arg);
}

// 0x710082ec20
void Unk_82ec20(Unk_23aceb8* self, Unk_23acc98_Result& result, const Unk_82ec20_Arg& arg) {
    result.field_0 = false;
    void* object = Unk_23acc98_Object(self, arg.field_1);
    if (Unk_CallUnk_82f100(self, object)) {
        if (Unk_7ef540_call(object) && arg.field_7)
            Unk_80e1f0(Unk_23acc98_Field20(self), object, 0x4b8);
        return;
    }
    if (arg.field_6)
        Unk_810a70_update(static_cast<const Unk_810a70*>(Unk_23acc98_Field20(self)), arg.field_0);
    if (arg.field_a)
        result.field_0 = true;
    else
        result.field_0 = !Unk_CallUnk_82efc0(self, object, arg.field_8);
    if (result.field_0) {
        Unk_CallUnk_82ee70(self, object, arg.field_2, arg.field_9);
        if (Unk_803d50_get(reinterpret_cast<const Unk_803d50*>(&arg.field_c)))
            Unk_80dd60(Unk_23acc98_Field20(self), &arg.field_c);
        else if (arg.field_4)
            Unk_80e250_call(static_cast<const Unk_80e250*>(Unk_23acc98_Field20(self)), 0x4d0,
                            arg.field_1, arg.field_4);
    }
    if (arg.field_6)
        Unk_810ae0_update(static_cast<const Unk_810ae0*>(Unk_23acc98_Field20(self)), arg.field_0);
}

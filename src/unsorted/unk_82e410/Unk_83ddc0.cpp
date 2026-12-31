// Scope: common
// Unk_23ad898's function: an object and its target trade a value (0x12).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_7f2370;
struct Unk_804630_Flow;
struct Unk_80e820;
struct Unk_811d90_Self;
struct Unk_812de0;
struct Unk_813270;
void* Unk_813110(const Unk_813270* list, u32 index);
u32 Unk_7eef50(const Unk_7ee6b0* poke, u32 kind);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void Unk_7f2370_setField338(Unk_7f2370* self, u16 value);
void Unk_80cbb0(Unk_804630_Flow* self, u8 pokeId, u32 from, u16 to);
void Unk_80e1f0(void* self, void* object, u16 id);
void Unk_80e820_call(const Unk_80e820* self);
void Unk_812280(const Unk_811d90_Self* self, u8 arg1, u8 arg2, u16 arg3, u16 arg4);
void Unk_812680(const Unk_811d90_Self* self, u8 pokeId, u8 otherId);
void Unk_812de0_set(Unk_812de0* self);
bool Unk_83dfb0(void* self, void* object, void* target, u32 arg3);
void Unk_83e190(void* self, void* result, void* arg);
void Unk_83e300(void* self, void* result, void* arg);

struct Unk_83ddc0_Arg {
    void* field_0;
    const Unk_813270* field_8;
    bool field_10;
    u8 field_11;
};
PKMN_OFFSET_ASSERT(Unk_83ddc0_Arg, field_10, 0x10);

struct Unk_83e300_Arg {
    void* field_0;
};
struct Unk_83e190_Arg {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
inline void Unk_CallUnk_83e300(Unk_23acc98* self, void* object) {
    Unk_83e300_Arg arg = {object};
    Unk_23acc98_Result out;
    Unk_83e300(Unk_7e0080_Geta0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83e190(Unk_23acc98* self, void* object, u32 from, u32 to) {
    Unk_83e190_Arg arg = {object, from, to};
    Unk_23acc98_Result out;
    Unk_83e190(Unk_7e0080_Getc0(Unk_23acc98_Holder(self)), &out, &arg);
}

// 0x710083ddc0
void Unk_83ddc0(Unk_23ad898* self, Unk_23acc98_Result& /*result*/, const Unk_83ddc0_Arg& arg) {
    void* object = arg.field_0;
    void* target = Unk_813110(arg.field_8, 0);
    const u32 value = Unk_7eef50(static_cast<const Unk_7ee6b0*>(object), 0x12);
    const u32 other = Unk_7eef50(static_cast<const Unk_7ee6b0*>(target), 0x12);
    if (Unk_83dfb0(self, object, target, arg.field_11)) {
        if (arg.field_10)
            Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
        return;
    }
    const u8 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
    const u8 targetId = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(target));
    Unk_812de0_set(reinterpret_cast<Unk_812de0*>(
        Unk_82aa30_call(reinterpret_cast<const Unk_82aa30*>(self))->field_10));
    Unk_812280(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), id, targetId, other,
               value);
    Unk_80e1f0(Unk_23acc98_Field20(self), object, 0x2ae);
    Unk_80cbb0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), id, value, other);
    Unk_80cbb0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), targetId, other, value);
    Unk_7f2370_setField338(static_cast<Unk_7f2370*>(object), other);
    Unk_7f2370_setField338(static_cast<Unk_7f2370*>(target), value);
    Unk_812680(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), id, targetId);
    Unk_CallUnk_83e300(self, object);
    Unk_CallUnk_83e300(self, target);
    Unk_CallUnk_83e190(self, object, value, other);
    Unk_CallUnk_83e190(self, target, other, value);
}

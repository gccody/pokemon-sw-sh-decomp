// Scope: common
// Parts of the sections 0x7100849740-0x710084ef80: a move's points, a
// condition's end, what the weather does.
#include "unsorted/unk_82e410/Sections.h"

void Unk_840b50(Unk_23adad8* self, Unk_23acc98_Result& result, const Unk_840b50_Arg& arg);

inline u8 Unk_849740_Take(u32 most, u8 left) {
    if (most < left && most != 0x7f)
        return most;
    return left;
}

// 0x7100849740
// Takes as many of a slot's points as `move` says and are left.
bool Unk_849740(Unk_23acc98* self, Unk_7ee6b0* poke, u16 move, u32, u8 slot) {
    if (Unk_7efe10(poke) <= slot)
        return false;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    u8 left = Unk_7f0110(poke, slot);
    u32 most = Unk_7f7ae0_call(move, 0x43);
    u8 value = Unk_849740_Take(most, left);
    if (value == 0)
        return false;
    Unk_23acc98_Result result;
    Unk_84a7a0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = slot;
    arg.field_2 = value;
    arg.field_4 = 1;
    Unk_SetMessage(arg.field_8, 2, 0x210);
    Unk_AddValue(arg.field_8, pokeId);
    Unk_AddValue(arg.field_8, Unk_7eff10(poke, slot));
    Unk_84a7a0(Unk_7e0080_Getf00(Unk_23acc98_Holder(self)), result, arg);
    return true;
}

inline void Unk_84a520_Take(Unk_23acc98* self, u8 pokeId, u8 slot, u8 value) {
    Unk_23acc98_Result out;
    Unk_84a7a0_Arg arg;
    arg.field_1 = slot;
    arg.field_0 = pokeId;
    arg.field_2 = value;
    arg.field_4 = 1;
    Unk_84a7a0(Unk_7e0080_Getf00(Unk_23acc98_Holder(self)), out, arg);
}

// 0x710084a520
// Takes points from every slot, at most `most` of each (0: all of them).
bool Unk_84a520(void* a0, void* a1, u8 most, u32) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(a1);
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    u32 count = Unk_7efe10(a1);
    bool any = false;
    for (u32 i = 0; i < count; ++i) {
        u8 value = Unk_7f0110(poke, i);
        if (most != 0 && value > most)
            value = most;
        if (value != 0) {
            Unk_84a520_Take(self, pokeId, i, value);
            any = true;
        }
    }
    if (!any)
        return false;
    Unk_23acc98_Result out;
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_SetMessage(arg.field_4, 2, 0x214);
    Unk_AddValue(arg.field_4, pokeId);
    Unk_840b50(Unk_7e0080_Getdc0(Unk_23acc98_Holder(self)), out, arg);
    return true;
}

inline u8 Unk_84cfd0_Kind(u32 condition) {
    switch (condition) {
        case 4:
            return 0x29;
        case 5:
            return 0x28;
        case 9:
            return 0x2a;
        case 10:
            return 0x2b;
        default:
            return 0;
    }
}

// 0x710084cfd0
void Unk_84cfd0(void* a0, void* object, u32 value, u32 condition) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(object);
    u8 kind = Unk_84cfd0_Kind(condition);
    u64 data = Unk_7ef750(poke, condition);
    u8 other = Unk_7f8b70_get(reinterpret_cast<const Unk_7f8b70*>(&data));
    Unk_23acc98_Message message;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&message));
    Unk_803c70_set(reinterpret_cast<Unk_803c70*>(&message));
    u16 id = 0;
    switch (condition) {
        case 5:
            id = 0x14c;
            break;
        case 4:
            id = 0x164;
            break;
        case 9:
            id = 0x1b8;
            break;
        case 10:
            id = 0x5ac;
            break;
    }
    if (id != 0) {
        Unk_SetMessage(message, 2, id);
        Unk_AddValue(message, Unk_7ee6b0_getField7d(poke));
    }
    if (Unk_Rule(self) == 2)
        Unk_803c70_set(reinterpret_cast<Unk_803c70*>(&message));
    Unk_82fe80_Arg arg;
    arg.field_0 = object;
    arg.field_8 = value;
    arg.field_d = other;
    arg.field_c = kind;
    arg.field_10 = &message;
    arg.field_18 = 1;
    Unk_23acc98_Result result;
    Unk_82fe80(Unk_7e0080_Get18a0(Unk_23acc98_Holder(self)), &result, &arg);
}

struct Unk_82de70_Arg {
    Unk_830590_Info* field_0;
};
void Unk_82de70(Unk_23ace78* self, Unk_23acc98_Result& result, const Unk_82de70_Arg& arg);

inline void Unk_84e980_Fill(Unk_23acc98* self, Unk_830590_Info& list) {
    Unk_82de70_Arg arg;
    arg.field_0 = &list;
    Unk_23acc98_Result out;
    Unk_82de70(Unk_7e0080_Get12a0(Unk_23acc98_Holder(self)), out, arg);
}
inline void Unk_84e980_Check(Unk_23acc98* self, Unk_7ee6b0* poke) {
    Unk_8294b0_Arg arg;
    arg.field_0 = poke;
    arg.field_8 = 1;
    arg.field_10 = 0;
    Unk_23acc98_Result out;
    Unk_8294b0(Unk_7e0080_Get3e0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline u8 Unk_84e980_Weather(Unk_23acc98* self) {
    Unk_8341a0_Arg arg;
    arg.field_0 = 0x1f;
    Unk_8341a0_Result out;
    Unk_8341a0(Unk_7e0080_Getcc0(Unk_23acc98_Holder(self)), out, arg);
    return out.field_0;
}

// 0x710084e980
// What the weather does to each battler (0x710084eb30), and its message.
void Unk_84e980(void* a0) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_830590_Info list;
    Unk_812ec0(&list);
    Unk_84e980_Fill(self, list);
    u32 rule = Unk_Rule(self);
    u16 pos = rule == 2 ? Unk_816460(reinterpret_cast<u64>(Unk_23acc98_Field18(self)), 0xb9) : 0;
    const u8 quiet = rule != 2;
    Unk_813130_clearField4e(reinterpret_cast<Unk_813130*>(&list));
    bool any = false;
    while (Unk_7ee6b0* poke = Unk_813140(reinterpret_cast<Unk_813130*>(&list))) {
        if (!Unk_7ef2b0_call(poke) && !Unk_7f05a0(poke, 5) && !Unk_7f05a0(poke, 4)) {
            bool done = Unk_84eb30(self, poke, quiet);
            Unk_84e980_Check(self, poke);
            any |= done;
        }
        if (Unk_82b7b0_check(static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(
                                 static_cast<const Unk_82b500*>(Unk_23acc98_Field40(self)))),
                             5)) {
            break;
        }
    }
    if (rule == 2 && any) {
        u8 kind = Unk_84e980_Weather(self);
        u16 id = kind == 3 ? 0x1f1 : kind == 4 ? 0x1f2 : 0;
        Unk_816680(Unk_23acc98_Field18(self), pos, 0xb9, id, 0xffff0000);
    }
}

inline void Unk_84ef80_Say(Unk_23acc98_Message& message, u16 id, u8 pokeId, u8 other) {
    Unk_SetMessage(message, 1, id);
    Unk_AddValue(message, pokeId);
    Unk_AddValue(message, other);
}

// 0x710084ef80
// Ends a condition, with the message for it.
void Unk_84ef80(void* a0, void* object, u32 condition) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    u8 pokeId = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
    u8 other = Unk_7cb490(pokeId);
    Unk_85cfe0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_4 = condition;
    arg.field_8[0] = pokeId;
    arg.field_26 = 1;
    arg.field_2b = 1;
    switch (condition) {
        case 1:
            Unk_84ef80_Say(arg.field_2c, 0xf1, pokeId, other);
            break;
        case 2:
            Unk_84ef80_Say(arg.field_2c, 0xee, pokeId, other);
            break;
        case 3:
            Unk_84ef80_Say(arg.field_2c, 0xf2, pokeId, other);
            break;
        case 4:
            Unk_84ef80_Say(arg.field_2c, 0xf0, pokeId, other);
            break;
        case 5:
            Unk_84ef80_Say(arg.field_2c, 0xef, pokeId, other);
            break;
    }
    Unk_82c6b0_Result out;
    Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), reinterpret_cast<Unk_819c80_Out*>(&out),
               &arg);
}

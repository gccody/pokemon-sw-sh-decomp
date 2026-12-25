// Scope: common
// Battle event handlers of moves, 0x7100866060 to 0x710087b370. Placeholder
// names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Unk_86dd10.h"

// 0x7100866060
void Unk_866060(void* self, u8 place) {
    u32 pokeId = Unk_Value(self, 2);
    if (Unk_Place(self, pokeId) != place)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    Unk_8401a0_Arg check;
    check.field_0 = poke;
    check.field_8 = 1;
    if (Unk_81abd0(Unk_Flow(self), check))
        return;
    if (Unk_7f0670(poke, 3)) {
        Unk_839560_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = place;
        arg.field_2.Unk_Clear();
        arg.field_2.Unk_Add(7);
        Unk_81a1d0(Unk_Flow(self), arg);
        return;
    }
    u64 value;
    u32 a = Unk_Work(self, 6);
    u32 b = Unk_Work(self, 5);
    Unk_7f8bc0(&value, a, b);
    Unk_836520_Arg arg;
    arg.field_0 = 0x1f;
    arg.field_1 = pokeId;
    arg.field_4 = 5;
    arg.field_10 = 4;
    if (Unk_819730(self, place) >= 2)
        arg.field_8 = Unk_7f88a0(static_cast<u8>(value) >> 3);
    else
        arg.field_8 = Unk_7f8810(static_cast<u8>(value) >> 3);
    Unk_819d00(Unk_Flow(self), arg);
}

// 0x71008661d0
void Unk_8661d0(void* self, u8 place) {
    u32 pokeId = Unk_Value(self, 2);
    if (Unk_Place(self, pokeId) != place)
        return;
    if (Unk_8401a0_Test(self, Unk_Poke(self, pokeId)))
        return;
    u64 value;
    u32 a = Unk_Work(self, 6);
    u32 b = Unk_Work(self, 5);
    Unk_7f8bc0(&value, a, b);
    Unk_84a910_Arg arg;
    arg.field_0 = (value >> 3) & 0x1f;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    arg.field_8 = 5;
    arg.field_18 = 1;
    arg.field_1a = 1;
    arg.field_c = 0xff;
    arg.field_d = 4;
    Unk_SetMessage(arg.field_1c, 2, 0x670);
    Unk_AddValue(arg.field_1c, static_cast<u8>(pokeId));
    Unk_819df0(Unk_Flow(self), arg);
}

// 0x71008694c0
void Unk_8694c0(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    u32 target = Unk_Value(self, 4);
    u32 place = Unk_7cc000(Unk_Flow(self)->field_0, target);
    if (Unk_8651b0(Unk_Flow(self)->field_30, place, 0) ||
        Unk_8651b0(Unk_Flow(self)->field_30, place, 1) ||
        Unk_8651b0(Unk_Flow(self)->field_30, place, 0x11)) {
        Unk_839560_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = place;
        arg.field_2.Unk_Clear();
        arg.field_2.Unk_Add(0);
        arg.field_2.Unk_Add(1);
        arg.field_2.Unk_Add(17);
        Unk_81a1d0(Unk_Flow(self), arg);
        Unk_8643c0_Arg other;
        other.field_0 = 1;
        Unk_81aab0(Unk_Flow(self), other);
    }
}

// 0x710086c610
void Unk_86c610(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = Unk_Flow(self);
    u32 user = Unk_7e9830(flow->field_30, 2);
    if (user != pokeId ||
        Unk_7e9830(flow->field_30, 0x12) !=
            Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(flow->field_40)) ||
        Unk_Value(self, 0x71) != 0)
        return;
    if (Unk_Work(self, 6) == 0)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    if (Unk_Source(self) != Unk_Value(self, 0x12))
        return;
    u32 flag = Unk_Value(self, 0x59);
    if (Unk_7ef770(poke, 0x28)) {
        Unk_836520_Arg arg;
        arg.field_4 = 6;
        Unk_7f7770(6, poke, &arg.field_8);
        arg.field_1 = pokeId;
        arg.field_0 = pokeId;
        arg.field_15 = 1;
        Unk_SetMessage(arg.field_18, 2, 0x1e8);
        Unk_AddValue(arg.field_18, user);
        Unk_819d00(flow, arg);
    } else if (flag != 0) {
        return;
    }
    {
        Unk_85cfe0_Arg arg;
        arg.field_4 = 0x1a;
        arg.field_26 = 1;
        arg.field_8[0] = pokeId;
        arg.field_0 = pokeId;
        Unk_819c80(flow, &arg);
    }
    {
        Unk_85cfe0_Arg arg;
        arg.field_4 = 0x28;
        arg.field_26 = 1;
        arg.field_8[0] = pokeId;
        arg.field_0 = pokeId;
        Unk_819c80(flow, &arg);
    }
    Unk_868bf0(flow->field_30, Unk_Poke(self, pokeId), Unk_Source(self));
}

// 0x710086d260
void Unk_86d260(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = Unk_Flow(self);
    if (Unk_Value(self, 3) != pokeId)
        return;
    const Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    s32 count = Unk_Work(self, 0);
    u32 ratio = 1;
    for (s32 i = 0; i < count; ++i)
        ratio *= 2;
    if (Unk_7f05a0(poke, 7))
        ratio *= 2;
    Unk_81b500(flow, ratio);
    count++;
    Unk_SetWork(self, 0, count);
    if (static_cast<s32>(Unk_Work(self, 1)) > count)
        return;
    void* list = flow->field_30;
    u16 source = Unk_Source(self);
    const Unk_7eaac0_Pool* pool = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(list));
    Unk_7e9b00_Node* node = Unk_7eafc0(pool, 0, pokeId);
    while (node != nullptr) {
        if (Unk_7e9ba0_getField38(reinterpret_cast<const Unk_7e9ba0*>(node)) == source) {
            Unk_7e8d00(list, node);
            node = Unk_7eafc0(pool, 0, pokeId);
        } else {
            node = Unk_7eb050(pool, node, false);
        }
    }
}

// 0x710086eca0
void Unk_86eca0(void* self, u8 pokeId) {
    u32 user = Unk_Value(self, 3);
    if (user != pokeId || Unk_81b090(Unk_Flow(self), pokeId))
        return;
    u32 target = Unk_Value(self, 6);
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    Unk_7ee6b0* other = Unk_Poke(self, target);
    u16 item = Unk_86dd10_Item(poke);
    u16 otherItem = Unk_86dd10_Item(other);
    if (item == 0 && otherItem == 0)
        return;
    u16 species = Unk_890010_Species(poke);
    u16 otherSpecies = Unk_890010_Species(other);
    if (Unk_7f7b30(item) || Unk_7f7b30(otherItem) || Unk_81af00(species, otherItem) ||
        Unk_81af00(otherSpecies, item) || Unk_81af00(species, item) ||
        Unk_81af00(otherSpecies, otherItem))
        return;
    Unk_854b80_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = target;
    arg.field_2 = 1;
    Unk_SetMessage(arg.field_4, 2, 0x398);
    Unk_AddValue(arg.field_4, user);
    if (otherItem != 0) {
        Unk_SetMessage(arg.field_4c, 2, 0x39c);
        Unk_AddValue(arg.field_4c, user);
        Unk_AddValue(arg.field_4c, otherItem);
    }
    if (item != 0) {
        Unk_SetMessage(arg.field_28, 2, 0x39c);
        Unk_AddValue(arg.field_28, static_cast<u8>(target));
        Unk_AddValue(arg.field_28, item);
    }
    Unk_81a550(Unk_Flow(self), arg);
    Unk_SetValue(self, 0x78, 1);
}

// 0x710086fe60
void Unk_86fe60(void* self, u64 /*pokeId*/, bool flag) {
    u32 count = Unk_Value(self, 5);
    for (u32 i = 0; i < count; ++i) {
        u32 id = Unk_Value(self, 6 + i);
        Unk_853f20_Arg arg;
        arg.field_0 = Unk_Place(self, id);
        arg.field_5 = flag;
        arg.field_1.Unk_Fill(Unk_7eb300);
        Unk_81a210(Unk_Flow(self), arg);
    }
}

// 0x7100870270
void Unk_870270(void* self, u8 pokeId, const Unk_7ee6b0* poke, u16 message) {
    u8 id = Unk_7ee6b0_getField7d(poke);
    bool changed = Unk_86ff60(self, id, false);
    bool has = Unk_7f0aa0(poke, 7);
    if (changed || has) {
        {
            Unk_857650_arg2 a;
            a.field_0 = id;
            a.field_4 = 7;
            Unk_81a0a0(Unk_Flow(self), &a);
        }
        Unk_855ba0_Arg b;
        b.field_0 = id;
        b.field_1 = 3;
        b.field_2 = 0;
        Unk_81a6b0(Unk_Flow(self), b);
    }
    {
        Unk_840b50_Arg arg;
        arg.field_0 = pokeId;
        Unk_SetMessage(arg.field_4, 2, message);
        Unk_AddValue(arg.field_4, id);
        Unk_81a030(Unk_Flow(self), arg);
    }
    Unk_839560_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = Unk_Place(self, Unk_7ee6b0_getField7d(poke));
    arg.field_2.Unk_Fill(Unk_7eb300);
    Unk_81a1d0(Unk_Flow(self), arg);
}

// 0x7100876990
void Unk_876990(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    static const u32 stats[] = {1, 2, 5, 3, 4, 6, 7};
    u32 count = 0;
    for (u32 stat : stats) {
        s32 v = Unk_7eef50(poke, stat);
        if (v > 6)
            count += v - 6;
    }
    if (count != 0)
        Unk_SetValue(self, 0x33, Unk_Value(self, 0x33) + count * 20);
}

inline void Unk_877720_Cure(void* self, u8 pokeId, u8 otherId, u32 condition) {
    Unk_85cfe0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_26 = 1;
    arg.field_8[0] = otherId;
    arg.field_4 = condition;
    arg.field_2b = 1;
    Unk_819c80(Unk_Flow(self), &arg);
}

// 0x7100877720
bool Unk_877720(void* self, u8 pokeId, u8 otherId, void* object) {
    Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(object);
    if (Unk_7ef4c0(poke, 0x22) || !Unk_8401a0_Test(self, poke))
        return false;
    {
        Unk_836520_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = otherId;
        arg.field_4 = 0x20;
        arg.field_8 = Unk_7f8810(pokeId);
        Unk_SetMessage(arg.field_18, 2, 0x5fa);
        Unk_AddValue(arg.field_18, otherId);
        Unk_819d00(Unk_Flow(self), arg);
    }
    if (Unk_7ef4c0(poke, 0x1f))
        Unk_877720_Cure(self, pokeId, otherId, 0x1f);
    if (Unk_7ef4c0(poke, 0x21))
        Unk_877720_Cure(self, pokeId, otherId, 0x21);
    return true;
}

struct Unk_87ae00_Arg {
    Unk_7ee6b0* field_0;
    Unk_7ee6b0* field_8;
    u32 field_10;
    u64 field_18;
    u8 field_20 = 0;
    u32 field_24 = 0;
    u32 field_28 = 0;
};

inline void Unk_87ae00_Give(void* self, u8 pokeId, u8 otherId) {
    Unk_836520_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = otherId;
    arg.field_4 = 0x16;
    arg.field_8 = Unk_7f7940(pokeId, pokeId);
    Unk_819d00(Unk_Flow(self), arg);
}

inline bool Unk_87ae00_Can(void* self, Unk_7ee6b0* poke, Unk_7ee6b0* other) {
    u8 id = Unk_7ee6b0_getField7d(poke);
    Unk_87ae00_Arg arg;
    arg.field_0 = poke;
    arg.field_8 = other;
    arg.field_10 = 0x16;
    arg.field_18 = Unk_7f7940(id, id);
    return Unk_819cc0(Unk_Flow(self), &arg);
}

// 0x710087ae00
void Unk_87ae00(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    u32 target = Unk_Value(self, 6);
    Unk_7ee6b0* other = Unk_Poke(self, target);
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    if (Unk_7f0670(poke, 7) || Unk_7f0670(other, 7))
        return;
    if (!Unk_819a30(Unk_Flow(self), pokeId) || !Unk_819a30(Unk_Flow(self), target))
        return;
    if (!Unk_87ae00_Can(self, other, poke) || !Unk_87ae00_Can(self, poke, other))
        return;
    Unk_87ae00_Give(self, target, pokeId);
    Unk_87ae00_Give(self, pokeId, target);
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_SetMessage(arg.field_4, 1, 0x193);
    Unk_81a030(Unk_Flow(self), arg);
}

// 0x710087b370
void Unk_87b370(void* self, u8 pokeId) {
    u32 user = Unk_Value(self, 3);
    if (user != pokeId)
        return;
    u32 target = Unk_Value(self, 6);
    Unk_7ee6b0* poke = Unk_Poke(self, target);
    if (!Unk_7f0c00(poke, 1, -1))
        return;
    u32 value = Unk_7eef50(poke, 8);
    {
        Unk_84a910_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = 1;
        arg.field_2 = target;
        arg.field_8 = 1;
        arg.field_c = 0xff;
        arg.field_16 = 1;
        arg.field_17 = 1;
        Unk_819df0(Unk_Flow(self), arg);
    }
    if (value != 0) {
        Unk_84dde0_Arg arg;
        arg.field_2 = pokeId;
        arg.field_3 = target;
        arg.field_0 = value;
        arg.field_4 = 0;
        Unk_SetMessage(arg.field_8, 2, 0x20c);
        Unk_AddValue(arg.field_8, user);
        Unk_819b40(Unk_Flow(self), arg);
    }
    Unk_SetValue(self, 0x78, 1);
}

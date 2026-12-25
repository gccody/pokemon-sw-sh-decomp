// Scope: common
// Battle event handlers, 0x7100883aa0 to 0x7100889fa0. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Unk_86dd10.h"

// 0x7100883aa0
void Unk_883aa0(void* self, u8 pokeId) {
    u8 ids[5];
    u8 found[5];
    u32 ability;
    u8 other;
    u8 user = Unk_Value(self, 2);
    if (user == pokeId) {
        Unk_7f98e0_Query query;
        Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 2,
                       Unk_81bf40(Unk_Flow(self), pokeId));
        u8 count = Unk_81c1b0(Unk_Flow(self), reinterpret_cast<const Unk_7f98e0_Arg*>(&query), ids);
        u8 n = 0;
        for (u32 i = 0; i < count; ++i) {
            if (!Unk_7eb490(Unk_7eef50(Unk_Poke(self, ids[i]), 0x12)))
                found[n++] = ids[i];
        }
        if (n == 0) {
            Unk_SetWork(self, 0, 1);
            ability = 0;
            other = 0x1f;
        } else {
            u8 index = n == 1 ? 0 : Unk_7f7690(n);
            Unk_7ee6b0* poke = Unk_Poke(self, found[index]);
            ability = Unk_7eef50(poke, 0x12);
            other = Unk_7ee6b0_getField7d(poke);
        }
    } else {
        other = user;
        if (Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), other, pokeId) ||
            Unk_Work(self, 0) != 1 || Unk_8198c0(Unk_Flow(self), other) == 5)
            return;
        ability = Unk_7eef50(Unk_Poke(self, other), 0x12);
        if (Unk_7eb490(ability))
            return;
    }
    if (pokeId == 0x1f || ability == 0)
        return;
    Unk_856ad0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = pokeId;
    arg.field_4 = ability;
    arg.field_a = 1;
    arg.field_b = 1;
    Unk_SetMessage(arg.field_c, 2, 0x204);
    Unk_AddValue(arg.field_c, other);
    Unk_AddValue(arg.field_c, ability);
    Unk_81a4a0(Unk_Flow(self), arg);
}

// How strong a move is taken to be.
inline u8 Unk_883ee0_Power(u32 move) {
    if (Unk_780d70(move) == 0)
        return 1;
    u8 power = Unk_780d10(move);
    if (power != 1)
        return power;
    if (Unk_780da0(move) == 9)
        return 0x96;
    if (move == 0x44 || move == 0xf3 || move == 0x170)
        return 0x78;
    return 0x50;
}

struct Unk_883ee0_Entry {
    u8 field_0;
    u32 field_4;
};

// 0x7100883ee0
void Unk_883ee0(void* self, u8 pokeId) {
    if (Unk_Value(self, 2) != pokeId)
        return;
    Unk_883ee0_Entry list[5];
    u8 ids[5];
    u8 count = Unk_81c100(Unk_Flow(self), pokeId, ids);
    if (count == 0)
        return;
    u8 best = 0;
    u8 n = 0;
    for (u32 i = 0; i < count; ++i) {
        Unk_7ee6b0* poke = Unk_Poke(self, ids[i]);
        u8 moves = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
        for (u8 j = 0; j < moves; ++j) {
            u32 move = Unk_7efef0(poke, j);
            u8 power = Unk_883ee0_Power(move);
            if (power < best)
                continue;
            if (power > best) {
                best = power;
                n = 0;
            }
            list[n].field_0 = Unk_7ee6b0_getField7d(poke);
            list[n].field_4 = move;
            n++;
        }
    }
    if (n == 0)
        return;
    Unk_819a80(Unk_Flow(self), pokeId);
    u8 index = Unk_7f7690(n);
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_SetMessage(arg.field_4, 2, 0x24a);
    Unk_AddValue(arg.field_4, list[index].field_0);
    Unk_AddValue(arg.field_4, list[index].field_4);
    Unk_81a030(Unk_Flow(self), arg);
    Unk_819ac0(Unk_Flow(self), pokeId);
}

// 0x7100884340
void Unk_884340(void* self, u8 pokeId) {
    u32 user = Unk_Value(self, 2);
    if (user != pokeId)
        return;
    u8 ids[5];
    u8 count = Unk_81c100(Unk_Flow(self), pokeId, ids);
    u16 items[5];
    u8 found[5];
    u8 n = 0;
    for (u32 i = 0; i < count; ++i) {
        items[i] = Unk_86dd10_Item(Unk_Poke(self, ids[i]));
        if (items[i] != 0)
            found[n++] = i;
    }
    if (n == 0)
        return;
    Unk_819a80(Unk_Flow(self), pokeId);
    for (u32 i = 0; i < n; ++i) {
        Unk_840b50_Arg arg;
        if (i == 0) {
            Unk_SetMessage(arg.field_4, 2, 0x252);
            Unk_AddValue(arg.field_4, user);
        } else {
            Unk_SetMessage(arg.field_4, 1, 0x10e);
        }
        u8 index = found[i];
        Unk_AddValue(arg.field_4, ids[index]);
        Unk_AddValue(arg.field_4, items[index]);
        Unk_81a030(Unk_Flow(self), arg);
    }
    Unk_819ac0(Unk_Flow(self), pokeId);
}

// The form Wishiwashi goes back to from `form`: the one its school was in.
inline u8 Unk_8895f0_Next(u8 form) {
    switch (form) {
        case 0:
            return 0;
        case 1:
            return 0;
        case 2:
            return 2;
        case 3:
            return 2;
    }
    return 0;
}

// 0x71008895f0
void Unk_8895f0(void* self, u8 pokeId) {
    if (Unk_Value(self, 2) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    if (Unk_890010_Species(poke) != 0x22b ||
        Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(poke)))
        return;
    Unk_8557b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = Unk_8895f0_Next(poke->field_33d);
    Unk_SetMessage(arg.field_8, 1, 0xd1);
    Unk_81aa70(Unk_Flow(self), arg);
}

// 0x7100889930
void Unk_889930(void* self, u8 pokeId) {
    if (Unk_Value(self, 2) != pokeId)
        return;
    Unk_839560_Arg arg;
    arg.field_6 = true;
    arg.field_0 = pokeId;
    arg.field_1 = 3;
    arg.field_2.Unk_Clear();
    arg.field_2.Unk_Add(0);
    arg.field_2.Unk_Add(1);
    arg.field_2.Unk_Add(17);
    Unk_81a1d0(Unk_Flow(self), arg);
}

// 0x7100889fa0
void Unk_889fa0(void* self, u8 pokeId) {
    if (Unk_Value(self, 4) != pokeId || Unk_Value(self, 0x4d) != 0)
        return;
    Unk_7f98e0_Query query;
    u8 ids[5];
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&query), 3, Unk_81bf40(Unk_Flow(self), pokeId));
    u8 count = Unk_81c1b0(Unk_Flow(self), reinterpret_cast<const Unk_7f98e0_Arg*>(&query), ids);
    u8 found[5];
    u8 n = 0;
    for (u32 i = 0; i < count; ++i) {
        Unk_7ee6b0* poke = Unk_Poke(self, ids[i]);
        if (Unk_7f0b30(poke) == 0x19 &&
            !Unk_7f2e70_check(reinterpret_cast<const Unk_7f2e70*>(poke)))
            found[n++] = Unk_7ee6b0_getField7d(poke);
    }
    if (n == 0)
        return;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_8 = 5;
    arg.field_c = 0xff;
    arg.field_14 = 1;
    arg.field_16 = 1;
    arg.field_1 = n;
    memcpy(&arg.field_2, found, n);
    Unk_819df0(Unk_Flow(self), arg);
}

// Scope: common
// Battle event handlers of abilities and what they share, 0x7100856ff0 to
// 0x710085ada0. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Holder.h"

// What Unk_838b70 is given, and where its answer goes. Both are parameters by
// value of the inline function that calls it: the two calls of 0x7100856ff0
// don't share their stack slots, as two calls' locals would.
struct Unk_838b70_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;

    Unk_838b70_Arg(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
        field_4 = 0;
        field_0 = arg0;
        field_1 = arg1;
        field_2 = arg2;
        field_3 = arg3;
    }
    Unk_838b70_Arg(const Unk_838b70_Arg& other);
};
PKMN_SIZE_ASSERT(Unk_838b70_Arg, 0x5);
struct Unk_838b70_Result {
    Unk_838b70_Result() {}
    Unk_838b70_Result(const Unk_838b70_Result& other);
};

inline void Unk_856ff0_Show(const Unk_23acc98* self,
                            Unk_838b70_Arg arg,
                            Unk_838b70_Result result,
                            const void* message) {
    Unk_838b70(Unk_7e0080_Get200(Unk_23acc98_Holder(self)), &result, &arg);
    Unk_80dd60(Unk_23acc98_Field20(self), static_cast<const Unk_23acc98_Message*>(message));
}

// 0x7100856ff0
void Unk_856ff0(void* a0, u8 pokeId, u8 b, u8 c, u8 d, void* message, bool flag) {
    const Unk_7ee6b0* poke = reinterpret_cast<const Unk_7ee6b0*>(Unk_82ab10(a0, pokeId));
    const Unk_23acc98* self = static_cast<const Unk_23acc98*>(a0);
    if (!flag) {
        Unk_856ff0_Show(self, Unk_838b70_Arg(b, c, d, pokeId), Unk_838b70_Result(), message);
    } else {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), poke);
        Unk_856ff0_Show(self, Unk_838b70_Arg(b, c, d, pokeId), Unk_838b70_Result(), message);
        Unk_810b00(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), poke);
    }
}

inline bool Unk_859570_Has(const Unk_7ee6b0* poke, u32 condition) {
    switch (condition) {
        case 0x2e:
            return Unk_7ef6a0(poke) != 0 || Unk_7ef4c0(poke, 6);
        case 0x2d:
            return Unk_7ef6a0(poke) != 0;
        case 0x2f:
            return Unk_7f7f90(poke) != 0;
        default:
            return Unk_7ef4c0(poke, condition);
    }
}

// 0x7100859570
bool Unk_859570(void* self, u8 pokeId, u32 condition, u32 message) {
    if (Unk_Value(self, 2) != pokeId)
        return false;
    if (!Unk_859570_Has(Unk_Poke(self, pokeId), condition))
        return false;
    Unk_85cfe0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_28 = message;
    arg.field_4 = condition;
    arg.field_26 = 1;
    arg.field_8[0] = pokeId;
    bool done = Unk_819c80(Unk_Flow(self), &arg);
    if (done)
        Unk_SetValue(self, 0x50, 1);
    return done;
}

inline u8 Unk_859c10_Empty(void* self, u8 pokeId) {
    const Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    u32 count = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
    for (u32 i = 0; i < count; ++i) {
        if (Unk_7f0130(poke, i) == 0)
            return i;
    }
    return 4;
}

inline u8 Unk_859c10_Used(void* self, u8 pokeId) {
    const Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    u32 count = Unk_7efe00_getField33c(reinterpret_cast<const Unk_7efe00*>(poke));
    for (u32 i = 0; i < count; ++i) {
        if (Unk_7f00f0(poke, i) != 0)
            return i;
    }
    return 4;
}

// 0x7100859c10
u8 Unk_859c10(void* self, u8 pokeId, bool any) {
    const Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    u8 slot = Unk_7f0540(poke, Unk_7f2540_getField350(reinterpret_cast<const Unk_7f2540*>(poke)));
    if (slot != 4 && Unk_7f0130(poke, slot) == 0)
        return slot;
    slot = Unk_859c10_Empty(self, pokeId);
    if (slot == 4 && any)
        slot = Unk_859c10_Used(self, pokeId);
    return slot;
}

// 0x710085a490
void Unk_85a490(void* self, u32 a1, u32 move, u32 message) {
    u8 pokeId = a1;
    if (Unk_Work(self, 0) != 0)
        return;
    u32 user = Unk_Value(self, 2);
    if (user != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    u32 part = Unk_7f79e0(
        poke,
        Unk_7f7ae0_call(
            Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(Unk_Flow(self)->field_40)), 6),
        true);
    u16 value = part << (Unk_Value(self, 0x60) != 0);
    {
        Unk_82ec20_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_4 = message;
        arg.field_2 = value;
        Unk_SetMessage(arg.field_c, 2, 0x4d0);
        Unk_AddValue(arg.field_c, user);
        Unk_AddValue(arg.field_c, Unk_Source(self));
        Unk_819b00(Unk_Flow(self), arg);
    }
    if (Unk_767130(reinterpret_cast<void*>(
                       Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(poke))),
                   move) == 2) {
        Unk_836520_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_4 = 6;
        Unk_7f7770(6, poke, &arg.field_8);
        Unk_819d00(Unk_Flow(self), arg);
    }
    Unk_SetValue(self, 0x50, 1);
    Unk_SetWork(self, 0, 1);
}

// 0x710085ada0
void Unk_85ada0(void* self, u8 pokeId) {
    const Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    u8 stats[5];
    u32 count = 0;
    for (u32 stat = 1; stat <= 5; ++stat) {
        if (Unk_7f0c00(poke, stat, 1))
            stats[count++] = stat;
    }
    if (count == 0)
        return;
    u32 stat = stats[Unk_7f7690(count)];
    if (Unk_Value(self, 2) != pokeId)
        return;
    u8 steps = 2 << (Unk_Value(self, 0x60) != 0);
    Unk_84a910_Arg arg;
    arg.field_1 = 1;
    arg.field_0 = pokeId;
    arg.field_2 = pokeId;
    arg.field_8 = stat;
    arg.field_c = steps;
    arg.field_e = 0xcf;
    if (Unk_819df0(Unk_Flow(self), arg))
        Unk_SetValue(self, 0x50, 1);
}

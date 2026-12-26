// Scope: common
// What an item used in battle does (0x7100849aa0): the class Unk_23ae060 (its
// constructor is in src/unsorted/ctor/Unk_849a70.cpp), whose functions each
// do one thing an item can, listed in the table 0x71023ade98. Placeholder
// names: rename once the class is known.
#include "unsorted/unk_82e410/Sections.h"
struct Unk_7fc430_Party;
struct Unk_80e190;
struct Unk_80e1d0;
struct Unk_80e230;
struct Unk_82ad50;
struct Unk_849d50_Out;
bool Unk_7ef540_call(void* self);
bool Unk_7f0c00(const Unk_7ee6b0* self, u32 stat, s32 direction);
u32 Unk_7f79e0(Unk_7ee6b0* self, u32 divisor, bool check);
bool Unk_7f7b00(u16);
u64 Unk_7f87a0(u8 index, u8 b);
u32 Unk_7fc550(const Unk_7fc430_Party*, u8);
u8 Unk_7cbf20(const Unk_7c2d80_Main*, u8);
void Unk_7cc300(const Unk_7c2d80_Main*, const Unk_7ee6b0*, u16);
void Unk_80e190_call(const Unk_80e190* self, u32 id);
void Unk_80e1d0_call(const Unk_80e1d0* self, u32 message, u32 arg2, u32 arg3);
void Unk_80e230_call(const Unk_80e230* self, u32 message, u32 arg2);
bool Unk_80f100(const Unk_80e920_Self* self, u32 pos, u32 kind, const u64* value);
void Unk_80f730(const Unk_80e920_Self* self, const Unk_7ee6b0* poke, u32 flag);
void Unk_812820(const Unk_811d90_Self*, u32, u32, void*);
void Unk_816500(void* que, u16 pos, u16 id, ...);
struct Unk_81c460_Arg {
    u8 field_0;
    u16 field_2;
    Unk_840b50_List field_4;
    Unk_81c460_Arg() : field_0(0x1f), field_2(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_4));
    }
};
PKMN_OFFSET_ASSERT(Unk_81c460_Arg, field_4, 0x4);
struct Unk_84ae40_Arg {
    u8 field_0;
    u32 field_4;
    Unk_840b50_List field_8;
    Unk_84ae40_Arg() : field_0(0x1f), field_4(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_8));
    }
};
PKMN_OFFSET_ASSERT(Unk_84ae40_Arg, field_8, 0x8);
void Unk_81c460(Unk_23acbb8* self, Unk_23acc98_Result& result, const Unk_81c460_Arg& arg);
void* Unk_82ac20(const Unk_23acc98*, u8);
u32 Unk_82ad50_call(const Unk_82ad50*, void*);
void Unk_840b50(Unk_23adad8* self, Unk_23acc98_Result& result, const Unk_840b50_Arg& arg);
void Unk_8444b0(void*, u32);
void Unk_849d50(Unk_23acc98* self,
                void* poke,
                u32 item,
                u8* thrown,
                u8* caught,
                Unk_849d50_Out* result);
bool Unk_849f70(void*);
u8 Unk_84a350(Unk_23ae060* self, Unk_7ee6b0* poke, u16 item, s32 value, u32 condition);
u8 Unk_84a420(Unk_23ae060* self, Unk_7ee6b0* poke, u16 item, s32 value, u32 stat);
bool Unk_84a520(void* self, void* poke, u8 most, u32);
void Unk_84a910(Unk_23ae0a0* self, Unk_23acc98_Result& result, const Unk_84a910_Arg& arg);
void Unk_84ae40(void*, void*, void*);

// 0x7100849400
u8 Unk_23ae060::Unk_849400(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 2);
}

// 0x7100849410
u8 Unk_23ae060::Unk_849410(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 5);
}

// 0x7100849420
u8 Unk_23ae060::Unk_849420(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 4);
}

// 0x7100849430
u8 Unk_23ae060::Unk_849430(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 3);
}

// 0x7100849440
u8 Unk_23ae060::Unk_849440(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 1);
}

// 0x7100849450
u8 Unk_23ae060::Unk_849450(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 6);
}

// 0x7100849460
u8 Unk_23ae060::Unk_849460(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a350(this, poke, item, value, 7);
}

// 0x7100849470
u8 Unk_23ae060::Unk_849470(Unk_7ee6b0* poke, u16, s32, u8) {
    u32 side = Unk_82abe0(this, poke);
    u64 turns = Unk_7f87a0(0x1f, 5);
    if (!Unk_80f100(Unk_View(this), side, 3, &turns))
        return false;
    Unk_812820(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(this)), side, 3, &turns);
    Unk_23acc98_Result out;
    Unk_840b50_Arg arg;
    arg.field_0 = 0x1f;
    Unk_SetMessage(arg.field_4, 1, 0x9d);
    Unk_AddValue(arg.field_4, static_cast<u8>(side));
    Unk_840b50(Unk_7e0080_Getdc0(Unk_23acc98_Holder(this)), out, arg);
    return true;
}

// 0x7100849550
u8 Unk_23ae060::Unk_849550(Unk_7ee6b0* poke, u16 item, s32, u8) {
    if (!Unk_7ef2b0_call(poke))
        return false;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    u32 points;
    switch (Unk_7f7ae0_call(item, 0x42)) {
        case 0xff:
            points = Unk_7eef50(poke, 0xf);
            break;
        case 0xfe:
            points = Unk_7f79e0(poke, 2, false);
            break;
        case 0xfd:
            points = Unk_7f79e0(poke, 4, false);
            break;
        default:
            points = Unk_7f7ae0_call(item, 0x42);
            break;
    }
    Unk_23acc98_Result out;
    Unk_81c460_Arg arg;
    arg.field_0 = pokeId;
    arg.field_2 = points;
    Unk_SetMessage(arg.field_4, 2, 4);
    Unk_AddValue(arg.field_4, pokeId);
    Unk_81c460(Unk_7e0080_Getf20(Unk_23acc98_Holder(this)), out, arg);
    return true;
}

// 0x7100849660
u8 Unk_23ae060::Unk_849660(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 1);
}

// 0x7100849670
u8 Unk_23ae060::Unk_849670(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 2);
}

// 0x7100849680
u8 Unk_23ae060::Unk_849680(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 3);
}

// 0x7100849690
u8 Unk_23ae060::Unk_849690(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 4);
}

// 0x71008496a0
u8 Unk_23ae060::Unk_8496a0(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 5);
}

// 0x71008496b0
u8 Unk_23ae060::Unk_8496b0(Unk_7ee6b0* poke, u16 item, s32 value, u8) {
    return Unk_84a420(this, poke, item, value, 6);
}

// 0x71008496c0
u8 Unk_23ae060::Unk_8496c0(Unk_7ee6b0* poke, u16, s32, u8) {
    if (Unk_7f05a0(poke, 9))
        return false;
    Unk_80f730(Unk_View(this), poke, 9);
    const Unk_80e230* view = static_cast<const Unk_80e230*>(Unk_23acc98_Field20(this));
    Unk_80e230_call(view, 0x582, Unk_7ee6b0_getField7d(poke));
    return true;
}

// 0x7100849860
u8 Unk_23ae060::Unk_849860(Unk_7ee6b0* poke, u16 item, s32, u8) {
    return Unk_84a520(this, poke, Unk_7f7ae0_call(item, 0x43), 0);
}

// What an item heals: a part of the most, all of it or so many points.
static inline u32 Unk_8498b0_Points(Unk_7ee6b0* poke, u16 item) {
    u32 value = Unk_7f7ae0_call(item, 0x42);
    switch (value) {
        case 0xff:
            return Unk_7eef50(poke, 0xf);
        case 0xfe:
            return Unk_7f79e0(poke, 2, true);
        case 0xfd:
            return Unk_7f79e0(poke, 4, true);
        default:
            return value;
    }
}

// 0x71008498b0
u8 Unk_23ae060::Unk_8498b0(Unk_7ee6b0* poke, u16 item, s32, u8) {
    if (Unk_7ef540_call(poke) || Unk_7ef2b0_call(poke))
        return false;
    u32 points = Unk_8498b0_Points(poke, item);
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    {
        Unk_23acc98_Result out;
        Unk_82ec20_Arg arg;
        arg.field_0 = pokeId;
        arg.field_1 = pokeId;
        arg.field_a = true;
        arg.field_2 = points;
        Unk_SetMessage(arg.field_c, 2, 0x20c);
        Unk_AddValue(arg.field_c, pokeId);
        Unk_82ec20(Unk_7e0080_Get16e0(Unk_23acc98_Holder(this)), out, arg);
    }
    if (static_cast<u8>(~Unk_82ad50_call(reinterpret_cast<const Unk_82ad50*>(this), poke)) == 0) {
        u8 id = Unk_7ee6b0_getField7d(poke);
        Unk_23acc98_Result out;
        Unk_84ae40_Arg arg;
        arg.field_0 = id;
        arg.field_4 = 1;
        Unk_SetMessage(arg.field_8, 1, 0x108);
        Unk_AddValue(arg.field_8, id);
        Unk_AddValue(arg.field_8, Unk_7cb490(id));
        Unk_84ae40(Unk_7e0080_Getca0(Unk_23acc98_Holder(this)), &out, &arg);
    }
    return true;
}

// What an item can do: which of its values says so, whether it's for a
// Pokemon that is out (1), and the function that does it.
struct Unk_849aa0_Effect {
    u32 field_0;
    u32 field_4;
    u8 (Unk_23ae060::*field_8)(Unk_7ee6b0* poke, u16 item, s32 value, u8 slot);
};
PKMN_OFFSET_ASSERT(Unk_849aa0_Effect, field_4, 0x4);
// 0x710084a070's first argument is never set: something empty, by value.
struct Unk_84a070_Tag {};
bool Unk_84a070(Unk_84a070_Tag, u32 item, u8 state, u8 position);
struct Unk_849aa0_Result {
    u8 field_0;  // 1 to flee, 2 when a ball caught
    u8 field_1;  // whether the item is used up
    u8 field_2;  // whether it was a ball
};
PKMN_OFFSET_ASSERT(Unk_849aa0_Result, field_2, 0x2);
struct Unk_849aa0_Arg {
    Unk_7ee6b0* field_0;  // whose trainer uses it
    u16 field_8;          // the item
    u8 field_a;           // a move's slot
    u8 field_b;           // the Pokemon it's used on
    Unk_849d50_Out* field_10;
};
PKMN_OFFSET_ASSERT(Unk_849aa0_Arg, field_10, 0x10);
extern const Unk_849aa0_Effect Unk_23ade98[19];
const Unk_849aa0_Effect Unk_23ade98[19] = {
    {0x1a, 0, &Unk_23ae060::Unk_849400}, {0x1b, 0, &Unk_23ae060::Unk_849410},
    {0x1c, 0, &Unk_23ae060::Unk_849420}, {0x1d, 0, &Unk_23ae060::Unk_849430},
    {0x1e, 0, &Unk_23ae060::Unk_849440}, {0x1f, 0, &Unk_23ae060::Unk_849450},
    {0x20, 0, &Unk_23ae060::Unk_849460}, {0x21, 1, &Unk_23ae060::Unk_849470},
    {0x22, 0, &Unk_23ae060::Unk_849550}, {0x26, 1, &Unk_23ae060::Unk_849660},
    {0x27, 1, &Unk_23ae060::Unk_849670}, {0x28, 1, &Unk_23ae060::Unk_849680},
    {0x29, 1, &Unk_23ae060::Unk_849690}, {0x2a, 1, &Unk_23ae060::Unk_8496a0},
    {0x2b, 1, &Unk_23ae060::Unk_8496b0}, {0x2c, 1, &Unk_23ae060::Unk_8496c0},
    {0x2f, 0, &Unk_23ae060::Unk_849740}, {0x30, 0, &Unk_23ae060::Unk_849860},
    {0x31, 0, &Unk_23ae060::Unk_8498b0},
};
static inline bool Unk_IsNone(u8 position) {
    return position == 5;
}
// 0x7100849aa0
void Unk_849aa0(Unk_23ae060* self, Unk_849aa0_Result* result, const Unk_849aa0_Arg* arg) {
    result->field_0 = 0;
    result->field_1 = 0;
    result->field_2 = 0;
    u8 clientId = Unk_7cb490(Unk_7ee6b0_getField7d(arg->field_0));
    Unk_7ee6b0* target = nullptr;
    u8 state = 0;
    u32 position = 5;
    const u8 targetId = arg->field_b;
    if (targetId != 0x1f) {
        u8 owner = Unk_7cb490(targetId);
        u32 index = static_cast<u8>(
            Unk_7fc550(static_cast<const Unk_7fc430_Party*>(Unk_82ac20(self, owner)), targetId));
        u8 count = Unk_7cbf20(Unk_Main(self), owner);
        position = Unk_82abb0(self, targetId);
        state = index < count ? 0 : 2;
        target = reinterpret_cast<Unk_7ee6b0*>(Unk_82ab10(self, targetId));
    }
    Unk_80e1d0_call(static_cast<const Unk_80e1d0*>(Unk_23acc98_Field20(self)), 0x23, clientId,
                    arg->field_8);
    if (arg->field_8 == 0x34e) {
        Unk_80e190_call(static_cast<const Unk_80e190*>(Unk_23acc98_Field20(self)), 0x51);
        result->field_0 = 0;
        return;
    }
    if (Unk_7f7b00(arg->field_8)) {
        u8 thrown;
        u8 caught;
        Unk_7ee6b0* poke = arg->field_0;
        Unk_849d50_Out* out = arg->field_10;
        Unk_849d50(self, poke, arg->field_8, &thrown, &caught, out);
        result->field_0 = caught ? 2 : 0;
        result->field_1 = thrown;
        result->field_2 = 1;
        return;
    }
    if (Unk_7f7ae0_call(arg->field_8, 0x10) == 3) {
        if (Unk_849f70(self)) {
            result->field_0 = 1;
            result->field_1 = 1;
            return;
        }
        Unk_80e190_call(static_cast<const Unk_80e190*>(Unk_23acc98_Field20(self)), 0x51);
        result->field_0 = 0;
        return;
    }
    if (!Unk_84a070(Unk_84a070_Tag(), arg->field_8, state, position)) {
        Unk_80e190_call(static_cast<const Unk_80e190*>(Unk_23acc98_Field20(self)), 0xdb);
        result->field_0 = 0;
        return;
    }
    Unk_8444b0(Unk_23acc98_Field8(self), arg->field_8);
    u16 effect = static_cast<u8>(position) == 5 ? 0xa1 : 0xa2;
    u16 at = Unk_816460(reinterpret_cast<u64>(Unk_23acc98_Field18(self)), effect);
    bool any = false;
    for (u32 i = 0; i < 19; ++i) {
        s32 value = Unk_7f7ae0_call(arg->field_8, Unk_23ade98[i].field_0);
        if (value != 0)
            any |= (self->*Unk_23ade98[i].field_8)(target, arg->field_8, value, arg->field_a) != 0;
    }
    u32 size = Unk_IsNone(position) ? 0xf : 3;
    if (any) {
        void* que = Unk_23acc98_Field18(self);
        if (Unk_IsNone(position))
            Unk_816500(que, at, effect, size);
        else
            Unk_816500(que, at, effect, position, size);
        result->field_1 = 1;
        Unk_7cc300(Unk_Main(self), target, arg->field_8);
    } else {
        Unk_80e190_call(static_cast<const Unk_80e190*>(Unk_23acc98_Field20(self)), 0x51);
    }
    result->field_0 = 0;
}

// 0x710084a070
// Whether the item can do anything to a Pokemon there.
bool Unk_84a070(Unk_84a070_Tag, u32 item, u8 state, u8 position) {
    if (state == 0 && position != 5)
        return true;
    if (state <= 1 && position != 5) {
        for (u32 i = 0; i < 19; ++i) {
            if (Unk_7f7ae0_call(item, Unk_23ade98[i].field_0) != 0) {
                if (Unk_23ade98[i].field_4 == 0)
                    return true;
                if (Unk_23ade98[i].field_4 == 1)
                    return true;
            }
        }
        return false;
    }
    for (u32 i = 0; i < 19; ++i) {
        if (Unk_7f7ae0_call(item, Unk_23ade98[i].field_0) != 0 && Unk_23ade98[i].field_4 == 0)
            return true;
    }
    return false;
}

// 0x710084a350
u8 Unk_84a350(Unk_23ae060* self, Unk_7ee6b0* poke, u16, s32, u32 condition) {
    if (Unk_7ef2b0_call(poke) || !Unk_7ef4c0(poke, condition))
        return false;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_82c6b0_Result out;
    Unk_85cfe0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_26 = 1;
    arg.field_8[0] = pokeId;
    arg.field_4 = condition;
    arg.field_2b = 0;
    Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), reinterpret_cast<Unk_819c80_Out*>(&out),
               &arg);
    return true;
}

// 0x710084a420
u8 Unk_84a420(Unk_23ae060* self, Unk_7ee6b0* poke, u16, s32 value, u32 stat) {
    if (static_cast<u8>(Unk_82abb0(self, Unk_7ee6b0_getField7d(poke))) == 5 ||
        Unk_7ef2b0_call(poke) || !Unk_7f0c00(poke, stat, value))
        return false;
    u8 pokeId = Unk_7ee6b0_getField7d(poke);
    Unk_23acc98_Result out;
    Unk_84a910_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 1;
    arg.field_2 = pokeId;
    arg.field_8 = stat;
    arg.field_c = value;
    arg.field_16 = 1;
    Unk_84a910(Unk_7e0080_Gete60(Unk_23acc98_Holder(self)), out, arg);
    return true;
}

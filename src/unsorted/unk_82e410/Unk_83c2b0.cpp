// Scope: common
// The place of an action in a turn (0x710083c2b0) and three of the kinds of
// moves Unk_8313d0 tells apart: how each goes through its targets.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_83c2b0_Info {
    void* field_0;
    u32 field_8;
    u8 _c[0x4c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_83c2b0_Info, field_58, 0x58);
struct Unk_83c2b0_Arg {
    Unk_83c2b0_Info* field_0;
    u8 field_8;
    u32 field_c;
};

inline u32 Unk_83c2b0_Kind(const Unk_23acc98* self, const Unk_83c2b0_Info* info) {
    switch (info->field_8) {
        case 0:
            return 5;
        case 1:
            return 1;
        case 2:
            return 4;
        case 3:
            return 5;
        case 4:
            if (Unk_82ac70_call(reinterpret_cast<const Unk_82ac70*>(self)) == 0 &&
                info->field_58 == 1) {
                break;
            }
            return 6;
        case 6:
            return 2;
        case 7:
            return 3;
        case 8:
            return 0;
        default:
            break;
    }
    return 1;
}
inline u32 Unk_83c2b0_Speed(const Unk_23acc98* self, const Unk_83c2b0_Info* info) {
    void* poke = info->field_0;
    if (poke == nullptr)
        return 0;
    return Unk_8076b0(Unk_23acc98_Field38(self), poke, 1);
}

// 0x710083c2b0
void Unk_83c2b0(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    u32* result = static_cast<u32*>(a1);
    const Unk_83c2b0_Arg& arg = *static_cast<const Unk_83c2b0_Arg*>(a2);
    if (Unk_82aca0(self, 0x4000) &&
        static_cast<u8>(Unk_82abe0(self, static_cast<const Unk_7ee6b0*>(arg.field_0->field_0))) ==
            1) {
        *result = 0;
        return;
    }
    if (arg.field_0->field_8 == 9) {
        *result = 0;
        return;
    }
    if (arg.field_0->field_8 == 0) {
        *result = Unk_82d930(2, 5, 0, 1, 0);
        return;
    }
    u8 first = arg.field_8;
    u32 kind = Unk_83c2b0_Kind(self, arg.field_0);
    u32 value = arg.field_c;
    u32 speed = Unk_83c2b0_Speed(self, arg.field_0);
    *result = Unk_82d930(first, kind, Unk_83c460(self, arg.field_0), value, speed);
}

struct Unk_83c5f0_Arg {
    u32 field_0;
    void* field_8;
    void* field_10;
};
struct Unk_83c7b0_Result {
    bool field_0;
    bool field_1;
};

// 0x710083c5f0
void Unk_83c5f0(void* a0, void* /*result*/, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_83c5f0_Arg& arg = *static_cast<const Unk_83c5f0_Arg*>(a2);
    u16 value =
        Unk_80a7e0(Unk_Rules(self), static_cast<const Unk_7ee6b0*>(arg.field_8), arg.field_0);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(arg.field_10));
    while (Unk_7ee6b0* poke = Unk_813140(static_cast<Unk_813130*>(arg.field_10))) {
        Unk_83c7b0_Arg hit;
        hit.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_8));
        hit.field_1 = Unk_7ee6b0_getField7d(poke);
        hit.field_4 = value;
        hit.field_2 = 0;
        hit.field_3 = 0;
        hit.field_8 = 0;
        Unk_83c7b0_Result out;
        Unk_83c7b0(Unk_7e0080_Get740(Unk_23acc98_Holder(self)),
                   reinterpret_cast<Unk_23acc98_Result&>(out), hit);
        if (out.field_0)
            Unk_SetDone(self);
        else if (!out.field_1)
            Unk_Failed(self);
    }
}

struct Unk_83d9e0_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
};
struct Unk_83b4f0_Arg {
    void* field_0;
    void* field_8;
    u32 field_10;
    u64 field_18;
    u8 field_20;
    u32 field_24;
    bool field_28;
    bool field_29;
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b4f0_Arg, field_2a, 0x2a);

// 0x710083d9e0
void Unk_83d9e0(void* a0, void* /*result*/, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_83d9e0_Arg& arg = *static_cast<const Unk_83d9e0_Arg*>(a2);
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_10)) == 0) {
        Unk_Failed(self);
        return;
    }
    u32 kind = Unk_780f80(*arg.field_0);
    Unk_780fe0_Packed turns = Unk_780fe0(*arg.field_0);
    bool any = false;
    Unk_813130_clearField4e(static_cast<Unk_813130*>(arg.field_10));
    while (Unk_7ee6b0* poke = Unk_813140(static_cast<Unk_813130*>(arg.field_10))) {
        Unk_23acc98_Result out;
        Unk_83b4f0_Arg in;
        u64 value;
        Unk_7f7df0(turns.field_0, static_cast<const Unk_7ee6b0*>(arg.field_8), &value);
        in.field_0 = arg.field_8;
        in.field_8 = poke;
        in.field_10 = kind;
        in.field_18 = value;
        in.field_20 = 0;
        in.field_24 = 0;
        in.field_28 = true;
        in.field_29 = true;
        in.field_2a = false;
        Unk_83b4f0(Unk_7e0080_Get820(Unk_23acc98_Holder(self)), &out, &in);
        if (out.field_0) {
            Unk_SetDone(self);
            any = true;
        }
    }
    if (!any && !Unk_23acc98_Data(self)->field_34)
        Unk_Failed(self);
}

struct Unk_83ead0_Arg {
    const u32* field_0;
    const Unk_7ee6b0* field_8;
    void* field_10;
};

inline bool Unk_83ead0_Hit(Unk_23acc98* self,
                           const Unk_7ee6b0* poke,
                           u16 value,
                           Unk_23acc98_Message& message) {
    Unk_82ec20_Arg hit;
    hit.field_1 = Unk_7ee6b0_getField7d(poke);
    hit.field_2 = value;
    hit.field_a = false;
    hit.field_7 = true;
    Unk_803cb0(&hit.field_c, &message);
    Unk_23acc98_Result out;
    Unk_82ec20(Unk_7e0080_Get16e0(Unk_23acc98_Holder(self)), out, hit);
    return out.field_0;
}

// 0x710083ead0
// Each target gets what Unk_80c8d0 says, with a message.
void Unk_83ead0(void* a0, void* /*result*/, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_83ead0_Arg& arg = *static_cast<const Unk_83ead0_Arg*>(a2);
    u32 move = *arg.field_0;
    const Unk_7ee6b0* attacker = arg.field_8;
    Unk_813130_clearField4e(static_cast<Unk_813130*>(arg.field_10));
    while (Unk_7ee6b0* poke = Unk_813140(static_cast<Unk_813130*>(arg.field_10))) {
        u16 value = Unk_80c8d0(Unk_Rules(self), attacker, poke, move);
        Unk_23acc98_Message message;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&message));
        Unk_SetMessage(message, 2, 0x20c);
        Unk_AddValue(message, Unk_7ee6b0_getField7d(poke));
        Unk_809f70(Unk_Rules(self), &message, attacker, poke, move);
        if (Unk_83ead0_Hit(self, poke, value, message))
            Unk_SetDone(self);
    }
}

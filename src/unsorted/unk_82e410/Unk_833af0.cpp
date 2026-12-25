// Scope: common
// The parts of the sections 0x7100833af0-0x7100836da0 that look at the
// battlers one after another, and what stops a condition (0x7100836da0).
#include "unsorted/unk_82e410/Sections.h"

// Whether a Pokemon that hasn't fainted is one of those Unk_803560 knows.
inline bool Unk_833af0_Test(const Unk_23acc98* self, const Unk_7ee6b0* poke) {
    if (Unk_7ef2b0_call(const_cast<Unk_7ee6b0*>(poke)))
        return false;
    void* record = Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self)));
    return Unk_803560(record, Unk_7ee6b0_getField7d(poke));
}

// 0x7100833af0
// The `nth` of them, starting over at the list's end.
Unk_7ee6b0* Unk_833af0(const Unk_23acc98* self, const Unk_813270* list, u32 nth) {
    u32 count = Unk_813270_getField4c(list);
    bool any = false;
    for (u32 i = 0; i < count; ++i) {
        if (Unk_833af0_Test(self, Unk_813110(list, i))) {
            any = true;
            break;
        }
    }
    if (!any)
        return nullptr;
    u32 index = 0;
    u32 found = 0;
    for (;;) {
        if (Unk_833af0_Test(self, Unk_813110(list, index)))
            ++found;
        if (found > nth)
            return Unk_813110(list, index);
        index = (index + 1) % count;
    }
}

// 0x7100835690
bool Unk_835690(Unk_23acc98* self, const Unk_8384c0* arg) {
    if (Unk_7f7690(2) == 0)
        return false;
    const Unk_7ee6b0* target = static_cast<const Unk_7ee6b0*>(Unk_8384c0_getField10(arg));
    void* poke;
    Unk_804200_Iterator it;
    void* list = Unk_23acc98_Field8(self);
    Unk_804200(&it, list, Unk_23acc98_Field10(self));
    bool any = false;
    while (Unk_804480(&it, &poke)) {
        if (!Unk_82acb0(self, target, static_cast<const Unk_7ee6b0*>(poke)))
            continue;
        any |= Unk_8362b0(self, poke);
    }
    return any;
}

// 0x7100835ac0
// Ends the conditions of a side, and puts what they were into the record.
bool Unk_835ac0(Unk_23acc98* self, Unk_8383b0_Record* record) {
    bool flag = Unk_838420(record);
    const Unk_7ee6b0* target = static_cast<const Unk_7ee6b0*>(
        Unk_8384c0_getField10(reinterpret_cast<const Unk_8384c0*>(record)));
    Unk_85cfe0_Arg arg;
    void* poke;
    Unk_804200_Iterator it;
    arg.field_0 = Unk_7ee6b0_getField7d(target);
    arg.field_4 = 0x2d;
    arg.field_26 = 0;
    arg.field_2b = flag;
    void* list = Unk_23acc98_Field8(self);
    Unk_804200(&it, list, Unk_23acc98_Field10(self));
    while (Unk_804480(&it, &poke)) {
        if (!Unk_82acb0(self, target, static_cast<const Unk_7ee6b0*>(poke)))
            continue;
        if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(poke)) == 0)
            continue;
        arg.field_8[arg.field_26] = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke));
        arg.field_26++;
    }
    for (u32 i = 0; i < arg.field_26; ++i) {
        u8 id = arg.field_8[i];
        const Unk_7ee6b0* other = static_cast<const Unk_7ee6b0*>(Unk_23acc98_Object(self, id));
        u8 place = Unk_82abb0(self, id);
        Unk_8387c0(record, place, Unk_7ef6a0(other));
    }
    Unk_82c6b0_Result out;
    Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), reinterpret_cast<Unk_819c80_Out*>(&out),
               &arg);
    return out.field_0;
}

struct Unk_836da0_Arg {
    Unk_7ee6b0* field_0;
    Unk_7ee6b0* field_8;
    u32 field_10;
    u64 field_18;
    u8 field_20;
    u32 field_24;
    bool field_28;
    bool field_29;
    bool field_2a;
    bool field_2b;
};
PKMN_OFFSET_ASSERT(Unk_836da0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_836da0_Arg, field_2b, 0x2b);

inline void Unk_836da0_Fail(const Unk_23acc98* self,
                            Unk_7ee6b0* poke,
                            u8 reason,
                            u32 condition,
                            u8 kind) {
    if (reason == 1 && condition == 0x14) {
        Unk_23acc98_Data(self)->field_35 = true;
        return;
    }
    Unk_80ecf0(Unk_View(self), poke, reason, condition, kind);
    Unk_23acc98_Data(self)->field_34 = true;
}
inline bool Unk_Skip(u8 reason, u8 kind, bool skip) {
    return reason == 4 && kind == 5 && skip;
}
inline bool Unk_836da0_Try(const Unk_23acc98* self,
                           Unk_7ee6b0* attacker,
                           Unk_7ee6b0* defender,
                           u32 condition,
                           u8 kind,
                           bool* quiet) {
    return Unk_80a270(Unk_Rules(self), attacker, defender, condition, kind, quiet);
}

// 0x7100836da0
void Unk_836da0(void* a0, u64* out, const void* in) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    bool& result = *reinterpret_cast<bool*>(out);
    const Unk_836da0_Arg& arg = *static_cast<const Unk_836da0_Arg*>(in);
    u8 reason = Unk_836f10(self, arg.field_0, arg.field_8, arg.field_10,
                           reinterpret_cast<u64>(&arg.field_18), arg.field_20, arg.field_28);
    if (reason != 0) {
        if (arg.field_29 && !Unk_Skip(reason, arg.field_20, arg.field_2b))
            Unk_836da0_Fail(self, arg.field_8, reason, arg.field_10, arg.field_20);
        result = true;
        return;
    }
    bool quiet = false;
    bool failed =
        Unk_836da0_Try(self, arg.field_0, arg.field_8, arg.field_10, arg.field_20, &quiet);
    if (failed && (arg.field_2a || quiet)) {
        Unk_80a390(Unk_Rules(self), arg.field_8, arg.field_0, arg.field_10, arg.field_20,
                   arg.field_24);
        Unk_23acc98_Data(self)->field_34 = true;
    }
    result = failed;
}

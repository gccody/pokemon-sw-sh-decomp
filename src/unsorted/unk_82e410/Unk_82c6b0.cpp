// Scope: common
// Ends a condition of each Pokemon in a list: one of them, all of them or only
// the major one, with a message for each. Placeholder names.
#include "unsorted/unk_82e410/Sections.h"

struct Unk_803d10;
struct Unk_810a70;
struct Unk_810ae0;
void Unk_810a70_update(const Unk_810a70*, u8);
void Unk_810ae0_update(const Unk_810ae0*, u8);
bool Unk_803d10_check(const Unk_803d10* self);
bool Unk_803a90(u32 kind, const u64* arg1, const Unk_7ee6b0* arg2, u16 arg3, void* out);
bool Unk_80a5d0(Unk_804630_Flow* self, const Unk_7ee6b0* poke);
void Unk_810070(void* self, Unk_7ee6b0* poke, s32 index, u64* out);
bool Unk_7ef580(Unk_7ee6b0* self);

struct Unk_819c80_Out {
    bool field_0;
    bool field_1[12];
};
PKMN_OFFSET_ASSERT(Unk_819c80_Out, field_1, 0x1);

inline bool Unk_82c6b0_Next(const Unk_7ee6b0* poke, u32& kind, u32& status) {
    u32 current = Unk_7ef6a0(poke);
    switch (kind) {
        case 0x2e:
            if (current != 0) {
                status = current;
                kind = 6;
                return true;
            }
            if (!Unk_7ef4c0(poke, 6))
                return false;
            status = 6;
            kind = 0;
            return true;
        case 0x2d:
            kind = current;
            break;
        case 0x2f:
            status = Unk_7f7f90(poke);
            return status != 0;
        default:
            if (!Unk_7ef4c0(poke, kind))
                return false;
            break;
    }
    if (kind == 0)
        return false;
    status = kind;
    kind = 0;
    return true;
}

struct Unk_82c210_Result {};

static inline void Unk_82c6b0_Report(Unk_23acc98* self,
                                     Unk_7ee6b0* poke,
                                     u32 status,
                                     const u64* turns,
                                     const Unk_85cfe0_Arg& arg) {
    if (arg.field_2b) {
        if (Unk_803d10_check(reinterpret_cast<const Unk_803d10*>(&arg.field_2c)))
            Unk_80dd60(Unk_23acc98_Field20(self), &arg.field_2c);
    } else {
        u16 item = arg.field_28;
        Unk_23acc98_Message message;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&message));
        if (Unk_803a90(status, turns, poke, item, &message))
            Unk_80dd60(Unk_23acc98_Field20(self), &message);
    }
    if (status == 0x13) {
        Unk_82c210_Result result;
        Unk_82c210_Arg block = {Unk_7ee6b0_getField7d(poke), 7};
        Unk_82c210(Unk_7e0080_Get2c0(Unk_23acc98_Holder(self)),
                   reinterpret_cast<Unk_23acc98_Result&>(result), block);
    }
}

// 0x710082c6b0
void Unk_82c6b0(void* a0, Unk_819c80_Out* out, const Unk_85cfe0_Arg* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_85cfe0_Arg& arg = *a2;
    *out = Unk_819c80_Out();
    if (arg.field_2a)
        Unk_810a70_update(static_cast<const Unk_810a70*>(Unk_23acc98_Field20(self)), arg.field_0);
    for (u32 i = 0; i < arg.field_26; ++i) {
        Unk_7ee6b0* poke = static_cast<Unk_7ee6b0*>(Unk_23acc98_Object(self, arg.field_8[i]));
        if (!Unk_7ef580(poke))
            continue;
        u32 kind = arg.field_4;
        u32 status;
        while (Unk_82c6b0_Next(poke, kind, status)) {
            if (status == 0x1c && Unk_80a5d0(Unk_Rules(self), poke))
                continue;
            u64 turns;
            Unk_810070(Unk_23acc98_Field20(self), poke, status, &turns);
            Unk_82c6b0_Report(self, poke, status, &turns, arg);
            out->field_0 = true;
            out->field_1[i] = true;
        }
    }
    if (arg.field_2a)
        Unk_810ae0_update(static_cast<const Unk_810ae0*>(Unk_23acc98_Field20(self)), arg.field_0);
}

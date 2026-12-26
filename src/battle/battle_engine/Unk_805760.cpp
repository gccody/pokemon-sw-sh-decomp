// Scope: common
// The attack stat that a move counts with (events 0x47, 0x49, 0x4a): the
// attacker's, or another Pokemon's if the event names one. A critical hit
// leaves lowered stages out. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
Unk_7ecc90_Con* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
Unk_7ee6b0* Unk_7ecc90(Unk_7ecc90_Con*, u8);
u32 Unk_7ef3d0(Unk_7ee6b0*, u32);

static inline bool Unk_805760_Lowered(Unk_7ee6b0* poke, u32 stat) {
    switch (stat) {
        case 8:
            if (static_cast<s32>(Unk_7eef50(poke, 1)) < 6)
                return true;
            break;
        case 9:
            if (static_cast<s32>(Unk_7eef50(poke, 2)) < 6)
                return true;
            break;
        case 10:
            if (static_cast<s32>(Unk_7eef50(poke, 3)) < 6)
                return true;
            break;
        case 11:
            if (static_cast<s32>(Unk_7eef50(poke, 4)) < 6)
                return true;
            break;
    }
    return false;
}

// 0x7100805760
u16 Unk_805760(Unk_804630_Flow* self,
               const Unk_7ee6b0* a1,
               const Unk_7ee6b0* defender,
               const Unk_807e00_Move* move,
               bool critical,
               bool* out) {
    Unk_7ee6b0* attacker = const_cast<Unk_7ee6b0*>(a1);
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    Unk_7e95a0(self->field_10, 0x40, 0x1f);
    Unk_7e95a0(self->field_10, 0x59, 0);
    Unk_7e8f60_call(self->field_10, 0x47);
    const u32 plain = Unk_7e9830(self->field_10, 0x59);
    const u8 other = Unk_7e9830(self->field_10, 0x40);
    if (other != 0x1f)
        attacker = Unk_7ecc90(
            Unk_7fe1d0_getField8(reinterpret_cast<const Unk_7fe1d0*>(self->field_18)), other);
    u32 stat = move->field_10 == 2 ? 0xa : 8;
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 0x12, move->field_0);
    Unk_7e9680(self->field_10, 0x41, stat);
    Unk_7e8f60_call(self->field_10, 0x49);
    stat = Unk_7e9830(self->field_10, 0x41);
    Unk_7e9510(self->field_10);
    u16 value;
    if (plain || (critical && Unk_805760_Lowered(attacker, stat)))
        value = Unk_7ef3d0(attacker, stat);
    else
        value = Unk_7eef50(attacker, stat);
    Unk_7e9610(self->field_10, 0x12, move->field_0);
    Unk_7e9610(self->field_10, 0x16, move->field_e);
    Unk_7e9610(self->field_10, 0x1b, move->field_10);
    Unk_7e95a0(self->field_10, 0x36, value);
    Unk_7e9720(self->field_10, 0x38, 0x1000, 0x19a, 0x20000);
    Unk_7e9680(self->field_10, 0x5a, 0);
    Unk_7e8f60_call(self->field_10, 0x4a);
    const u16 result = Unk_7e9830(self->field_10, 0x36);
    const u32 ratio = Unk_7e9830(self->field_10, 0x38);
    *out = Unk_7e9830(self->field_10, 0x5a) != 0;
    Unk_7e9510(self->field_10);
    return Unk_7f7700(result, ratio);
}

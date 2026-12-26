// Scope: common
// The defence stat that a move counts with (events 0x48, 0x4b). Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

u32 Unk_7ef3d0(Unk_7ee6b0*, u32);
u32 Unk_7f0820(void*, u32);
u8 Unk_805dc0(Unk_804630_Flow*);

// 0x7100805a50
u16 Unk_805a50(Unk_804630_Flow* self,
               const Unk_7ee6b0* attacker,
               const Unk_7ee6b0* defender,
               const Unk_807e00_Move* move,
               bool critical) {
    u32 kind = move->field_10;
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    u32 stat = kind == 2 ? 0xb : 9;
    const u32 otherStat = kind == 2 ? 9 : 0xb;
    const u32 otherKind = kind == 2 ? 1 : 2;
    Unk_7e9610(self->field_10, 0x41, stat);
    Unk_7e95a0(self->field_10, 0x42, 0);
    Unk_7e9680(self->field_10, 0x59, 0);
    Unk_7e8f60_call(self->field_10, 0x48);
    const u8 plain = Unk_7e9830(self->field_10, 0x59);
    const u32 swap = Unk_7e9830(self->field_10, 0x42);
    Unk_7e9510(self->field_10);
    kind = (swap & 1) == 0 ? kind : otherKind;
    stat = (swap & 1) == 0 ? stat : otherStat;
    u16 value;
    if (plain)
        value = Unk_7ef3d0(const_cast<Unk_7ee6b0*>(defender), stat);
    else if (critical)
        value = Unk_7f0820(const_cast<Unk_7ee6b0*>(defender), stat);
    else
        value = Unk_7eef50(const_cast<Unk_7ee6b0*>(defender), stat);
    if (Unk_805dc0(self) == 4) {
        const bool rock = Unk_7f0670(defender, 5);
        if (stat == 0xb && rock)
            value = Unk_7f7700(value, 0x1800);
    }
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    Unk_7e9610(self->field_10, 0x12, move->field_0);
    Unk_7e9610(self->field_10, 0x16, move->field_e);
    Unk_7e9610(self->field_10, 0x1b, kind);
    Unk_7e95a0(self->field_10, 0x37, value);
    Unk_7e9720(self->field_10, 0x38, 0x1000, 0x19a, 0x20000);
    Unk_7e8f60_call(self->field_10, 0x4b);
    const u16 result = Unk_7e9830(self->field_10, 0x37);
    const u32 ratio = Unk_7e9830(self->field_10, 0x38);
    Unk_7e9510(self->field_10);
    return Unk_7f7700(result, ratio);
}

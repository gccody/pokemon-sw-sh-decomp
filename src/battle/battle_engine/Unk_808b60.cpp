// Scope: common
// Whether a move hits (event 0x3f): the accuracy against the stages of both
// Pokemon, then chance. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

u8 Unk_806a80(Unk_804630_Flow*, u32, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_807e00_Move*);
bool Unk_808df0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void Unk_7e97f0(void*, u32, u32);
s32 Unk_7f8050(s32, s32, s32);
u8 Unk_7f7a40(u8, u8);
u8 Unk_80d940_call(void*, void*);

// 0x7100808b60
bool Unk_808b60(Unk_804630_Flow* self,
                const Unk_7ee6b0* attacker,
                const Unk_7ee6b0* defender,
                const Unk_807e00_Move* move,
                bool* shown) {
    if (shown != nullptr)
        *shown = false;
    if (Unk_80d9c0(reinterpret_cast<u64>(self->field_8), reinterpret_cast<u64>(attacker),
                   reinterpret_cast<u64>(defender),
                   Unk_7fe250_getFielda8(reinterpret_cast<const Unk_7fe250*>(self->field_18))))
        return true;
    if (Unk_808df0(self, attacker, defender, move->field_0))
        return true;
    if (Unk_7ef4c0(defender, 0x21))
        return true;
    const u8 accuracy = Unk_806a80(self, 0x40, attacker, defender, move);
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    Unk_7e9680(self->field_10, 0x52, 0);
    Unk_7e95a0(self->field_10, 0x2a, Unk_7eef50(const_cast<Unk_7ee6b0*>(attacker), 6));
    Unk_7e95a0(self->field_10, 0x2b, Unk_7eef50(const_cast<Unk_7ee6b0*>(defender), 7));
    Unk_7e9720(self->field_10, 0x38, 0x1000, 0x29, 0x20000);
    Unk_7e8f60_call(self->field_10, 0x3f);
    const s8 hit = Unk_7e9830(self->field_10, 0x2a);
    s8 dodge = Unk_7e9830(self->field_10, 0x2b);
    const u8 ignored = Unk_7e9830(self->field_10, 0x52);
    if ((Unk_7ef4c0(defender, 0x11) && dodge > 6) || ignored)
        dodge = 6;
    if (Unk_7f0aa0(attacker, 0xe))
        Unk_7e97f0(self->field_10, 0x38, 0x1333);
    const u32 ratio = Unk_7e9830(self->field_10, 0x38);
    Unk_7e9510(self->field_10);
    u32 rate = Unk_7f7700(Unk_7f7a40(accuracy, Unk_7f8050(hit + 6 - dodge, 0, 0xc)), ratio);
    if (rate >= 100)
        rate = 100;
    if (Unk_80d940_call(self->field_8, const_cast<Unk_7ee6b0*>(defender)) == 0xff) {
        rate = rate > 10 ? rate - 10 : 0;
        if (shown != nullptr)
            *shown = true;
    }
    return Unk_7f7690(100) < static_cast<u8>(rate);
}

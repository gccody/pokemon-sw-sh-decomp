// Scope: common
// The damage of a move (events 0x8c, 0x58-0x5c): a given amount, or level,
// power, attack and defence, then the ratios for the weather, a critical hit,
// chance (85 to 100 percent) and the types. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_7ee6c0;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc800;
struct Unk_7ca1c0;
u32 Unk_7f7590(u32, u32, u32, u32);
u32 Unk_7f7d40(u8, u8);
u32 Unk_805ce0(Unk_804630_Flow*, const Unk_7ee6b0*, u32);
u32 Unk_7f75d0(u32, int);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
u16 Unk_805600(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_807e00_Move*);
u16 Unk_805760(Unk_804630_Flow*,
               const Unk_7ee6b0*,
               const Unk_7ee6b0*,
               const Unk_807e00_Move*,
               bool,
               bool*);
u16 Unk_805a50(Unk_804630_Flow*,
               const Unk_7ee6b0*,
               const Unk_7ee6b0*,
               const Unk_807e00_Move*,
               bool);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_7f36f0_getField0(const Unk_7f36f0*);
bool Unk_7fc800_check(const Unk_7fc800*);
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);

// 0x7100805000
bool Unk_805000(Unk_804630_Flow* self,
                const Unk_7ee6b0* attacker,
                const Unk_7ee6b0* defender,
                const Unk_807e00_Move* move,
                u32 kind,
                u32 ratio,
                bool critical,
                bool fixed,
                bool last,
                u8 weather,
                u16* out) {
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 2, Unk_7ee6b0_getField7d(defender));
    Unk_7e9680(self->field_10, 0x60, 0);
    Unk_7e9680(self->field_10, 0x76, 0);
    Unk_7e8f60_call(self->field_10, 0x8c);
    const bool v60 = Unk_7e9830(self->field_10, 0x60) != 0;
    Unk_7e9510(self->field_10);
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 0x3d, kind);
    Unk_7e9610(self->field_10, 3, Unk_7ee6b0_getField7d(attacker));
    Unk_7e9610(self->field_10, 4, Unk_7ee6b0_getField7d(defender));
    Unk_7e9610(self->field_10, 0x4c, critical);
    Unk_7e9610(self->field_10, 0x16, move->field_e);
    Unk_7e9610(self->field_10, 0x12, move->field_0);
    Unk_7e9610(self->field_10, 0x63, move->field_14);
    Unk_7e9610(self->field_10, 0x1b, move->field_10);
    Unk_7e9610(self->field_10, 0x19, move->field_1c);
    Unk_7e9610(self->field_10, 0x4d, last);
    Unk_7e9610(self->field_10, 0x60, v60);
    Unk_7e95a0(self->field_10, 0x3a, 0);
    Unk_7e95a0(self->field_10, 0x3b, 0);
    Unk_7e95a0(self->field_10, 0x3c, 0);
    Unk_7e8f60_call(self->field_10, 0x58);
    Unk_7e8f60_call(self->field_10, 0x59);
    u32 damage = Unk_7e9830(self->field_10, 0x3a);
    const u32 v3b = Unk_7e9830(self->field_10, 0x3b);
    const u32 v3c = Unk_7e9830(self->field_10, 0x3c);
    const bool none = v3c != 0;
    const bool given = v3b != 0 || none;
    if (none)
        damage = 0;
    if (!given) {
        const u16 power = Unk_805600(self, attacker, defender, move);
        bool raised;
        const u16 attack = Unk_805760(self, attacker, defender, move, critical, &raised);
        const u16 defence = Unk_805a50(self, attacker, defender, move, critical);
        const u8 level = Unk_7eef50(const_cast<Unk_7ee6b0*>(attacker), 0x11);
        u32 value = Unk_7f7590(power, attack, level, defence);
        if (ratio != 0x1000)
            value = Unk_7f7700(value, ratio);
        const u32 weatherRatio = Unk_7f7d40(weather, move->field_e);
        if (weatherRatio != 0x1000)
            value = Unk_7f7700(value, weatherRatio);
        if (critical)
            value = value * 15 / 10;
        u16 percent;
        if (fixed)
            percent = 85;
        else
            percent = 100 - Unk_7f7690(16);
        value = value * percent / 100;
        if (move->field_e != 0x12)
            value = Unk_7f7700(value, Unk_805ce0(self, attacker, move->field_e));
        value = Unk_7f75d0(value, kind);
        if (move->field_10 == 1 && Unk_7ef6a0(attacker) == 4 && !raised)
            value = value * 50 / 100;
        Unk_7e9720(self->field_10, 0x38, 0x1000, 0x29, 0x20000);
        Unk_7e95a0(self->field_10, 0x35, value);
        Unk_7e9680(self->field_10, 0x64, 0);
        Unk_7e9680(self->field_10, 0x65, 0);
        Unk_7e8f60_call(self->field_10, 0x5a);
        const u32 v38 = Unk_7e9830(self->field_10, 0x38);
        damage = Unk_7f7700(Unk_7e9830(self->field_10, 0x35), v38);
    }
    if (Unk_7ee6c0_getField298(reinterpret_cast<const Unk_7ee6c0*>(attacker)) && damage != 0) {
        Unk_7e9680(self->field_10, 0x39, 0x1000);
        Unk_7e8f60_call(self->field_10, 0x5b);
        damage = Unk_7f7700(damage, Unk_7e9830(self->field_10, 0x39));
    }
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(self->field_8)) == 2) {
        damage = Unk_7fc800_check(static_cast<const Unk_7fc800*>(
                     Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
                         Unk_7ee810_getField278(reinterpret_cast<const Unk_7ee810*>(defender))))))
                     ? damage / 10
                     : damage;
    }
    const bool least = !none && damage == 0;
    Unk_7e8f60_call(self->field_10, 0x5c);
    Unk_7e9510(self->field_10);
    *out = least ? 1 : damage;
    return given;
}

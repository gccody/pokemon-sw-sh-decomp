// Scope: common
// Works out what a move is before it is used: its type, power, target and
// flags, with the changes that events 0x2a and 0x2b make. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

u32 Unk_7811e0(u32);
u32 Unk_780d70(u32);
bool Unk_82d990_call(u32);
u32 Unk_82da60_call(u32);
u8 Unk_82da70_call(u32);
u16 Unk_780d10(u32);
u16 Unk_7f05d0(void*);
bool Unk_780c60(u32, u32);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u16 Unk_7f89e0(const u64*);
void Unk_7e96f0(Unk_7e8a20*, u16);

struct Unk_830590_Value {
    u32 field_0, field_4, field_8;
    u16 field_c;
    u8 field_e;
    u32 field_10;
    bool field_14;
    u32 field_18, field_1c;
    u16 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_830590_Value, field_24, 0x24);

// 0x7100804ad0
void Unk_804ad0(Unk_804630_Flow* self,
                u32 move,
                u32 a2,
                u32 a3,
                u32 a4,
                void* a5,
                Unk_830590_Value* out) {
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(a5);
    const u16 types = Unk_7f05d0(a5);
    const u8 type = Unk_780d40(move);
    const u32 kind = Unk_7811e0(move);
    const bool flag = Unk_780c60(move, 0);
    u32 target = Unk_780d70(move);
    if (Unk_82d990_call(move))
        target = Unk_82da60_call(a3);
    u16 power = Unk_780d10(move);
    if (Unk_82d990_call(move))
        power = Unk_82da70_call(a3);
    Unk_7e94d0(self->field_10);
    Unk_7e9610(self->field_10, 2, Unk_7ee6b0_getField7d(poke));
    Unk_7e9610(self->field_10, 0x12, move);
    Unk_7e9680(self->field_10, 0x16, type);
    Unk_7e95a0(self->field_10, 0x1d, types);
    Unk_7e95a0(self->field_10, 0x1b, target);
    Unk_7e95a0(self->field_10, 0x63, flag);
    Unk_7e95a0(self->field_10, 0x1c, kind);
    Unk_7e95a0(self->field_10, 0x6d, 0);
    Unk_7e9680(self->field_10, 0x7a, 0);
    Unk_7e9680(self->field_10, 0x52, 0);
    if (Unk_7ef4c0(poke, 0x25)) {
        const u64 condition = Unk_7ef750(poke, 0x25);
        Unk_7e97b0(self->field_10, 0x16, Unk_7f89e0(&condition));
    }
    Unk_7e8f60_call(self->field_10, 0x2a);
    Unk_7e96f0(self->field_10, 0x16);
    Unk_7e8f60_call(self->field_10, 0x2b);
    const u32 v16 = Unk_7e9830(self->field_10, 0x16);
    const u32 v1d = Unk_7e9830(self->field_10, 0x1d);
    const u32 v1b = Unk_7e9830(self->field_10, 0x1b);
    const u32 v1c = Unk_7e9830(self->field_10, 0x1c);
    const bool v63 = Unk_7e9830(self->field_10, 0x63) != 0;
    const bool v6d = Unk_7e9830(self->field_10, 0x6d) != 0;
    const bool v7a = Unk_7e9830(self->field_10, 0x7a) != 0;
    const bool v52 = Unk_7e9830(self->field_10, 0x52) != 0;
    Unk_7e9510(self->field_10);
    out->field_0 = move;
    out->field_4 = a2;
    out->field_8 = a3;
    out->field_e = v16;
    out->field_c = v1d;
    out->field_10 = v1b;
    out->field_18 = v1c;
    out->field_1c = a4;
    out->field_14 = v63;
    out->field_20 = power;
    out->field_24 = v6d << 2 | v7a << 3;
    if (v52)
        out->field_e = 0x12;
}

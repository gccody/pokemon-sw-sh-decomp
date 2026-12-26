// Scope: common
// Battle event handler: the form of species 0x22b, by whether more than half of its health
// is left. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"

static const u8 kUnk_8894a0_Forms[2][2] = {{0, 1}, {2, 3}};

static inline u8 Unk_8894a0_Low(u8 form) {
    for (u32 i = 0; i < 2; ++i) {
        if (kUnk_8894a0_Forms[i][0] == form || kUnk_8894a0_Forms[i][1] == form)
            return kUnk_8894a0_Forms[i][1];
    }
    return 1;
}

static inline u8 Unk_8894a0_High(u8 form) {
    for (u32 i = 0; i < 2; ++i) {
        if (kUnk_8894a0_Forms[i][0] == form)
            return form;
        if (kUnk_8894a0_Forms[i][1] == form)
            return kUnk_8894a0_Forms[i][0];
    }
    return 0;
}

// 0x71008894a0
void Unk_8894a0(void* self, u8 pokeId) {
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    if (Unk_890010_Species(poke) != 0x22b)
        return;
    if (Unk_7ef220_get(reinterpret_cast<const Unk_7ef220*>(poke)))
        return;
    const u32 health = Unk_7eef50(poke, 0xd);
    const u32 half = Unk_7f7990(poke, 2, false);
    const u8 current = poke->field_33d;
    const u8 form = health <= half ? Unk_8894a0_Low(current) : Unk_8894a0_High(current);
    if (current == form)
        return;
    const u16 message = health <= half ? 0xd0 : 0xd1;
    Unk_8557b0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = form;
    arg.field_4 = 1;
    Unk_SetMessage(arg.field_8, 1, message);
    Unk_81aa70(Unk_Flow(self), arg);
}

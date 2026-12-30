// Scope: common
// Swaps two boxes: their names, a byte of each, and what the teams say of them
// (0x71013534c0). Placeholder names: rename once the class is known.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418* field_90;
};
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418* field_1b8;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
extern Unk_24ba4e0_Data* Unk_24ba4e0;
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_13534c0(void* a0, u32 a1, u32 a2);

struct Unk_1353110_Self {
    u8 _0[0x60];
    u16 field_60[32][17];
    u8 _4a0[0x56d - 0x4a0];
    u8 field_56d;
    u8 _56e[2];
    u8 field_570[32];
};
PKMN_OFFSET_ASSERT(Unk_1353110_Self, field_56d, 0x56d);
PKMN_OFFSET_ASSERT(Unk_1353110_Self, field_570, 0x570);

// The global whose +0x1b8 holds the flags.
inline Unk_239a418_Ref<Unk_239a418> Flags() {
    Unk_239a418_Ref<Unk_239a418> scene(Unk_24ba5a8->field_90);
    return Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1b8);
}

// How many boxes are open.
inline u32 Unk_Open(const Unk_1353110_Self* self) {
    Unk_239a418_Ref<Unk_239a418> flags = Flags();
    const bool all = Unk_135a1a0(flags.m_ptr, 0x973fe0e132a339e9);
    const u8 open = self->field_56d;
    return (all | open != 0x20) != 0 ? open : 0x1f;
}

// 0x7101353110
void Unk_1353110(Unk_1353110_Self* self, u32 a1, u32 a2) {
    if (Unk_Open(self) <= a1 || Unk_Open(self) <= a2)
        return;
    std::swap(self->field_60[a1], self->field_60[a2]);
    std::swap(self->field_570[a1], self->field_570[a2]);
    Unk_13534c0(self, a1, a2);
}

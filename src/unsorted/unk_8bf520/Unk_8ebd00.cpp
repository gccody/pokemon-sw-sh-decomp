// Scope: common
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "gflib3/Unk_239a4c0.h"

// 0x71008ebd00
bool Unk_8ebd00(void* battle, u32 index) {
    auto* self = static_cast<Unk_23b9048*>(battle);
    const u32 kind = self->vf267();
    const u8 mode = self->vf249();
    const bool evenSlot = index == 0 || index == 2 || index == 4 || index == 6;
    switch (kind) {
        case 1:
            switch (mode) {
                case 1:
                case 2:
                    return true;
                case 3:
                case 4:
                    return !evenSlot;
            }
            break;
        case 2:
            switch (mode) {
                case 0:
                case 1:
                case 2:
                case 6:
                case 7:
                    return evenSlot;
                case 5: {
                    const bool flag1000 = self->vf304(0x1000u);
                    const bool flag40000 = self->vf304(0x40000u);
                    if (flag1000 || flag40000)
                        return false;
                    return evenSlot;
                }
            }
            break;
    }
    return false;
}

// The party and boxes used to check for room after a capture.
struct Unk_8ebe10_Game : Unk_239a4c0 {
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_SIZE_ASSERT(Unk_8ebe10_Game, 0x60);
PKMN_OFFSET_ASSERT(Unk_8ebe10_Game, field_58, 0x58);

struct Unk_8ebe10_Globals {
    u8 _0[0x90];
    Unk_239a4c0_Ref<Unk_8ebe10_Game> field_90;
};
PKMN_SIZE_ASSERT(Unk_8ebe10_Globals, 0x98);
PKMN_OFFSET_ASSERT(Unk_8ebe10_Globals, field_90, 0x90);

struct Unk_8ebe10_Data {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;
};
PKMN_SIZE_ASSERT(Unk_8ebe10_Data, 0x228);
PKMN_OFFSET_ASSERT(Unk_8ebe10_Data, field_220, 0x220);

extern Unk_8ebe10_Globals* Unk_24ba5a8;
extern Unk_8ebe10_Data* Unk_24ba4e0;

struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* party);
u32 Unk_1350f70(u64 boxes, void* allocator);

static inline u32 Unk_8ebe10_Count(Unk_239a418* party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party));
}

// 0x71008ebe10
bool Unk_8ebe10(void* allocator, u32 needed) {
    const auto game = Unk_24ba5a8->field_90;
    using PartyRef = Unk_239a418_Ref<Unk_239a418>;
    u32 room;
    if ((room = 6 - Unk_8ebe10_Count(PartyRef(game.m_ptr->field_58).Get())) >= needed)
        return true;

    const auto boxes = Unk_24ba4e0->field_220;
    return room + Unk_1350f70(reinterpret_cast<u64>(boxes.m_ptr), allocator) >= needed;
}

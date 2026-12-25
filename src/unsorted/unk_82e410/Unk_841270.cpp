// Scope: common
// The TU of Unk_23adad8's functions: whether a target is safe from a move
// because of what it is.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_82ad00;
bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);
bool Unk_7ebab0(u16 move);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_82ad00_call(const Unk_82ad00* self, u32 pokeId, u32 otherId);

struct Unk_841270_Move {
    u32 field_0;
    u8 _4[0x20];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_841270_Move, field_24, 0x24);

// 0x7100841270
bool Unk_841270(void* self, void* object, void* target, void* a3) {
    const Unk_841270_Move& move = *static_cast<const Unk_841270_Move*>(a3);
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(target);
    if (Unk_7f0670(poke, 0xb) && Unk_7ebab0(move.field_0))
        return true;
    if (Unk_7f0670(poke, 7) && (move.field_0 == 0xd4 || move.field_0 == 0x14f))
        return true;
    if (Unk_7f0670(poke, 0xe) && move.field_0 == 0x149)
        return true;
    const u32 id = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
    const u32 targetId = Unk_7ee6b0_getField7d(poke);
    if (Unk_7f0670(poke, 0x10) && (move.field_24 & 4) != 0 &&
        !Unk_82ad00_call(static_cast<const Unk_82ad00*>(self), id, targetId))
        return true;
    return false;
}

// Scope: common
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_7ee6c0;
bool Unk_7ee6c0_getField298(const Unk_7ee6c0* self);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u8 Unk_7cb490(u8 pokeId);

// 0x7100803e40
// Whether a battler of the side has the flag at 0x298.
bool Unk_803e40(void* a0, void* a1, u32 side) {
    void* poke;
    Unk_804200_Iterator it;
    Unk_804200(&it, a0, a1);
    while (Unk_804480(&it, &poke)) {
        if (!Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(poke)))
            continue;
        if (Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke))) == side)
            return true;
    }
    return false;
}

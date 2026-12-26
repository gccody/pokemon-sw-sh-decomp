// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f1e50_S0 {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x733];
    u32 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_14f1e50_S0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14f1e50_S0, field_7b8, 0x7b8);
bool Unk_14f1690(void*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
struct Unk_24454f0_List;
void Unk_14f1490(Unk_24454f0_List*);

// 0x71014f1e50
bool Unk_14f1e50(void* a0, u32 a1, bool a2) {
    Unk_14f1e50_S0* self = reinterpret_cast<Unk_14f1e50_S0*>(reinterpret_cast<u64>(a0) - 0xa8);
    if (!a2) {
        return true;
    }
    if (a1 == 0) {
        Unk_14f1490(reinterpret_cast<Unk_24454f0_List*>(self));
        return true;
    }
    if (!Unk_14f1690(self)) {
        return false;
    }
    self->field_84 = 1;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    self->field_7b8 = static_cast<u32>(-1);
    return true;
}

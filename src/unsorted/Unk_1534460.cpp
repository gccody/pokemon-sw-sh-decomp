// Scope: common
// A Pokedex state lets go of its view's callables.
#include <new>

#include <types.h>

#include "contents/pokedex/Unk_dex.h"
#include "unsorted/Unk_24450e8.h"

struct Unk_151d5a0;
struct Unk_151d5b0;

struct Unk_1534460_Pane {
    u8 _0[0x640];
    Unk_add740_Callable field_640;
    Unk_add740_Callable field_6c0;
    u8 _740[0x80];
    Unk_add740_Callable field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_1534460_Pane, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1534460_Pane, field_7c0, 0x7c0);

struct Unk_1534460_Self {
    u8 _0[0x80];
    Unk_1534460_Pane* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1534460_Self, field_80, 0x80);
bool Unk_151d5b0_getFielda5c(const Unk_151d5b0*);
void Unk_14490b0(void*);
void Unk_151d5a0_set(Unk_151d5a0*, bool);

// 0x7101534460
void Unk_1534460(void* a0) {
    Unk_1534460_Self* self = static_cast<Unk_1534460_Self*>(a0);
    {
        Unk_add740_Callable callback0;
        Unk_add740_Callable& slot0 = self->field_80->field_6c0;
        slot0.Unk_Replace(slot0.field_0.field_8, callback0);
    }
    {
        Unk_add740_Callable callback1;
        Unk_add740_Callable& slot1 = self->field_80->field_7c0;
        slot1.Unk_Replace(slot1.field_0.field_8, callback1);
    }
    {
        Unk_add740_Callable& slot2 = self->field_80->field_640;
        Unk_add740_Callable callback2;
        slot2.Unk_Replace(slot2.field_0.field_8, callback2);
    }
    Unk_2447af8* app = Unk_DexApp(static_cast<Unk_23f43c8*>(a0));
    if (Unk_151d5b0_getFielda5c(reinterpret_cast<const Unk_151d5b0*>(app))) {
        Unk_14490b0(self->field_80);
        Unk_151d5a0_set(reinterpret_cast<Unk_151d5a0*>(app), false);
    }
}

// Scope: common
//
// Shows the first panes of five. Placeholder names: rename once the class is
// known.
#include <types.h>

struct Unk_14d4410_Pane {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

struct Unk_14d4410_Self {
    Unk_14d4410_Pane* Unk_At(u32 i) { return field_608[i]; }

    u8 _0[0x608];
    Unk_14d4410_Pane* field_608[5];
};
PKMN_OFFSET_ASSERT(Unk_14d4410_Self, field_608, 0x608);

// 0x71014d4410 (Shield 0x71014d44b0)
void Unk_14d4410(void* a0, u8 a1) {
    Unk_14d4410_Self* self = static_cast<Unk_14d4410_Self*>(a0);
    for (u32 i = 0; i < 5; ++i)
        self->Unk_At(i)->field_58_0 = false;
    for (u32 i = 0; i <= a1; ++i)
        self->Unk_At(i)->field_58_0 = true;
}

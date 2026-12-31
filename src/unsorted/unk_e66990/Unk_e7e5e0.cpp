// Scope: common
// Lets go of the fonts that were loaded into the slots of Unk_23f44d8, once all of them are there.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23f44d8.h"

struct Unk_e7e5e0_File {
    u8 _0[0x170];
    u8 field_170;  // whether it's loaded
};
PKMN_OFFSET_ASSERT(Unk_e7e5e0_File, field_170, 0x170);

// 0x7100e7e5e0
bool Unk_e7e5e0(Unk_23f44d8* self) {
    s32 loaded = true;
    for (u64 i = 0; i != self->field_c90; ++i) {
        const Unk_e7e5e0_File* file =
            reinterpret_cast<const Unk_e7e5e0_File*>(self->field_10[i].field_80.field_8.m_ptr);
        loaded &= file != nullptr && file->field_170 != 0;
    }
    if (!loaded)
        return false;
    for (Unk_9128b0_Slot slot : self->field_10)
        slot.field_80.Unk_Cancel();
    self->field_c90 = 0;
    return true;
}

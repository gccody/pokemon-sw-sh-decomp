// Scope: common
// Slot 10 of five classes on Unk_23dc940 (vtable 0x71023de610 first): the base's,
// then the holder of the object field_4b0 names, when it names one.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_c6e010.h"

struct Unk_c8a4c0_Self : public Unk_23dc940 {
    u8 _390[0x120];
    u64 field_4b0;
    Unk_23c14c0 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_c8a4c0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_c8a4c0_Self, field_4c0, 0x4c0);
// 0x7100c8a4c0
bool Unk_c8a4c0(void* a0, void* arg, bool flag) {
    Unk_c8a4c0_Self* self = static_cast<Unk_c8a4c0_Self*>(a0);
    if (!self->Unk_23dc940::vf10(arg, flag))
        return false;
    if (self->field_4b0 != 0xcbf29ce484222645)
        self->field_4c0 = Unk_c6e010(Unk_27e0738, self->field_4b0, arg, flag);
    return true;
}

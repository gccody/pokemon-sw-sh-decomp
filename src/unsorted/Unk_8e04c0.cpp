// Scope: common
//
// Loads one of the ten preset regulations of a battle
// (bin/battle/regulation). Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

// The path of a file as a name.
Unk_23f4660_Name Unk_76d0d0(const char* path);

namespace {

struct Unk_8e04c0_Self {
    // Lets go of what there is.
    void Unk_Reset() {
        Unk_239a418* object = field_180.m_ptr;
        field_180.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
        if (field_70.field_8.m_ptr)
            Unk_5e2bc0(field_70.field_8.m_ptr, &field_70);
        Unk_239a418* file = field_70.field_8.m_ptr;
        field_70.field_8.m_ptr = nullptr;
        if (file)
            static_cast<Unk_239a458*>(file)->vf5();
    }

    u8 _0[0x60];
    void* field_60;
    u8 _68[0x8];
    Unk_236d3d8 field_70;
    Unk_239a418_Ref<Unk_239a418> field_180;
};
PKMN_OFFSET_ASSERT(Unk_8e04c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e04c0_Self, field_180, 0x180);

}  // namespace

// 0x71008e04c0
// 0, or 1 for a number there is no preset for.
u32 Unk_8e04c0(void* a0, u8 a1) {
    Unk_8e04c0_Self* self = static_cast<Unk_8e04c0_Self*>(a0);
    self->Unk_Reset();
    if (a1 <= 9) {
        const u8 number = a1 != 0 ? a1 : 1;
        char path[0x100];
        snprintf(path, sizeof(path), "bin/battle/regulation/regulation_preset_core_%d.bin", number);
        Unk_23f4660_Name name = Unk_76d0d0(path);
        Unk_5dd790_Request(self->field_70, name, self->field_60);
        return 0;
    }
    return 1;
}

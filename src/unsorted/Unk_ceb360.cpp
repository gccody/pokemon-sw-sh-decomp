// Scope: common
// A field object's vf10: asks the system for what its two names pick, placed where its owner is.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

struct Unk_ceb360_Self : Unk_23dcdd0 {
    u64 field_4b0;
    u64 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_ceb360_Self, field_4b0, 0x4b0);

// 0x7100ceb360
bool Unk_ceb360(void* a0, void* allocator, bool flag) {
    Unk_ceb360_Self* self = static_cast<Unk_ceb360_Self*>(a0);
    if (!self->Unk_23dcdd0::vf10(allocator, flag))
        return false;
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b334e0_Names names = {self->field_4b0, self->field_4b8, 0, 0};
    u64 value = *Unk_b334c0(system.m_ptr, 0x18);
    if (flag)
        Unk_b334e0_Ask(
            system.m_ptr, 0,
            Unk_b334e0_Arg(static_cast<Unk_239a418_Allocator*>(allocator), names, value, 1,
                           Unk_23d8db0_TakeRef(self->vf2()),
                           reinterpret_cast<const Unk_b334e0_Pair&>(self->field_190), 1));
    return true;
}

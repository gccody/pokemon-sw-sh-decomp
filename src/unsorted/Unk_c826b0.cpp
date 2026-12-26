// Scope: common
// The vf10 of the field objects that let their own slots fill in the request (vf69 to vf72).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

class Unk_c826b0_Self : public Unk_23dcdd0 {
public:
    virtual u32 vf69();
    virtual void vf70(Unk_b334e0_Arg& arg);
    virtual void vf71(Unk_b334e0_Arg& arg);
    virtual void vf72(Unk_b334e0_Arg& arg);

    void* field_4b0;
    u64 field_4b8;
    u64 field_4c0;
    u8 _4c8[2];
    bool field_4ca;
};
PKMN_OFFSET_ASSERT(Unk_c826b0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_c826b0_Self, field_4ca, 0x4ca);

// 0x7100c826b0
bool Unk_c826b0(void* a0, void* allocator, bool flag) {
    Unk_c826b0_Self* self = static_cast<Unk_c826b0_Self*>(a0);
    if (!self->Unk_23dcdd0::vf10(allocator, flag))
        return false;
    self->field_4b0 = allocator;
    if (self->field_4ca)
        return true;
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b334e0_Names names = {self->field_4b8, self->field_4c0, 0, 0};
    u64 value = *Unk_b334c0(system.m_ptr, 0x18);
    Unk_b334e0_Arg arg(static_cast<Unk_239a418_Allocator*>(allocator), names, value, 1,
                       Unk_23d8db0_TakeRef(self->vf2()),
                       reinterpret_cast<const Unk_b334e0_Pair&>(self->field_190), self->vf69());
    arg.field_15e = true;
    self->vf70(arg);
    self->vf71(arg);
    self->vf72(arg);
    if (flag)
        Unk_b334e0_Ask(system.m_ptr, 0, arg);
    return true;
}

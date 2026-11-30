// Scope: common
// What reads a value through the weak reference to one of Unk_2398848's values
// (src/gflib3/Unk_5b4370.h): the float, the bool, the trigger and its flag.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b4370.h"

// 0x71005b4870
f32 Unk_5b4870(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return 0.0f;
    return object.m_ptr->vf16(self->field_c);
}

// 0x71005b48f0
// NON_MATCHING: block layout only. The original keeps the store of the empty
// reference (no handle) apart from the destructor's and shares the `return
// false` block with a null lock, tail-duplicating the return; this merges the two
// stores. The float getter (0x71005b4870), written the same way, matches.
bool Unk_5b48f0(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return false;
    return object.m_ptr->vf21(self->field_c);
}

// 0x71005b4970
// NON_MATCHING: as 0x71005b48f0's.
bool Unk_5b4970(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return false;
    return object.m_ptr->vf26(self->field_c);
}

// 0x71005b49f0
void Unk_5b49f0(void* weak) {
    Unk_5b9680_Weak* self = static_cast<Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf27(self->field_c);
}

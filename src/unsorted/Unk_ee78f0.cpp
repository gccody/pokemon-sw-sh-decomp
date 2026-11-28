// Scope: common
//
// More members of the object of Unk_ee72b0.h: the references at +0x188 and
// +0x190, and the vectors of what the latter holds at +0x1a8. Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_ee72b0.h"

using Unk_ee78f0_Ref = Unk_239a418_Ref<Unk_239a418>;

// 0x7100ee78f0
Unk_ee78f0_Ref Unk_ee78f0(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_188 : Unk_ee78f0_Ref();
}

// 0x7100ee7920
Unk_ee72b0_190_Ref Unk_ee7920(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    return impl != nullptr ? impl->field_190 : Unk_ee72b0_190_Ref();
}

// 0x7100ee7990
void Unk_ee7990(const Unk_ee72b0_Owner* self) {
    Unk_ee72b0_Impl* impl = self->field_58;
    if (impl == nullptr)
        return;
    impl->field_190.m_ptr->field_1a8->field_f0 = float32x4_t{0.0f, 0.0f, 0.0f, 0.0f};
    impl->field_190.m_ptr->field_1a8->field_e0 = float32x4_t{0.0f, 0.0f, 200.0f, 0.0f};
}

// 0x7100ee79e0: takes a reference to the object and lets it go.
void Unk_ee79e0(void* self, const Unk_ee78f0_Ref& object) {
    Unk_ee78f0_Ref copy = object;
}

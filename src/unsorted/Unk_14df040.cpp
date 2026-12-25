// Scope: common
#include <nn/os.h>
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_2771620.h"
struct Unk_e7c1f0;
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
struct Unk_14df040_Step {
    u64 _0[11];
    Unk_239a418* field_58;
};
struct Unk_14df040_Self {
    u64 field_0;
    void* field_8;
    Unk_1253b10_Manager* field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_OFFSET_ASSERT(Unk_14df040_Self, field_18, 0x18);
Unk_239a418_Ref<Unk_239a418> Unk_14df180(void*);
Unk_672c10_Step* Unk_14e0cc0(void*, void*, void*);
template <typename T>
static inline T* Unk_Checked(T* ptr) {
    if (ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return ptr;
}

static inline Unk_672c10_Step* Unk_14df040_Make(void*& arg) {
    Unk_New maker;
    return Unk_14e0cc0(&maker, arg, &arg);
}
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14df040_Start(Unk_1253b10_Manager* manager,
                                                                    void*& arg) {
    Unk_239a418_Ref<Unk_672c10_Step> step(Unk_14df040_Make(arg));
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->vf2();
    Unk_672c10(manager, std::move(step));
    return std::move(handle);
}
// 0x71014df040
bool Unk_14df040(void* a0) {
    Unk_14df040_Self* self = static_cast<Unk_14df040_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> current = Unk_14df180(&self->field_18);
    if (current.m_ptr == nullptr) {
        void* arg = self->field_8;
        self->field_18 = Unk_14df040_Start(Unk_Checked(self->field_10), arg);
        current = Unk_14df180(&self->field_18);
    }
    return Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(Unk_Checked(current.m_ptr)));
}

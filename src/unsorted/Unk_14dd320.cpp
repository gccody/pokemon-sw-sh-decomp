// Scope: common
#include <nn/os.h>
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_2771620.h"
struct Unk_e7c1f0;
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
struct Unk_14dd320_Step {
    u64 _0[11];
    Unk_239a418* field_58;
};
struct Unk_14dd320_Self {
    u64 field_0;
    void* field_8;
    Unk_1253b10_Manager* field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_OFFSET_ASSERT(Unk_14dd320_Self, field_18, 0x18);
Unk_239a418_Ref<Unk_239a418> Unk_14dd440(void*);
Unk_672c10_Step* Unk_14de8a0(void*, void*, void*);
template <typename T>
static inline T* Unk_Checked(T* ptr) {
    if (ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return ptr;
}

static inline Unk_672c10_Step* Unk_14dd320_Make(void*& arg) {
    Unk_New maker;
    return Unk_14de8a0(&maker, arg, &arg);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_14dd320_Start(Unk_1253b10_Manager* manager,
                                                             void*& arg) {
    Unk_239a418_Ref<Unk_672c10_Step> step(Unk_14dd320_Make(arg));
    Unk_239a418_Ref<Unk_239a418> handle(reinterpret_cast<Unk_14dd320_Step*>(step.m_ptr)->field_58);
    Unk_672c10(manager, std::move(step));
    return handle;
}
// 0x71014dd320
bool Unk_14dd320(u64 a0) {
    Unk_14dd320_Self* self = reinterpret_cast<Unk_14dd320_Self*>(a0);
    Unk_239a418* current = Unk_14dd440(&self->field_18).Release();
    if (current == nullptr) {
        void* arg = self->field_8;
        self->field_18 = Unk_14dd320_Start(Unk_Checked(self->field_10), arg);
        current = Unk_14dd440(&self->field_18).Release();
    }
    Unk_239a418_Ref<Unk_239a418> held(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
        reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(current)));
    return Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(Unk_Checked(held.m_ptr)));
}

// Scope: common
#include <nn/os.h>
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_2771620.h"
struct Unk_e7c1f0;
bool Unk_e7c1f0_check(const Unk_e7c1f0*);
struct Unk_14dc210_Step {
    u64 _0[11];
    Unk_239a418* field_58;
};
struct Unk_14dc210_Self {
    u64 field_0;
    void* field_8;
    Unk_1253b10_Manager* field_10;
    u8 _18[0xa0 - 0x18];
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_14dc210_Self, field_a0, 0xa0);
Unk_239a418_Ref<Unk_239a418> Unk_14dc330(void*);
Unk_672c10_Step* Unk_14dd8b0(void*, void*, void*);
template <typename T>
static inline T* Unk_Checked(T* ptr) {
    if (ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    return ptr;
}

static inline Unk_672c10_Step* Unk_14dc210_Make(void*& arg) {
    Unk_New maker;
    return Unk_14dd8b0(&maker, arg, &arg);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_14dc210_Start(Unk_1253b10_Manager* manager,
                                                             void*& arg) {
    Unk_239a418_Ref<Unk_672c10_Step> step(Unk_14dc210_Make(arg));
    Unk_239a418_Ref<Unk_239a418> handle(reinterpret_cast<Unk_14dc210_Step*>(step.m_ptr)->field_58);
    Unk_672c10(manager, std::move(step));
    return handle;
}
// 0x71014dc210
bool Unk_14dc210(u64 a0) {
    Unk_14dc210_Self* self = reinterpret_cast<Unk_14dc210_Self*>(a0);
    Unk_239a418* current = Unk_14dc330(&self->field_a0).Release();
    if (current == nullptr) {
        void* arg = self->field_8;
        self->field_a0 = Unk_14dc210_Start(Unk_Checked(self->field_10), arg);
        current = Unk_14dc330(&self->field_a0).Release();
    }
    Unk_239a418_Ref<Unk_239a418> held(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
        reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(current)));
    return Unk_e7c1f0_check(reinterpret_cast<const Unk_e7c1f0*>(Unk_Checked(held.m_ptr)));
}

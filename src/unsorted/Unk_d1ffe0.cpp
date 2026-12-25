// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_d1ffe0_Object : Unk_239a418 {
    u8 _60[0x50];
    u8 field_b0[8];
};
Unk_239a418_Ref<Unk_d1ffe0_Object> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern u8 Unk_1f07ae0;

// 0x7100d1ffe0
void* Unk_d1ffe0(void* a0) {
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle =
        *static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(a0);
    if (handle.m_ptr != nullptr &&
        __atomic_load_n(
            reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(handle.m_ptr) + 0x54),
            __ATOMIC_ACQUIRE) != 0)
        return Unk_c9dcd0(handle).m_ptr->field_b0;
    return &Unk_1f07ae0;
}

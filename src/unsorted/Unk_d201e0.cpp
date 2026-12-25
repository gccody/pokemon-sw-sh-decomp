// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_d201e0_Object : Unk_239a418 {
    u8 _60[0x40];
    u8 field_a0[8];
};
Unk_239a418_Ref<Unk_d201e0_Object> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern u8 Unk_1f07bd0;

// 0x7100d201e0
void* Unk_d201e0(void* a0) {
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle =
        *static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(a0);
    if (handle.m_ptr != nullptr &&
        __atomic_load_n(
            reinterpret_cast<const s32*>(reinterpret_cast<const u8*>(handle.m_ptr) + 0x54),
            __ATOMIC_ACQUIRE) != 0)
        return Unk_c9dcd0(handle).m_ptr->field_a0;
    return &Unk_1f07bd0;
}

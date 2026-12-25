// Scope: common
#include <types.h>
#include "wwise/src/Unk_24df148.h"

u32 Unk_3ad140(u32 a0, Unk_24df148_Config a1, Unk_24df148_Config a2, void* a3, void* a4, f32 a5, f32 a6, f32 a7);
// 0x71003ad110
u32 Unk_3ad110(Unk_24df148_Config a0, Unk_24df148_Config a1, f32 a2, void* a3) {
    return Unk_3ad140(0, a0, a1, a3, nullptr, 0.0f, 0.0f, a2);
}

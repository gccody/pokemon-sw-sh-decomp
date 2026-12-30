// Scope: common
// The effect starter that forwards to the global effect manager.
#include "unsorted/Unk_d281c0.h"

extern void* Unk_27e0740;

// The manager's start function.
void Unk_e43620(void* manager,
                u32 type,
                const Unk_d281c0_Target& target,
                const float32x4_t& offset,
                const void* arg3,
                float scale,
                const Unk_5cfaf0_Name& name);

// 0x7100d281c0
void Unk_d281c0_call(u32 type,
                     const Unk_d281c0_Target& target,
                     const float32x4_t& offset,
                     const void* arg3,
                     const Unk_5cfaf0_Name& name,
                     float scale) {
    Unk_e43620(Unk_27e0740, type, target, offset, arg3, scale, name);
}

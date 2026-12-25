// Scope: common
#include <types.h>

extern u32 Unk_2382e68;
extern u32 Unk_2382e6c;
extern u32 Unk_2382e70;
extern u32 Unk_2382e74;
extern u32 Unk_2382e78;
extern u16 Unk_2382e7c;
// 0x71003a5890
void Unk_3a5890(u32 a0) {
    Unk_2382e78 = a0;
    Unk_2382e6c = static_cast<u32>(static_cast<f32>(a0) / (static_cast<f32>(Unk_2382e68) * 0.001f));
    Unk_2382e70 = static_cast<u32>(static_cast<f32>(a0) * 1000.0f / static_cast<f32>(Unk_2382e68) * 0.25);
    Unk_2382e7c = a0 / Unk_2382e74;
}

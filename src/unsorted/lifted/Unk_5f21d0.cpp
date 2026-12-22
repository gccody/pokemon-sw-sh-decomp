// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_178dfa0_Queue;
struct Unk_178dfa0_Sync;
struct Unk_1790820_SwapChain;
struct Unk_17908d0_Sync;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5f21d0_Self {
    u64 _0[0x1a];
    u64 field_d0;
    u8 field_d8[0x4];
    u32 field_dc;
    u8 field_e0[0x8];
    u64 field_e8;
    u8 _f0[0x630];
    u8 field_720[0x180];
    u8 field_8a0;
};
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_5f21d0_Self, field_8a0, 0x8a0);
struct Unk_24ba728_Data_0 {
    u64 _0[0xe];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_70, 0x70);
u32 Unk_5f8c10(void*, u32);
u32 Unk_5f8c90(void*, u32);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_1790820(Unk_1790820_SwapChain*, s32*, const Unk_17908d0_Sync*, Unk_17908d0_Sync*);
void Unk_178e030(Unk_178dfa0_Queue*, const Unk_178dfa0_Sync*);
extern Unk_24ba728_Data_0* Unk_24ba728;
extern u64 Unk_27fc8f0;
extern s32 Unk_2777120;

// 0x71005f21d0
void Unk_5f21d0(void* a0, void* a1) {
    Unk_5f21d0_Self* self = static_cast<Unk_5f21d0_Self*>(a0);
    self->field_8a0 = 1;
    Unk_24ba728_Data_0* p0 = Unk_24ba728;
    u32 v0 = p0->field_70;
    u32 v1 = self->field_dc;
    if (v1 != v0) {
        u64 v2 = self->field_e8;
        u32 v3 = v0 != 0;
        u32 r0 = Unk_5f8c10(self, v3);
        u32 r1 = Unk_5f8c90(self, v3);
        u64 v4 = Unk_27fc8f0;
        reinterpret_cast<void (*)(u64, u32, u32, u32, u32)>(v4)(v2, 0, 0, r0, r1);
        self->field_dc = v0;
    }
    u64 r2 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    s32 v5 = Unk_2777120;
    u64 v6 = static_cast<u64>(v5) * 0x58;
    void* p1 = self->field_d8;
    Unk_1790820(reinterpret_cast<Unk_1790820_SwapChain*>(self->field_e0), static_cast<s32*>(p1),
                reinterpret_cast<const Unk_17908d0_Sync*>(self->field_720 + v6),
                reinterpret_cast<Unk_17908d0_Sync*>(
                    reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + v6) + 0x7d0));
    self->field_d0 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) - r2;
    s32 v7 = Unk_2777120;
    Unk_178e030(static_cast<Unk_178dfa0_Queue*>(a1),
                reinterpret_cast<const Unk_178dfa0_Sync*>(
                    reinterpret_cast<Unk_Stride<0x58>*>(self->field_720) + v7));
}

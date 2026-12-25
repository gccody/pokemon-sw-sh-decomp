// Scope: common
#include <types.h>
#include "wwise/src/Unk_24df148.h"
struct Unk_24df148_Ctx;
struct Unk_3d33d0_Arg1 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3d33d0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3d33d0_Arg1, field_4, 0x4);
struct Unk_3d33d0_Self {
    u64 _0[0xe];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3d33d0_Self, field_70, 0x70);
u32 Unk_3ad140(u32, Unk_24df148_Config, Unk_24df148_Config, void*, void*, f32, f32, f32);

// 0x71003d33d0
u32 Unk_3d33d0(u64 a0, void* a1, f32 a5, u64 a2, u64 a3, void* a4) {
    Unk_3d33d0_Arg1* p1_ = static_cast<Unk_3d33d0_Arg1*>(a1);
    u32 v1;
    if ((static_cast<u32>(a2) & 0xf00) == 0x100) {
        u32 v0 = static_cast<u32>(a2) >> 0xc;
        v1 = ((!((static_cast<u32>(a2) >> 0x10 ^ static_cast<u32>(a2) >> 0x15) & 1) ? v0 : v0 & 0xff9cf | 0x600) & 0xfffff) << 0xc | static_cast<u32>(a2) & 0xfff;
    } else {
        v1 = static_cast<u32>(a2);
    }
    u32 v3;
    if ((static_cast<u32>(a3) & 0xf00) == 0x100) {
        u32 v2 = static_cast<u32>(a3) >> 0xc;
        v3 = ((!((static_cast<u32>(a3) >> 0x10 ^ static_cast<u32>(a3) >> 0x15) & 1) ? v2 : v2 & 0xff9cf | 0x600) & 0xfffff) << 0xc | static_cast<u32>(a3) & 0xfff;
    } else {
        v3 = static_cast<u32>(a3);
    }
    f32 v4 = p1_->field_0;
    f32 v5;
    if (!(v4 >= -1.0f)) {
        v5 = -1.0f;
    } else {
        v5 = v4 > 1.0f ? 1.0f : v4 * 0.5f + 0.5f;
    }
    f32 v6 = p1_->field_4;
    f32 v7;
    if (!(v6 >= -1.0f)) {
        v7 = -1.0f;
    } else {
        v7 = v6 > 1.0f ? 1.0f : v6 * 0.5f + 0.5f;
    }
    void* r0 = Unk_37d6b0(*reinterpret_cast<Unk_24df148_Ctx*>(reinterpret_cast<Unk_3d33d0_Self*>(a0)->field_70));
    if (r0 == nullptr) {
        return 2;
    }
    Unk_3ad140(1, *reinterpret_cast<Unk_24df148_Config*>(&v1), *reinterpret_cast<Unk_24df148_Config*>(&v3), a4, r0, v5, v7, a5);
    return 1;
}

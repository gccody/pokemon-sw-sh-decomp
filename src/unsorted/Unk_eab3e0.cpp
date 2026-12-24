// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct SystemEventType;
}
}  // namespace nn
struct Unk_eab3e0_Self_58_110;
struct Unk_eab3e0_Self_58 {
    u32 field_0;
    u8 _4[0xc];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0xe0];
    Unk_eab3e0_Self_58_110* field_110;
    u64 field_118;
    u8 _120[0x10];
    u8 field_130[0x38];
    u32 field_168;
};
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58, field_168, 0x168);
struct Unk_eab3e0_Self {
    u64 _0[0xb];
    Unk_eab3e0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self, field_58, 0x58);
struct Unk_eab3e0_Self_58_110_4 {
    u32 field_0;
    u8 _4[0x114];
};
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58_110_4, field_0, 0x0);
struct Unk_eab3e0_Self_58_110 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eab3e0_Self_58_110, field_4, 0x4);
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eab3e0_S0 {
    u32 _0[0x53];
};
namespace nn {
namespace os {
void DestroySystemEvent(nn::os::SystemEventType*);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);

// 0x7100eab3e0
void Unk_eab3e0(void* a0) {
    Unk_eab3e0_Self* self = static_cast<Unk_eab3e0_Self*>(a0);
    Unk_eab3e0_Self_58* p0 = self->field_58;
    if (p0->field_0 == static_cast<u32>(-1)) {
        return;
    }
    nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(p0->field_130));
    u64 l1;
    bool l2;
    Unk_eab3e0_S0 l0;
    memset(&l0, 0, 0x148);
    if (p0->field_10 != 0) {
        for (Unk_Stride<0x118>*it = reinterpret_cast<Unk_Stride<0x118>*>(p0->field_110),
            *end = reinterpret_cast<Unk_Stride<0x118>*>(p0->field_110) + p0->field_118;
             p0->field_10 != 0 && it != end; ++it) {
            l1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(it) + 4);
            l2 = false;
            reinterpret_cast<void (*)(void*, void*, void*, void*)>(p0->field_10)(p0->field_30, &l1,
                                                                                 &l2, &l0);
        }
    }
    p0->field_0 = static_cast<u32>(-1);
    p0->field_118 = 0;
    p0->field_168 = 0x20;
}

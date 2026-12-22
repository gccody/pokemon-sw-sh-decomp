// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_5e4c10_Self {
    s32 field_0;
    s32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x28];
    u64 field_38;
    u64 field_40;
    u8 _48[0x4];
    u8 field_4c[0xc];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_5e4c10_Self, field_58, 0x58);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71005e4c10
void Unk_5e4c10(void* a0, void* a1) {
    Unk_5e4c10_Self* self = static_cast<Unk_5e4c10_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    if (v0 < self->field_0) {
        return;
    }
    if (self->field_4 < v0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_58, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_58, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    s32 v1 = *p1_;
    if ((static_cast<u64>(1) << static_cast<u64>(v1) - self->field_0 & self->field_40) != 0) {
        u64 v2 = self->field_38;
        if (v2 >= 0xa) {
            abort();
        }
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)[v2] = v1;
        ++self->field_38;
        self->field_40 &= ~(static_cast<u64>(1) << static_cast<u64>(*p1_) - self->field_0);
        --self->field_c;
    }
    __atomic_exchange_n(&*&self->field_58, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4c));
}

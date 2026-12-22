// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct alignas(16) Unk_ea2520_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_ea2520_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea2520_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea2520_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea2520_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea2520_Localb0, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ea2520_Self_8;
struct Unk_ea2520_Self {
    u64 _0[0x1];
    Unk_ea2520_Self_8* field_8;
    Unk_ea2520_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ea2520_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea2520_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea2520_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea2520_Self, field_30, 0x30);
struct alignas(16) Unk_ea2520_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_ea2520_Self_8, field_20, 0x20);
void Unk_ea2920_call() __attribute__((visibility("hidden")));
void Unk_ea2950_update() __attribute__((visibility("hidden")));
void Unk_ea2960_update() __attribute__((visibility("hidden")));
void Unk_ea2970_update() __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_ea2670(void*, void*);
extern u32 Unk_2771620;

// 0x7100ea2520
void Unk_ea2520(void* a0) {
    Unk_ea2520_Self* self = static_cast<Unk_ea2520_Self*>(a0);
    Unk_ea2520_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2920_call));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2950_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2960_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_ea2970_update));
    Unk_ea2520_Self_8* p0 = self->field_8;
    Unk_ea2520_Self_8* p1 = self->field_10;
    if (p0 < p1) {
        u64 v0 = self->field_18;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        memset(p0, 0, 0x20);
        u64 v4 = l0.field_18;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(l0.field_20, p0->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p0) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v5 = l0.field_8;
            if (v5 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v5)(l0.field_20);
            }
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        Unk_ea2520_Self_8* p2 = self->field_8;
        self->field_8 = p2 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v7 = l0.field_8;
    if (v7 != 0) {
        void* p3 = l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p3);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

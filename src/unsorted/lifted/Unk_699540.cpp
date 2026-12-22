// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_699720;
struct Unk_699720_arg1;
struct Unk_699730;
struct Unk_699730_arg1;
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
struct alignas(16) Unk_699540_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_699540_Localc0, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_699540_Self_8;
struct Unk_699540_Self {
    u64 _0[0x1];
    Unk_699540_Self_8* field_8;
    Unk_699540_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_699540_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_699540_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_699540_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_699540_Self, field_30, 0x30);
struct alignas(16) Unk_699540_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_699540_Self_8, field_20, 0x20);
void Unk_6996a0(void*) __attribute__((visibility("hidden")));
void Unk_699710_update() __attribute__((visibility("hidden")));
void Unk_699720_set(const Unk_699720*, Unk_699720_arg1*) __attribute__((visibility("hidden")));
void Unk_699730_set(const Unk_699730*, Unk_699730_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_ea2670(void*, void*);
extern u32 Unk_2771620;

// 0x7100699540
void Unk_699540(void* a0, void* a1) {
    Unk_699540_Self* self = static_cast<Unk_699540_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_699540_Localc0 l0;
    void* p0 = &l0.field_20;
    u64 v0 = *p1_;
    l0.field_20 = v0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6996a0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699710_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699720_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_699730_set));
    Unk_699540_Self_8* p1 = self->field_8;
    Unk_699540_Self_8* p2 = self->field_10;
    if (p1 < p2) {
        u64 v1 = self->field_18;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        memset(p1, 0, 0x20);
        u64 v5 = l0.field_18;
        if (v5 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v5)(p0, p1->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p1) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v6 = l0.field_8;
            if (v6 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v6)(p0);
            }
        }
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        Unk_699540_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v8 = l0.field_8;
    if (v8 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(p0);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

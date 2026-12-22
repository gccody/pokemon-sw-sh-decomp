// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13fbae0;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_13fb8e0_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Local58, field_20, 0x20);
template <>
struct std::__1::vector<Unk_13fbae0, Unk_2771620_Allocator<Unk_13fbae0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13fb8e0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    void* field_68;
    void* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13fb8e0_Self, field_78, 0x78);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71013fb8e0
void Unk_13fb8e0(void* a0, u64 a1, u64 a2, u64 a3, u32 a4, void* a5) {
    Unk_13fb8e0_Self* self = static_cast<Unk_13fb8e0_Self*>(a0);
    u64* p5_ = static_cast<u64*>(a5);
    Unk_13fb8e0_Local58 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    l0.field_10 = a3;
    l0.field_18 = a4;
    u64 v0 = *p5_;
    l0.field_20 = v0;
    void* p0 = self->field_68;
    void* p1 = self->field_70;
    if (p0 != p1) {
        u64 v1 = self->field_78;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        *static_cast<Unk_Block<0x28>*>(p0) = *reinterpret_cast<Unk_Block<0x28>*>(&l0);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        void* p2 = self->field_68;
        self->field_68 = static_cast<u8*>(p2) + 0x28;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_13fbae0, Unk_2771620_Allocator<Unk_13fbae0>>*>(
        self->field_60)
        ->__push_back_slow_path<const Unk_13fbae0&>(*reinterpret_cast<Unk_13fbae0*>(&l0));
}

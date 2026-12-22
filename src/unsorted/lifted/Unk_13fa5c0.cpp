// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_13facc0;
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
template <>
struct std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13fa5c0_Self {
    u64 _0[0x85];
    u8 field_428[0x8];
    u64* field_430;
    u64* field_438;
    u64 field_440;
};
PKMN_OFFSET_ASSERT(Unk_13fa5c0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_13fa5c0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_13fa5c0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_13fa5c0_Self, field_440, 0x440);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71013fa5c0
void Unk_13fa5c0(void* a0, void* a1) {
    Unk_13fa5c0_Self* self = static_cast<Unk_13fa5c0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p0 = self->field_430;
    u64* p1 = self->field_438;
    if (p0 != p1) {
        u64 v0 = self->field_440;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        u64 v4 = *p1_;
        *p0 = v4;
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        u64* p2 = self->field_430;
        self->field_430 = p2 + 1;
        return;
    }
    reinterpret_cast<std::__1::vector<Unk_13facc0*, Unk_2771620_Allocator<Unk_13facc0*>>*>(
        self->field_428)
        ->__push_back_slow_path<Unk_13facc0* const&>(*reinterpret_cast<Unk_13facc0* const*>(p1_));
}

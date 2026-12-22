// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_6bb230;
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
struct std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6d1540_Self {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x30];
    u8 field_70[0x8];
    u64* field_78;
    u64* field_80;
    u64 field_88;
    u8 _90[0x20];
    u64 field_b0;
    u8 _b8[0x18];
    u64 field_d0;
    u8 _d8[0x18];
    u64 field_f0;
    u8 _f8[0x18];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6d1540_Self, field_110, 0x110);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71006d1540
bool Unk_6d1540(void* a0, u64 a1) {
    Unk_6d1540_Self* self = static_cast<Unk_6d1540_Self*>(a0);
    u64 l0;
    l0 = a1;
    u64 v0 = self->field_38;
    bool v2;
    if (v0 != 0 && self->field_b0 != 0 && self->field_110 != 0 && self->field_d0 != 0) {
        u64 v1 = self->field_f0;
        v2 = v1 != 0;
    } else {
        v2 = false;
    }
    if (a1 == 0) {
        return false;
    }
    if (v2) {
        return false;
    }
    u64* p0 = self->field_78;
    u64* p1 = self->field_80;
    if (p0 != p1) {
        u64 v3 = self->field_88;
        u32 v4 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
        u64 v5 = r0->field_80;
        if (v5 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v5] = v3;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 + 1;
        u64 v7 = l0;
        *p0 = v7;
        u64 v8 = r0->field_80;
        r0->field_80 = v8 - 1;
        u64* p2 = self->field_78;
        self->field_78 = p2 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_6bb230*, Unk_2771620_Allocator<Unk_6bb230*>>*>(
            self->field_70)
            ->__push_back_slow_path<Unk_6bb230* const&>(*reinterpret_cast<Unk_6bb230* const*>(&l0));
    }
    return true;
}

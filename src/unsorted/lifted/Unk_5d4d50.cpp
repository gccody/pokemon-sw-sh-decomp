// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_2399590;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_5d4d50_Self {
    u32 _0[0x13];
    u8 field_4c[0xc];
    u64 field_58;
    u8 _60[0x60];
    u8 field_c0[0x8];
    u64* field_c8;
    u64* field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5d4d50_Self, field_d8, 0xd8);
template <>
struct std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;

// 0x71005d4d50
void Unk_5d4d50(void* a0, u64 a1) {
    Unk_5d4d50_Self* self = static_cast<Unk_5d4d50_Self*>(a0);
    u64 l0;
    l0 = a1;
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
    u64* p0 = self->field_c8;
    u64* p1 = self->field_d0;
    if (p0 != p1) {
        u64 v0 = self->field_d8;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        u64 v4 = l0;
        *p0 = v4;
        u64 v5 = r1->field_80;
        r1->field_80 = v5 - 1;
        u64* p2 = self->field_c8;
        self->field_c8 = p2 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
            self->field_c0)
            ->__push_back_slow_path<Unk_2399590* const&>(
                *reinterpret_cast<Unk_2399590* const*>(&l0));
    }
    __atomic_exchange_n(&*&self->field_58, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4c));
}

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
struct std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5d1d90_Self {
    u64 _0[0x18];
    u64* field_c0;
    u64* field_c8;
    u64* field_d0;
    u64 field_d8;
    u8 _e0[0x50];
    u64 field_130;
    u8 _138[0x28];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5d1d90_Self, field_160, 0x160);
struct Unk_5d1f00_Self {
    u64 _0[0x1e];
    u64* field_f0;
    u64* field_f8;
    u64* field_100;
    u64 field_108;
    u8 _110[0x20];
    u64 field_130;
    u8 _138[0x28];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5d1f00_Self, field_160, 0x160);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d4d50(void*, u64);
extern u32 Unk_2771620;

// 0x71005d1d90
void Unk_5d1d90(void* a0, u64 a1) {
    Unk_5d1d90_Self* self = static_cast<Unk_5d1d90_Self*>(a0);
    u64 l0;
    l0 = a1;
    std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
            &self->field_c0);
    u64* p1 = self->field_c0;
    u64* p2 = self->field_c8;
    u64* p4;
    if (p1 != p2 && *p1 != a1) {
        u64* p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
                if (p2 != self->field_d0) {
                    u64 v0 = self->field_d8;
                    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v1 = r0->field_80;
                    if (v1 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r0)[v1] = v0;
                    ++r0->field_80;
                    *p2 = l0;
                    --r0->field_80;
                    ++self->field_c8;
                } else {
                    p0->__push_back_slow_path<Unk_2399590* const&>(
                        *reinterpret_cast<Unk_2399590* const*>(&l0));
                }
                u64 v2 = self->field_130;
                if (static_cast<u32>(v2) & 4) {
                    return;
                }
                self->field_130 = v2 | 4;
                Unk_5d4d50(self->field_160, reinterpret_cast<u64>(self));
                return;
            }
            if (*p3 == a1) {
                break;
            }
            p3 = p3 + 1;
        }
        p4 = p3;
    } else {
        p4 = p1;
    }
    if (p4 == p2) {
        if (p2 != self->field_d0) {
            u64 v3 = self->field_d8;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v4 = r1->field_80;
            if (v4 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v4] = v3;
            ++r1->field_80;
            *p2 = l0;
            --r1->field_80;
            ++self->field_c8;
        } else {
            p0->__push_back_slow_path<Unk_2399590* const&>(
                *reinterpret_cast<Unk_2399590* const*>(&l0));
        }
    }
    u64 v5 = self->field_130;
    if (static_cast<u32>(v5) & 4) {
        return;
    }
    self->field_130 = v5 | 4;
    Unk_5d4d50(self->field_160, reinterpret_cast<u64>(self));
}

// 0x71005d1f00
void Unk_5d1f00(void* a0, u64 a1) {
    Unk_5d1f00_Self* self = static_cast<Unk_5d1f00_Self*>(a0);
    u64 l0;
    l0 = a1;
    std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_2399590*, Unk_2771620_Allocator<Unk_2399590*>>*>(
            &self->field_f0);
    u64* p1 = self->field_f0;
    u64* p2 = self->field_f8;
    u64* p4;
    if (p1 != p2 && *p1 != a1) {
        u64* p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
                if (p2 != self->field_100) {
                    u64 v0 = self->field_108;
                    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                    u64 v1 = r0->field_80;
                    if (v1 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r0)[v1] = v0;
                    ++r0->field_80;
                    *p2 = l0;
                    --r0->field_80;
                    ++self->field_f8;
                } else {
                    p0->__push_back_slow_path<Unk_2399590* const&>(
                        *reinterpret_cast<Unk_2399590* const*>(&l0));
                }
                u64 v2 = self->field_130;
                if (static_cast<u32>(v2) & 4) {
                    return;
                }
                self->field_130 = v2 | 4;
                Unk_5d4d50(self->field_160, reinterpret_cast<u64>(self));
                return;
            }
            if (*p3 == a1) {
                break;
            }
            p3 = p3 + 1;
        }
        p4 = p3;
    } else {
        p4 = p1;
    }
    if (p4 == p2) {
        if (p2 != self->field_100) {
            u64 v3 = self->field_108;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v4 = r1->field_80;
            if (v4 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v4] = v3;
            ++r1->field_80;
            *p2 = l0;
            --r1->field_80;
            ++self->field_f8;
        } else {
            p0->__push_back_slow_path<Unk_2399590* const&>(
                *reinterpret_cast<Unk_2399590* const*>(&l0));
        }
    }
    u64 v5 = self->field_130;
    if (static_cast<u32>(v5) & 4) {
        return;
    }
    self->field_130 = v5 | 4;
    Unk_5d4d50(self->field_160, reinterpret_cast<u64>(self));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_5cfaf0_Name;
struct Unk_edfb60;
struct Unk_edff30;
template <typename, u64>
struct Unk_2771620_AlignedAllocator;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
template <typename T, u32 At, typename K>
struct Unk_KeyIs {
    const K& key;
    bool operator()(const T& item) const {
        return *reinterpret_cast<const K*>(reinterpret_cast<const u8*>(&item) + At) == key;
    }
};
template <u32 Size, u32 At, typename K>
inline s32 Unk_KeyedIndex(const void* list, const K& key) {
    auto& items = *static_cast<const std::vector<Unk_Item<Size>>*>(list);
    auto it = std::find_if(items.begin(), items.end(), Unk_KeyIs<Unk_Item<Size>, At, K>{key});
    return it != items.end() ? it - items.begin() : -1;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct std::__1::unordered_map<
    Unk_5cfaf0_Name,
    Unk_edfb60,
    std::__1::hash<Unk_5cfaf0_Name>,
    std::__1::equal_to<Unk_5cfaf0_Name>,
    Unk_2771620_Allocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edfb60>>> {
    void* operator[](const Unk_5cfaf0_Name&);
};
struct Unk_edd150_S2;
struct Unk_edd150_Self_10;
struct Unk_edd150_Self {
    u64 _0[0x2];
    Unk_edd150_Self_10* field_10;
    u8 _18[0x88];
    std::__1::unordered_map<
        Unk_5cfaf0_Name,
        Unk_edfb60,
        std::__1::hash<Unk_5cfaf0_Name>,
        std::__1::equal_to<Unk_5cfaf0_Name>,
        Unk_2771620_Allocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edfb60>>>* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_edd150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_edd150_Self, field_a0, 0xa0);
struct Unk_edd150_S1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_edd150_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_edd150_S1, field_8, 0x8);
struct Unk_edd150_Self_10_218;
struct Unk_edd150_Self_10 {
    u64 _0[0x43];
    Unk_edd150_Self_10_218* field_218;
    u8 _220[0x100];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_edd150_Self_10, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_edd150_Self_10, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_edd150_Self_10, field_328, 0x328);
struct Unk_edd150_Self_10_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_edd150_Self_10_218, field_290, 0x290);
struct Unk_edd150_S0 {
    u64 _0[0x12];
};
template <>
struct std::__1::unordered_map<
    Unk_5cfaf0_Name,
    Unk_edff30,
    std::__1::hash<Unk_5cfaf0_Name>,
    std::__1::equal_to<Unk_5cfaf0_Name>,
    Unk_2771620_AlignedAllocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edff30>, 16ul>> {
    void* operator[](const Unk_5cfaf0_Name&);
};
struct Unk_edd2d0_S2;
struct Unk_edd2d0_Self_10;
struct Unk_edd2d0_Self {
    u64 _0[0x2];
    Unk_edd2d0_Self_10* field_10;
    u8 _18[0xa8];
    std::__1::unordered_map<
        Unk_5cfaf0_Name,
        Unk_edff30,
        std::__1::hash<Unk_5cfaf0_Name>,
        std::__1::equal_to<Unk_5cfaf0_Name>,
        Unk_2771620_AlignedAllocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edff30>, 16ul>>*
        field_c0;
};
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self, field_c0, 0xc0);
struct Unk_edd2d0_S1 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_edd2d0_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_edd2d0_S1, field_10, 0x10);
struct Unk_edd2d0_Self_10_218;
struct Unk_edd2d0_Self_10 {
    u64 _0[0x43];
    Unk_edd2d0_Self_10_218* field_218;
    u8 _220[0x100];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self_10, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self_10, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self_10, field_328, 0x328);
struct Unk_edd2d0_Self_10_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_edd2d0_Self_10_218, field_290, 0x290);
struct Unk_edd2d0_S0 {
    u64 _0[0x30];
};
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100edd150
void Unk_edd150(void* a0, void* a1) {
    Unk_edd150_Self* self = static_cast<Unk_edd150_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    std::__1::unordered_map<
        Unk_5cfaf0_Name, Unk_edfb60, std::__1::hash<Unk_5cfaf0_Name>,
        std::__1::equal_to<Unk_5cfaf0_Name>,
        Unk_2771620_Allocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edfb60>>>* p0 =
        self->field_a0;
    if (p0 == nullptr) {
        return;
    }
    Unk_edd150_Self_10* p1 = self->field_10;
    u64 v0 = p1->field_328 - p1->field_320;
    Unk_edd150_S0 l0;
    memcpy(&l0, static_cast<const void*>(p0->operator[](*reinterpret_cast<Unk_5cfaf0_Name*>(p1_))),
           0x90);
    if (v0 == 0) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 3) * 0x8f5c28f5c28f5c29;
    u64 v2 = 0;
    do {
        void* p2 = self->field_10->field_218->field_290;
        u64 v3 = *p1_;
        s32 v4 = Unk_KeyedIndex<0x20, 0x0, u64>(
            reinterpret_cast<const void*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x4c0>*>(p2) + v2) + 0xa8),
            v3);
        if (v4 != -1) {
            u64 v5 = 0;
            do {
                Unk_edd150_S1* p3 =
                    reinterpret_cast<Unk_edd150_S1*>(reinterpret_cast<u8*>(&l0) + v5);
                if (v2 == static_cast<u64>(
                              *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + v5)) &&
                    p3->field_4 == static_cast<u32>(v4)) {
                    *reinterpret_cast<u32*>(
                        &reinterpret_cast<std::vector<u32>*>(
                             reinterpret_cast<u8*>(reinterpret_cast<Unk_edd150_S2*>(
                                 &reinterpret_cast<std::vector<Unk_Item<0xc8>>*>(
                                      &self->field_10->field_320)
                                      ->at(v2))) +
                             0x50)
                             ->at(static_cast<s64>(v4))) = p3->field_8;
                }
                v5 = v5 + 0xc;
            } while (v5 != 0x90);
        }
        v2 = v2 + 1;
    } while (v1 > v2);
}

// 0x7100edd2d0
void Unk_edd2d0(void* a0, void* a1) {
    Unk_edd2d0_Self* self = static_cast<Unk_edd2d0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    std::__1::unordered_map<
        Unk_5cfaf0_Name, Unk_edff30, std::__1::hash<Unk_5cfaf0_Name>,
        std::__1::equal_to<Unk_5cfaf0_Name>,
        Unk_2771620_AlignedAllocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edff30>, 16ul>>* p0 =
        self->field_c0;
    if (p0 == nullptr) {
        return;
    }
    Unk_edd2d0_Self_10* p1 = self->field_10;
    u64 v0 = p1->field_328 - p1->field_320;
    Unk_edd2d0_S0 l0;
    memcpy(&l0, static_cast<const void*>(p0->operator[](*reinterpret_cast<Unk_5cfaf0_Name*>(p1_))),
           0x180);
    if (v0 == 0) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 3) * 0x8f5c28f5c28f5c29;
    u64 v2 = 0;
    do {
        void* p2 = self->field_10->field_218->field_290;
        u64 v3 = *p1_;
        s32 v4 = Unk_KeyedIndex<0x20, 0x0, u64>(
            reinterpret_cast<const void*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x4c0>*>(p2) + v2) + 0xd8),
            v3);
        if (v4 != -1) {
            u64 v5 = 0;
            do {
                Unk_edd2d0_S1* p3 =
                    reinterpret_cast<Unk_edd2d0_S1*>(reinterpret_cast<u8*>(&l0) + v5);
                if (v2 == static_cast<u64>(
                              *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + v5)) &&
                    p3->field_4 == static_cast<u32>(v4)) {
                    *reinterpret_cast<float32x4_t*>(
                        &reinterpret_cast<std::vector<Unk_Item<0x10>>*>(
                             reinterpret_cast<u8*>(reinterpret_cast<Unk_edd2d0_S2*>(
                                 &reinterpret_cast<std::vector<Unk_Item<0xc8>>*>(
                                      &self->field_10->field_320)
                                      ->at(v2))) +
                             0x80)
                             ->at(static_cast<s64>(v4))) = p3->field_10;
                }
                v5 = v5 + 0x20;
            } while (v5 != 0x180);
        }
        v2 = v2 + 1;
    } while (v1 > v2);
}

// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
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
struct Unk_VectorErrors : std::__1::__vector_base_common<true> {
    using std::__1::__vector_base_common<true>::__throw_length_error;
    using std::__1::__vector_base_common<true>::__throw_out_of_range;
};
struct Unk_59bee0_Result_218;
struct Unk_59bee0_Result_320;
struct Unk_239ca40 {
    u64 _0[0x43];
    Unk_59bee0_Result_218* field_218;
    u8 _220[0x100];
    Unk_59bee0_Result_320* field_320;
    Unk_59bee0_Result_320* field_328;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_328, 0x328);
struct Unk_dc9f30_S2;
struct Unk_dc9f30_S0 {
    u64 _0[0xaa];
    void* field_550;
};
PKMN_OFFSET_ASSERT(Unk_dc9f30_S0, field_550, 0x550);
struct Unk_59bee0_Result_320 {
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_320, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_320, field_88, 0x88);
struct Unk_59bee0_Result_218_290;
struct Unk_59bee0_Result_218 {
    u64 _0[0x52];
    Unk_59bee0_Result_218_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_218, field_290, 0x290);
struct Unk_59bee0_Result_218_290 {
    u64 _0[0x1b];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_218_290, field_d8, 0xd8);
struct Unk_dc9f30_S1 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

inline s32 Unk_dc9f30_IndexOf(const std::vector<Unk_Item<0x20>>& items, const u64& key) {
    auto it = std::find_if(items.begin(), items.end(), Unk_KeyIs<Unk_Item<0x20>, 0x0, u64>{key});
    return it != items.end() ? it - items.begin() : -1;
}
struct Unk_dc9f30_Outer {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
};
inline Unk_239ca40* Unk_dc9f30_Get(Unk_dc9f30_S0* p0) {
    void* p1 = p0->field_550;
    Unk_dc9f30_S1 l0;
    return p1 != nullptr
               ? Unk_59bee0<Unk_239ca40>(static_cast<Unk_27771c8*>(p1),
                                         *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0))
               : nullptr;
}

// 0x7100dc9f30
void Unk_dc9f30(u64 a0, u32 a1, void* a2) {
    Unk_dc9f30_S0* p0 = reinterpret_cast<Unk_dc9f30_S0**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x68)[static_cast<s32>(a1)];
    if (p0 == nullptr) {
        return;
    }
    Unk_239ca40* r0 = Unk_dc9f30_Get(p0);
    if (r0 == nullptr) {
        return;
    }
    s32 v1 = Unk_dc9f30_IndexOf(
        reinterpret_cast<std::vector<Unk_Item<0x20>>&>(r0->field_218->field_290->field_d8),
        0x28418c4c56d4c403);
    reinterpret_cast<std::vector<Unk_dc9f30_Outer>&>(r0->field_320).at(0).field_80.at(v1) =
        *static_cast<const float32x4_t*>(a2);
}

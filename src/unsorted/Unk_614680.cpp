// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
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
struct Unk_5b4150_Name;
struct Unk_614680_Self_110;
struct Unk_614680_Self {
    u64 _0[0x22];
    Unk_614680_Self_110* field_110;
    Unk_614680_Self_110* field_118;
};
PKMN_OFFSET_ASSERT(Unk_614680_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_614680_Self, field_118, 0x118);
struct Unk_614680_Self_110 {
    u64 field_0;
    u8 _8[0xc0];
};
PKMN_OFFSET_ASSERT(Unk_614680_Self_110, field_0, 0x0);

// 0x7100614680
u32 Unk_614680(Unk_614680_Self* a0, const Unk_5b4150_Name& a1) {
    auto& v = reinterpret_cast<std::vector<Unk_Item<0xc8>>&>(a0->field_110);
    Unk_614680_Self_110* p3 = reinterpret_cast<Unk_614680_Self_110*>(
        &*std::find_if(v.begin(), v.end(),
                       Unk_KeyIs<Unk_Item<0xc8>, 0, u64>{
                           *reinterpret_cast<u64*>(const_cast<Unk_5b4150_Name*>(&a1))}));
    if (p3 == reinterpret_cast<Unk_614680_Self_110*>(&*v.end())) {
        return static_cast<u32>(-1);
    }
    u32 v1 = static_cast<u32>(reinterpret_cast<Unk_Stride<0xc8>*>(p3) -
                              reinterpret_cast<Unk_Stride<0xc8>*>(a0->field_110));
    return v1;
}

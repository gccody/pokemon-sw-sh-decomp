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
struct Unk_101d690_Self_448;
struct Unk_101d690_Self {
    u64 _0[0x89];
    Unk_101d690_Self_448* field_448;
};
PKMN_OFFSET_ASSERT(Unk_101d690_Self, field_448, 0x448);
struct Unk_101d690_Arg1 {
    u64* field_0;
    u64* field_8;
};
PKMN_OFFSET_ASSERT(Unk_101d690_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d690_Arg1, field_8, 0x8);
struct Unk_101d690_Self_448_0;
struct Unk_101d690_Self_448 {
    Unk_101d690_Self_448_0* field_0;
    Unk_101d690_Self_448_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_101d690_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d690_Self_448, field_8, 0x8);
struct Unk_101d690_Self_448_0 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_101d690_Self_448_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101d690_Self_448_0, field_8, 0x8);

// 0x710101d690
bool Unk_101d690(void* a0, void* a1) {
    Unk_101d690_Self* self = static_cast<Unk_101d690_Self*>(a0);
    Unk_101d690_Arg1* p1_ = static_cast<Unk_101d690_Arg1*>(a1);
    if (p1_ == nullptr) {
        return false;
    }
    Unk_101d690_Self_448* p0 = self->field_448;
    if (p0 == nullptr) {
        return false;
    }
    for (u64 *p = p1_->field_0, *e = p1_->field_8; p != e; ++p) {
        u64 k = *p;
        auto& v = reinterpret_cast<std::vector<Unk_Item<0x10>>&>(p0->field_0);
        Unk_101d690_Self_448_0* q = reinterpret_cast<Unk_101d690_Self_448_0*>(
            &*std::find_if(v.begin(), v.end(), Unk_KeyIs<Unk_Item<0x10>, 0, u64>{k}));
        if (q == reinterpret_cast<Unk_101d690_Self_448_0*>(&*v.end()) || q->field_8 == 0) {
            return false;
        }
    }
    return true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_5b4150_Name;
struct Unk_614680_Self;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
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
inline s32 Unk_KeyedIndexTo(const void* list, const K& key) {
    auto& items = *static_cast<const std::vector<Unk_Item<Size>>*>(list);
    auto end = items.end();
    auto it = std::find_if(items.begin(), end, Unk_KeyIs<Unk_Item<Size>, At, K>{key});
    return it != end ? it - items.begin() : -1;
}
struct Unk_d53020_Local50;
struct Unk_5cfad0_Literal {
    Unk_d53020_Local50 Unk_5cfad0() const;
};
struct Unk_d53020_Local50_18;
struct Unk_d53020_Local50 {
    u64 _0[0x3];
    Unk_d53020_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Local50, field_18, 0x18);
struct Unk_d53020_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53020_S0;
struct Unk_d53020_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Local50_18, field_48, 0x48);
struct Unk_d53020_Self_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d53020_Self_218, field_290, 0x290);
struct Unk_d53020_Self {
    u64 _0[0x42];
    u8 field_210[0x8];
    Unk_d53020_Self_218* field_218;
    u8 _220[0x100];
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_d53020_Self, field_320, 0x320);
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);

// 0x7100d53020
void Unk_d53020(void* a0, f32 a1, void* a2) {
    Unk_d53020_Self* self = static_cast<Unk_d53020_Self*>(a0);
    Unk_d53020_Local50 l0 = static_cast<Unk_5cfad0_Literal*>(a2)->Unk_5cfad0();
    s32 r0 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(self->field_210),
                        *reinterpret_cast<Unk_5b4150_Name*>(&l0));
    Unk_d53020_Local50_18* p0 = Unk_Get(l0.field_18);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d53020_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r0 < 0) {
        return;
    }
    s32 v0 = Unk_KeyedIndexTo<0x20, 0x0, u64>(
        reinterpret_cast<const void*>(
            static_cast<u8*>(reinterpret_cast<void*>(static_cast<s64>(r0) * 0x4c0)) +
            reinterpret_cast<u64>(self->field_218->field_290) + 0xa8),
        0xbcf3e15f7b373ae4);
    if (v0 == -1) {
        return;
    }
    if (v0 < 0) {
        return;
    }
    Unk_d53020_S0* p1 = reinterpret_cast<Unk_d53020_S0*>(
        &reinterpret_cast<std::vector<Unk_Item<0xc8>>*>(self->field_320)->at(static_cast<s64>(r0)));
    f32* p2 = reinterpret_cast<f32*>(
        &reinterpret_cast<std::vector<u32>*>(reinterpret_cast<u8*>(p1) + 0x50)
             ->at(static_cast<s64>(v0)));
    *p2 = a1;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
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
struct Unk_615bd0_S0;
struct Unk_615bd0_Self_68;
struct Unk_615bd0_Self {
    u64 _0[0xd];
    Unk_615bd0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_615bd0_Self, field_68, 0x68);
struct Unk_615bd0_Self_68 {
    u64 _0[0x4c];
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_615bd0_Self_68, field_260, 0x260);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_619300_S0;
struct Unk_619300_Self_218;
struct Unk_619300_Self {
    u64 _0[0x43];
    Unk_619300_Self_218* field_218;
    u8 _220[0x100];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_619300_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_619300_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_619300_Self, field_328, 0x328);
struct Unk_619300_Self_218 {
    u64 _0[0x52];
    void* field_290;
};
PKMN_OFFSET_ASSERT(Unk_619300_Self_218, field_290, 0x290);
extern Unk_5cfad0_Literal Unk_239cbe8 __attribute__((visibility("hidden")));

// 0x7100615bd0
u32 Unk_615bd0(void* a0, void* a1) {
    Unk_615bd0_Self* self = static_cast<Unk_615bd0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_615bd0_Self_68* p0 = self->field_68;
    Unk_615bd0_S0* p1 = reinterpret_cast<Unk_615bd0_S0*>(
        &*std::find_if(reinterpret_cast<std::vector<Unk_Item<0x60>>*>(&p0->field_260)->begin(),
                       reinterpret_cast<std::vector<Unk_Item<0x60>>*>(&p0->field_260)->end(),
                       Unk_KeyIs<Unk_Item<0x60>, 0x20, u64>{*p1_}));
    u64 v0 = p0->field_260;
    if (p1 == reinterpret_cast<Unk_615bd0_S0*>(
                  &*reinterpret_cast<std::vector<Unk_Item<0x60>>*>(&p0->field_260)->end())) {
        return static_cast<u32>(-1);
    }
    u32 v1 = static_cast<u32>(reinterpret_cast<Unk_Stride<0x60>*>(p1) -
                              reinterpret_cast<Unk_Stride<0x60>*>(v0));
    return v1;
}

// 0x7100619300
void Unk_619300(void* a0, u32 a1) {
    Unk_619300_Self* self = static_cast<Unk_619300_Self*>(a0);
    u64 v0 = self->field_328 - self->field_320;
    if (v0 == 0) {
        return;
    }
    u64 v1 = (static_cast<s64>(v0) >> 3) * 0x8f5c28f5c28f5c29;
    u64 v2 = 0;
    do {
        s32 v3;
        {
            Unk_5cfaf0_Name l0 = (&Unk_239cbe8)->Unk_5cfad0();
            v3 = Unk_KeyedIndex<0x20, 0x0, u64>(
                reinterpret_cast<const void*>(
                    reinterpret_cast<u8*>(
                        static_cast<Unk_Stride<0x4c0>*>(self->field_218->field_290) + v2) +
                    0xa8),
                l0.field_0);
        }
        if (v3 >= 0) {
            *reinterpret_cast<f32*>(
                &reinterpret_cast<std::vector<u32>*>(
                     reinterpret_cast<u8*>(reinterpret_cast<Unk_619300_S0*>(
                         &reinterpret_cast<std::vector<Unk_Item<0xc8>>*>(&self->field_320)
                              ->at(v2))) +
                     0x50)
                     ->at(static_cast<s64>(v3))) = static_cast<f32>(a1);
        }
        v2 = v2 + 1;
    } while (v1 > v2);
}

// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
struct Unk_239ca40;
struct Unk_5b4150_Name;
struct Unk_614680_Self;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
struct Unk_ceda00_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_ceda00_Is {
    const u64& key;
    bool operator()(const Unk_ceda00_Name& name) const { return name.field_0 == key; }
};
struct Unk_ceda00_Names {
    u64 _0[0x15];
    std::vector<Unk_ceda00_Name> field_a8;
    u64 _c0[0x80];
};
PKMN_SIZE_ASSERT(Unk_ceda00_Names, 0x4c0);
struct Unk_ceda00_Table {
    u64 _0[0x52];
    Unk_ceda00_Names* field_290;
};
struct Unk_ceda00_Item {
    u64 _0[10];
    std::vector<f32> field_50;
    u64 _68[0xc];
};
PKMN_SIZE_ASSERT(Unk_ceda00_Item, 0xc8);
struct Unk_ceda00_Self {
    u64 _0[0x42];
    u64 field_210;
    Unk_ceda00_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_ceda00_Item> field_320;
};
PKMN_OFFSET_ASSERT(Unk_ceda00_Self, field_320, 0x320);
struct Unk_ceda00_Owner_400 {
    u64 _0[0xc];
    Unk_239a498* field_60;
};
struct Unk_ceda00_Owner {
    u64 _0[0x80];
    Unk_ceda00_Owner_400* field_400;
};
void Unk_c6e4b0(void*, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);
inline s32 Unk_ceda00_Find(const Unk_ceda00_Self* p, u64 i, u64 key) {
    auto& names = p->field_218->field_290[i].field_a8;
    auto end = names.end();
    auto it = std::find_if(names.begin(), end, Unk_ceda00_Is{key});
    return it != end ? it - names.begin() : -1;
}
inline void Unk_ceda00_Set(Unk_ceda00_Self* p, s32 i, s32 j, f32 value) {
    p->field_320.at(i).field_50.at(j) = value;
}
inline s32 Unk_ceda00_Index(Unk_ceda00_Self* p, const Unk_5cfaf0_Name& name) {
    return Unk_614680(reinterpret_cast<Unk_614680_Self*>(&p->field_210),
                      reinterpret_cast<const Unk_5b4150_Name&>(name));
}

// 0x7100ceda00
void Unk_ceda00(void* a0, u32 a1) {
    Unk_ceda00_Owner* self = static_cast<Unk_ceda00_Owner*>(a0);
    Unk_c6e4b0(self, a1);
    Unk_ceda00_Self* p2;
    if (self->field_400 != nullptr) {
        Unk_239a498* p1 = self->field_400->field_60;
        if (p1 != nullptr) {
            p2 = Unk_61a530<Unk_239ca40>(p1)
                     ? reinterpret_cast<Unk_ceda00_Self*>(reinterpret_cast<u64>(p1) - 0x50)
                     : nullptr;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    s32 r0 = Unk_ceda00_Index(p2, Unk_5cfaf0_Name("objC"));
    if (r0 < 0) {
        return;
    }
    s32 r1 = Unk_ceda00_Find(p2, r0, 0xc677bb720bc24a1f);
    if (r1 < 0) {
        return;
    }
    switch (a1) {
        case 4:
        case 5:
        case 6:
            Unk_ceda00_Set(p2, r0, r1, 0.5f);
            break;
        default:
            Unk_ceda00_Set(p2, r0, r1, 0.0f);
            break;
    }
}

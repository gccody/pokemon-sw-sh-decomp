// Scope: common
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"
using Unk_c4fc80_Map = std::unordered_map<u64,
                                          u64,
                                          std::hash<u64>,
                                          std::equal_to<u64>,
                                          Unk_2771620_Allocator<std::pair<const u64, u64>>>;
static_assert(sizeof(Unk_c4fc80_Map) == 0x58, "Unk_c4fc80_Map");
template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_c4fc80_Self_498;
struct Unk_c4fc80_Self {
    u64 _0[0x8d];
    void* field_468;
    u64 field_470;
    u8 _478[0x18];
    u8 field_490[0x8];
    Unk_c4fc80_Self_498* field_498;
    u8 _4a0[0x10];
    u64 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self, field_4b0, 0x4b0);
struct Unk_c4fc80_Self_498 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c4fc80_S1;
struct Unk_c4fc80_S0 {
    u64 _0[0x5];
    Unk_c4fc80_S1* field_28;
    u8 _30[0x28];
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_S0, field_28, 0x28);
struct Unk_c4fc80_S2 {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x18];
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_S2, field_38, 0x38);
struct Unk_c4fc80_S1 {
    Unk_c4fc80_S1* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c4fc80_S1, field_10, 0x10);
struct Unk_c4fc80_Self_490 {
    Unk_c4fc80_Self_490* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self_490, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c4fc80_Self_490, field_8, 0x8);
struct Unk_c4fc80_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c4fc80_S3, field_50, 0x50);
void Unk_e95420(void*, void*);

// 0x7100c4fc80
void Unk_c4fc80(void* a0, u32 a1) {
    Unk_c4fc80_Self* self = static_cast<Unk_c4fc80_Self*>(a0);
    s64 v0;
    Unk_c4fc80_S0* p0;
    Unk_c4fc80_S1* p1;
    Unk_c4fc80_S1* p2;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    void* p3;
    u64* p4;
    Unk_c4fc80_Self_490* p5;
    u64 v5;
    Unk_c4fc80_Self_490* p6;
    Unk_c4fc80_Self_490* p7;
    Unk_c4fc80_Self_490* p8;
    u64 v6;
    u64 v7;
    Unk_c4fc80_Self_490* p9;
    u64 v8;
    u64 v9;
    Unk_c4fc80_Self_490* p10;
    u64 v10;
    u64 v11;
    Unk_c4fc80_S1* p11;
    Unk_c4fc80_S2* p12;
    u64 v12;
    u64 v13;
    v0 = static_cast<s64>(static_cast<s32>(a1));
    p0 =
        &reinterpret_cast<Unk_c4fc80_S0*>(reinterpret_cast<u8*>(self) + 0x48)[static_cast<s32>(a1)];
    Unk_c4fc80_Map& map = *reinterpret_cast<Unk_c4fc80_Map*>(&self->field_468);
    for (p2 = p0->field_28; p2 != nullptr; p2 = p2->field_0) {
        u64 key = p2->field_10;
        auto it = map.find(key);
        if (it != map.end())
            map.erase(it);
    }
    p12 = &reinterpret_cast<Unk_c4fc80_S2*>(reinterpret_cast<u8*>(self) + 0x58)[v0];
    if (p12->field_38 == 0) {
        return;
    }
    Unk_e95420(p0, p0->field_28);
    p0->field_28 = nullptr;
    v12 = reinterpret_cast<Unk_c4fc80_S3*>(self)[v0].field_50;
    v13 = 0;
    while (v12 != v13) {
        static_cast<u64*>(*reinterpret_cast<void**>(p0))[v13] = 0;
        v13 = v13 + 1;
    }
    p12->field_38 = 0;
}

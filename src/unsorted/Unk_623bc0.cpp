// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_623bc0_Table;
struct Unk_623bc0_Table_2c;
struct Unk_623bc0_Table_2c_4;
struct Unk_623bc0_Table_2c_4 : flatbuffers::Table {
    u8 field_6() const { return GetField<u8>(6, 0); }
};
struct Unk_623bc0_Table_2c : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_623bc0_Table_2c_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_623bc0_Table_2c_4>>*>(
            4);
    }
};
struct Unk_623bc0_Table : flatbuffers::Table {
    const Unk_623bc0_Table_2c* field_2c() const {
        return GetPointer<const Unk_623bc0_Table_2c*>(44);
    }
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
struct Unk_623bc0_Self_108;
struct Unk_623bc0_Self {
    u64 _0[0x8];
    const Unk_623bc0_Table* field_40;
    u8 _48[0xc0];
    Unk_623bc0_Self_108* field_108;
    Unk_623bc0_Self_108* field_110;
    u8 _118[0x394];
    u32 field_4ac;
    u32 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_623bc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_623bc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_623bc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_623bc0_Self, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_623bc0_Self, field_4b0, 0x4b0);
struct Unk_623bc0_Self_108 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_623bc0_Self_108, field_0, 0x0);

inline bool Unk_IsSet(Unk_623bc0_Self* self, u32& cached, const u64& key) {
    if (cached == static_cast<u32>(-1)) {
        s32 index = Unk_KeyedIndex<0x20, 0x0, u64>(&self->field_108, key);
        cached = index != -1 && index >= 0 &&
                 self->field_40->field_2c()->field_4()->Get(index)->field_6() != 0;
    }
    return cached == 1;
}
// 0x7100623bc0
bool Unk_623bc0(void* a0) {
    Unk_623bc0_Self* self = static_cast<Unk_623bc0_Self*>(a0);
    return !Unk_IsSet(self, self->field_4b0, 0x958c7285be9e0f19) &&
           !Unk_IsSet(self, self->field_4ac, 0xcd49b0ecb1873739);
}

// 0x7100624b70
bool Unk_624b70(void* a0) {
    Unk_623bc0_Self* self = static_cast<Unk_623bc0_Self*>(a0);
    return Unk_IsSet(self, self->field_4ac, 0xcd49b0ecb1873739);
}

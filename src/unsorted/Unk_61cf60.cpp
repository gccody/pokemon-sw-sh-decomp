// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_61cf60_Table;
struct Unk_61cf60_Table_2c;
struct Unk_61cf60_Table_2c_4;
struct Unk_61cf60_Table_2c_4 : flatbuffers::Table {
    u8 field_6() const { return GetField<u8>(6, 0); }
};
struct Unk_61cf60_Table_2c : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_61cf60_Table_2c_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_61cf60_Table_2c_4>>*>(
            4);
    }
};
struct Unk_61cf60_Table : flatbuffers::Table {
    const Unk_61cf60_Table_2c* field_2c() const {
        return GetPointer<const Unk_61cf60_Table_2c*>(44);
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
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfaf0_Name {
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(field_18) + 0x48)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    u8 _8[0x10];
    void* field_18;
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_61cf60_Self {
    u64 _0[0x8];
    const Unk_61cf60_Table* field_40;
    u8 _48[0xc0];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61cf60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_61cf60_Self, field_108, 0x108);
extern Unk_5cfad0_Literal Unk_239cdb8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_239cdd0 __attribute__((visibility("hidden")));

inline bool Unk_IsSet(const Unk_61cf60_Self* self, const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_KeyedIndex<0x20, 0x0, u64>(self->field_108, name.field_0);
    if (index != -1 && index >= 0)
        return self->field_40->field_2c()->field_4()->Get(index)->field_6() != 0;
    return false;
}
// 0x710061cf60
bool Unk_61cf60(u64 a0, bool a1) {
    Unk_61cf60_Self* self = reinterpret_cast<Unk_61cf60_Self*>(a0);
    if (!Unk_IsSet(self, Unk_239cdb8.Unk_5cfad0()))
        return false;
    return Unk_IsSet(self, Unk_239cdd0.Unk_5cfad0()) == a1;
}

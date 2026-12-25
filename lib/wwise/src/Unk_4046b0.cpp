// Scope: common
// The decoders' tables, by key: made when there is none for a key yet and
// counted by who uses them. Written from the executable. Placeholder names.
#include "hash_list.h"
struct Unk_3dd7b0_Ctx;
u32 Unk_408370(void*, u64, u64);
u32 Unk_4083c0(void*, u32, void*);
void Unk_4045e0(void*);

struct Unk_4046b0_Array {
    void* field_0;
    u32 field_8;
    Unk_4046b0_Array() : field_0(nullptr), field_8(0) {}
    ~Unk_4046b0_Array() {
        if (field_0 != nullptr) Unk_3047c0(Unk_2381488, field_0);
    }
};
struct Unk_4046b0_Info {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    Unk_4046b0_Info() : field_0(0), field_8(0), field_10(0), field_14(0), field_18(0) {}
};
struct Unk_4046b0_Book {
    u8 _0[0x18];
    u32 field_18;
    u8 _1c[0x24];
    void* field_40;
    Unk_4046b0_Book() { field_40 = nullptr; field_18 = 0; }
};
struct Unk_4046b0_Item {
    u32 field_0;
    Unk_4046b0_Item* field_8;
    Unk_4046b0_Array field_10;
    Unk_4046b0_Array field_20;
    Unk_4046b0_Array field_30;
    Unk_4046b0_Array field_40;
    Unk_4046b0_Info field_50;
    u32 field_70;
    Unk_4046b0_Book field_78;
    Unk_4046b0_Item() : field_70(0) {}
    ~Unk_4046b0_Item() {}
    void Unk_Term() { Unk_4045e0(this); }
};
PKMN_OFFSET_ASSERT(Unk_4046b0_Item, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_4046b0_Item, 0xc0);
struct Unk_4046b0_State {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x28];
    u32 field_8c;
    u32 field_90;
    u8 field_94;
    u8 field_95;
};
struct Unk_4046b0_Bits {
    u8* field_0;
    u8 field_8;
    s32 field_c;
};
struct Unk_HashMembers {
    template <class T>
    static u32 Key(T* item) {
        return item->key;
    }
    template <class T>
    static T*& Next(T* item) {
        return item->next;
    }
};
template <int Tag>
struct Unk_HashItem8 {
    u32 key;
    Unk_HashItem8* next;
};
extern template u32 Unk_HashListBare<Unk_HashItem8<0x404a20>, Unk_HashMembers>::Reserve(u32);
typedef Unk_HashListBare<Unk_HashItem8<0x404a20>, Unk_HashMembers> Unk_4046b0_Table;
static inline Unk_4046b0_Item*& Unk_4046b0_Bucket(Unk_4046b0_Table* table, u32 bucket) {
    return reinterpret_cast<Unk_4046b0_Item**>(table->field_0.field_0)[bucket];
}
static inline Unk_4046b0_Item* Unk_4046b0_Find(Unk_4046b0_Table* table, u32 key) {
    if (table->HashSize() != 0) {
        Unk_4046b0_Item* item = Unk_4046b0_Bucket(table, key % table->HashSize());
        while (item != nullptr) {
            if (item->field_0 == key) return item;
            item = item->field_8;
        }
    }
    return nullptr;
}
static inline bool Unk_4046b0_Set(Unk_4046b0_Table* table, Unk_4046b0_Item* item) {
    if (table->HashSize() == 0 || static_cast<f32>(table->field_10) / static_cast<f32>(table->HashSize()) > 0.9f)
        table->Reserve(table->HashSize());
    if (table->HashSize() > 0) {
        u32 bucket = item->field_0 % table->HashSize();
        item->field_8 = Unk_4046b0_Bucket(table, bucket);
        Unk_4046b0_Bucket(table, bucket) = item;
        ++table->field_10;
        return true;
    }
    return false;
}
// 0x71004046b0
void* Unk_4046b0(void* a0, void* a1, Unk_3dd7b0_Ctx*, void* a3) {
    Unk_4046b0_Table* table = static_cast<Unk_4046b0_Table*>(a0);
    const Unk_4046b0_State* state = static_cast<const Unk_4046b0_State*>(a1);
    const Unk_4046b0_Bits* packet = static_cast<const Unk_4046b0_Bits*>(a3);
    Unk_4046b0_Item* item = Unk_4046b0_Find(table, state->field_90);
    if (item != nullptr) {
        ++item->field_70;
        return &item->field_78;
    }
    void* memory = Unk_3045e0(Unk_2381488, sizeof(Unk_4046b0_Item));
    item = memory != nullptr ? Unk_PlacementNew(memory) Unk_4046b0_Item : nullptr;
    if (item == nullptr) return nullptr;
    item->field_50.field_14 = state->field_8c;
    u8 channels = state->field_60;
    if (Unk_408370(&item->field_78, state->field_94, state->field_95) == 0) {
        Unk_4046b0_Bits bits;
        u64 p = reinterpret_cast<u64>(packet->field_0);
        bits.field_0 = reinterpret_cast<u8*>(p & ~3ull);
        bits.field_8 = p & 3;
        bits.field_c = *reinterpret_cast<const u32*>(&packet->field_8) + bits.field_8;
        bits.field_8 *= 8;
        if (Unk_4083c0(item, channels, &bits) == 0) {
            ++item->field_70;
            item->field_0 = state->field_90;
            if (Unk_4046b0_Set(table, item)) return &item->field_78;
        }
    }
    item->Unk_Term();
    s32 pool = Unk_2381488;
    item->~Unk_4046b0_Item();
    Unk_3047c0(pool, item);
    return nullptr;
}

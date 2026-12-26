// Scope: common
#include <types.h>
#include <string.h>
#include "wwise/src/Unk_FastMath.h"
#include "wwise/src/hash_table.h"

extern int Unk_237e820;
void* Unk_3046a0(int pool, size_t size, u32 align);
void Unk_304740(int pool, void* ptr);

// How the levels' channels are laid out.
struct Unk_32c250_Config {
    u32 field_0_0 : 8;  // how many
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
};

static inline void Unk_32c250_FromDecibels(f32* values, u32 count) {
    for (u32 i = 0; i < count; i++)
        values[i] = Unk_FromDecibels(values[i]);
}

// A level per channel, in decibels and as a factor: two rows in one
// allocation, each a multiple of four long.
struct Unk_32c250_Levels {
    f32* field_0;   // the allocation
    f32* field_8;   // in decibels
    f32* field_10;  // the factors
    u32 field_18;   // the config
    u32 field_1c;

    static u32 Size(u32 rows, u32 count) { return rows * ((count + 3) >> 2) * 16; }
    static void* Alloc(size_t size) { return Unk_3046a0(Unk_237e820, size, 16); }

    void Clear() {
        if (field_0 != nullptr) {
            Unk_304740(Unk_237e820, field_0);
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = nullptr;
        }
    }
    u32 Set(u32 config, const f32* levels) {
        u32 count = config & 0xff;
        if (count == 0)
            return 0x1f;
        field_0 = static_cast<f32*>(Alloc(Size(2, count)));
        if (field_0 == nullptr)
            return 2;
        field_8 = field_0;
        field_10 = reinterpret_cast<f32*>(reinterpret_cast<u8*>(field_0) + Size(1, count));
        field_18 = config;
        memcpy(field_8, levels, count * 4);
        memcpy(field_10, field_8, count * 4);
        Unk_32c250_FromDecibels(field_10, count);
        return 1;
    }
};

struct Unk_32c180_S3 {
    u8 _0[0x20];
    Unk_32c250_Levels field_20;
    u8 _40[0x48];
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_32c180_S3, field_88, 0x88);
struct Unk_32c180_S2 {
    u64 _0[0x2];
    Unk_32c180_S3* field_10;
};
struct Unk_32c180_S1 {
    u64 _0[0x7];
    Unk_32c180_S2* field_38;
    u32 field_40;
};
struct Unk_32c180_S0 {
    Unk_32c180_S0* field_0;
    u64 field_8;
    Unk_32c180_S1* field_10;
};
struct Unk_32c180_Policy {
    static u64 Id(const Unk_32c180_S0* item) { return item->field_8; }
    static Unk_32c180_S0*& Next(Unk_32c180_S0* item) { return item->field_0; }
};
struct Unk_24bbbd8_Data_0 {
    u64 _0[0x6];
    Unk_HashTable<Unk_32c180_S0, Unk_32c180_Policy> field_30;
};
extern Unk_24bbbd8_Data_0* Unk_24bbbd8;

static inline Unk_32c180_S3* Unk_32c180_Find(u64 a0) {
    Unk_32c180_S0* item = Unk_24bbbd8->field_30.Exists(a0);
    if (item != nullptr && item->field_10->field_40 >= 3) {
        return item->field_10->field_38->field_10;
    }
    return nullptr;
}

// 0x710032c180
u32* Unk_32c180(u64 a0) {
    Unk_32c180_S3* item = Unk_32c180_Find(a0);
    return item != nullptr ? &item->field_20.field_1c : nullptr;
}

// 0x710032c250: the levels of the object of an id's output and a switch
// next to them; without levels it has none any more.
u32 Unk_32c250(u64 id, bool on, Unk_32c250_Config config, const f32* levels) {
    Unk_32c180_S3* item = Unk_32c180_Find(id);
    if (item == nullptr)
        return 0x1f;
    item->field_88 = on;
    item->field_20.Clear();
    if (levels == nullptr)
        return 1;
    return item->field_20.Set(*reinterpret_cast<u32*>(&config), levels);
}

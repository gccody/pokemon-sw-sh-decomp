// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"
struct Unk_32c180_S3 {
    u8 _0[0x3c];
    u32 field_3c;
};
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
    return item != nullptr ? &item->field_3c : nullptr;
}

// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"
struct Unk_32c040_S2 {
    u64 _0[0x2];
    u64 field_10;
};
struct Unk_32c040_S1 {
    u64 _0[0x7];
    Unk_32c040_S2* field_38;
    u32 field_40;
};
struct Unk_32c040_S0 {
    Unk_32c040_S0* field_0;
    u64 field_8;
    Unk_32c040_S1* field_10;
};
struct Unk_32c040_Policy {
    static u64 Id(const Unk_32c040_S0* item) { return item->field_8; }
    static Unk_32c040_S0*& Next(Unk_32c040_S0* item) { return item->field_0; }
};
struct Unk_24bbbd8_Data_0 {
    u64 _0[0x6];
    Unk_HashTable<Unk_32c040_S0, Unk_32c040_Policy> field_30;
};
extern Unk_24bbbd8_Data_0* Unk_24bbbd8;

// 0x710032c040
u64 Unk_32c040(u64 a0) {
    Unk_32c040_S0* item = Unk_24bbbd8->field_30.Exists(a0);
    if (item != nullptr && item->field_10->field_40 >= 3) {
        return item->field_10->field_38->field_10;
    }
    return 0;
}

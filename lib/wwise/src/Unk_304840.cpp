// Scope: common
#include <types.h>

struct Unk_304840_Item {
    Unk_304840_Item* field_0;
};
struct Unk_304840_List {
    Unk_304840_Item* field_0;  // the last
    Unk_304840_Item* field_8;  // the first

    void RemoveAll() {
        field_0 = nullptr;
        field_8 = nullptr;
    }
    Unk_304840_Item* RemoveFirst() {
        Unk_304840_Item* item = field_8;
        if (item != nullptr) {
            if (item->field_0 != nullptr) {
                field_8 = item->field_0;
            } else {
                RemoveAll();
            }
        }
        return item;
    }
};
struct Unk_304840_Pool {
    u32 field_0;
    u32 field_4;
    u8 _8[0x10];
    Unk_304840_List field_18;
    u8 _28[0x34];
    u32 field_5c;
    u8 _60[8];
};
PKMN_SIZE_ASSERT(Unk_304840_Pool, 0x68);
extern Unk_304840_Pool* Unk_24bb978;
// 0x7100304840
Unk_304840_Item* Unk_304840(s32 a0) {
    Unk_304840_Item* item = Unk_24bb978[a0].field_18.RemoveFirst();
    if (item != nullptr) {
        Unk_24bb978[a0].field_5c += Unk_24bb978[a0].field_4;
    }
    return item;
}

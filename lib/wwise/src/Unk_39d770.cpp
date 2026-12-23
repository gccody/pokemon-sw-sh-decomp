// Scope: common
#include <types.h>
#include <string.h>
#include "wwise/src/hash_list.h"
struct Unk_2382c80_Base {
    u32 field_8;
    bool field_c;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_2382c80_Base() : field_8(0), field_c(false), field_10(0), field_18(0), field_20(0) {}
};
struct Unk_2382c80 : Unk_2382c80_Base {
    virtual ~Unk_2382c80();
    Unk_2382c80() {}
};
struct Unk_3a1490_Item {
    u32 field_0;
    Unk_3a1490_Item* field_8;
    u64 field_10;
    u64 field_18;
    Unk_2382c80 field_20;
    u64 field_48[0x4];
    explicit Unk_3a1490_Item(u32 key) : field_0(key), field_10(0), field_18(0), field_48() {}
};
PKMN_SIZE_ASSERT(Unk_3a1490_Item, 0x68);
struct Unk_3a1490_Policy {
    static u32 Hash(u32 key) { return key; }
    static u32 Id(const Unk_3a1490_Item* item) { return item->field_0; }
    static u32 Key(const Unk_3a1490_Item* item) { return item->field_0; }
    static Unk_3a1490_Item*& Next(Unk_3a1490_Item* item) { return item->field_8; }
};
struct Unk_39d770_Self {
    Unk_HashListBareEx<u32, Unk_3a1490_Item, Unk_3a1490_Policy> field_0;
};

// 0x710039d770
void* Unk_39d770(void* a0, u32 a1) {
    Unk_39d770_Self* self = static_cast<Unk_39d770_Self*>(a0);
    Unk_3a1490_Item* item = self->field_0.Exists(a1);
    if (item == nullptr) {
        void* p = Unk_3045e0(Unk_237e820, sizeof(Unk_3a1490_Item));
        if (p == nullptr) {
            return nullptr;
        }
        item = new (p, Unk_Placement()) Unk_3a1490_Item(a1);
        if (item != nullptr) {
            self->field_0.Set(item);
        }
    }
    return item;
}

// Scope: common
// Applies 3c4480 to the items of a list that match an ID and an object. Written
// from the executable. Placeholder names.
#include <types.h>

struct Unk_2383c58_Item;
struct Unk_3c27c0_User {
    u8 _0[0x48];
    u64 field_48;
};
struct Unk_3c27c0_Item {
    void* field_0;
    Unk_2383c58_Item* field_8;
    Unk_3c27c0_User* field_10;
    u8 _18[0x24];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_3c27c0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c27c0_Item, field_3c, 0x3c);
struct Unk_3c27c0_Self {
    void* field_0;
    Unk_2383c58_Item* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3c27c0_User, field_48, 0x48);
extern void* Unk_24df140;
void Unk_3c4480(Unk_2383c58_Item* item);

static inline u64 Unk_3c27c0_Object(const Unk_3c27c0_Item* item) {
    return item->field_10 != nullptr ? item->field_10->field_48 : ~static_cast<u64>(0);
}

// 0x71003c27c0
void Unk_3c27c0(void* a0, u32 id, u64 object) {
    Unk_3c27c0_Self* self = static_cast<Unk_3c27c0_Self*>(a0);
    if (Unk_24df140 == nullptr)
        return;
    Unk_2383c58_Item* next = self->field_8;
    if (next == nullptr)
        return;
    if (id != 0) {
        for (;;) {
            Unk_3c27c0_Item* item = reinterpret_cast<Unk_3c27c0_Item*>(next);
            if (item == nullptr)
                break;
            next = item->field_8;
            if (item->field_3c == id && (object == ~static_cast<u64>(0) || Unk_3c27c0_Object(item) == object))
                Unk_3c4480(reinterpret_cast<Unk_2383c58_Item*>(item));
        }
    } else {
        for (;;) {
            Unk_3c27c0_Item* item = reinterpret_cast<Unk_3c27c0_Item*>(next);
            if (item == nullptr)
                break;
            next = item->field_8;
            if (object == ~static_cast<u64>(0) || Unk_3c27c0_Object(item) == object)
                Unk_3c4480(reinterpret_cast<Unk_2383c58_Item*>(item));
        }
    }
}

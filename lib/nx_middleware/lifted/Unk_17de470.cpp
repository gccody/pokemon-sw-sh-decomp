// Scope: common
#include <types.h>

struct Unk_17de470_Item {
    u8 _0[0x98];
    void* field_98;
    u8 _a0[0x7a0];
};
PKMN_SIZE_ASSERT(Unk_17de470_Item, 0x840);
PKMN_OFFSET_ASSERT(Unk_17de470_Item, field_98, 0x98);

struct Unk_17de470_Self {
    u8 _0[0x70];
    s32 field_70;
    u8 _74[0x4];
    s32 field_78;
    u8 _7c[0x4];
    s32 field_80;
    u8 _84[0x24];
    Unk_17de470_Item* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17de470_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17de470_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17de470_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17de470_Self, field_a8, 0xa8);

void Unk_17ccc10(const char* format, ...);

// The next free item, from the one after the last given.
// 0x71017de470
Unk_17de470_Item* Unk_17de470(Unk_17de470_Self* self) {
    Unk_17de470_Item* item = nullptr;
    s32 i = 0;
    do {
        ++self->field_78;
        if (self->field_78 >= self->field_70) {
            self->field_78 = 0;
        }
        if (self->field_a8[self->field_78].field_98 == nullptr) {
            item = &self->field_a8[self->field_78];
            break;
        }
        ++i;
    } while (i < self->field_70);
    if (item != nullptr) {
        --self->field_80;
        return item;
    }
    Unk_17ccc10("There is no available Emitter instance.\n");
    return nullptr;
}

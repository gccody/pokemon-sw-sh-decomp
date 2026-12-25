// Scope: common
// Grows a buffer of 0x40-byte items to a count and initialises the new ones.
// Written from the executable. Placeholder names.
#include "wwise/src/containers.h"
#include <string.h>

struct Unk_3e7b00_Part {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u32 field_14;
    u32 field_18;
};
struct Unk_3e7b00_Item {
    u32 field_0;
    Unk_3e7b00_Part field_4;
    u8 _20[0x10];
    u32 field_30;
    u32 field_34;
    u64 field_38;

    void Unk_Init() {
        field_0 = 0xffffffff;
        Unk_3e7b00_Part& part = field_4;
        part.field_0 = 0.0f;
        part.field_4 = 0.0f;
        part.field_8 = 0.0f;
        part.field_c = 1.0f;
        part.field_10 = 1.0f;
        part.field_14 = 1;
        part.field_18 = 0;
        field_30 = 0;
        field_38 = 0;
    }
};
PKMN_SIZE_ASSERT(Unk_3e7b00_Item, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e7b00_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e7b00_Item, field_38, 0x38);
struct Unk_3e7b00_Buffer {
    u64 field_0;
    u32 field_8;
    u32 _c;
    Unk_3e7b00_Item field_10[1];

    static u32 Unk_Size(u32 count) { return count * sizeof(Unk_3e7b00_Item) + 0x10; }
};
struct Unk_3e7b00_Self {
    void* field_0;
    u32 field_8;
    Unk_3e7b00_Buffer* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3e7b00_Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e7b00_Self, field_10, 0x10);
int Unk_3e3fa0_get();

// 0x71003e7b00
bool Unk_3e7b00(Unk_3e7b00_Self* self, u32 count) {
    if (self->field_10 == nullptr || self->field_8 < count) {
        if (self->field_8 < count) {
            Unk_3e7b00_Buffer* grown =
                static_cast<Unk_3e7b00_Buffer*>(Unk_3045e0(Unk_3e3fa0_get(), Unk_3e7b00_Buffer::Unk_Size(count)));
            if (grown == nullptr)
                return false;
            if (self->field_10 != nullptr && self->field_10->field_8 != 0) {
                memcpy(grown, self->field_10, Unk_3e7b00_Buffer::Unk_Size(self->field_10->field_8));
            } else {
                grown->field_0 = ~static_cast<u64>(0);
                grown->field_8 = 0;
            }
            if (self->field_10 != nullptr)
                Unk_3047c0(Unk_3e3fa0_get(), self->field_10);
            self->field_10 = grown;
            self->field_8 = count;
        }
        if (self->field_10 == nullptr)
            return true;
    }
    self->field_10->field_0 = ~static_cast<u64>(0);
    for (u32 i = self->field_10->field_8; i < count; ++i)
        self->field_10->field_10[i].Unk_Init();
    self->field_10->field_8 = count;
    return true;
}

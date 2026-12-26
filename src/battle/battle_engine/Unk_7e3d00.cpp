// Scope: common
// Takes in a block of data that lists u64s for up to five places. Placeholder names.
#include "battle/battle_engine/Unk_804630.h"

struct Unk_892fa0_Block;
void Unk_8930c0(void*, void*, u32);
bool Unk_893100(const Unk_892fa0_Block*, u32*, u8*, u8*, void*);

struct Unk_7e3d00_Part {
    u64 field_0[6];
};
PKMN_OFFSET_ASSERT(Unk_7e3d00_Part, field_0, 0x0);

struct Unk_7e3d00_Self {
    u8 _0[0xf8];
    u8 field_f8[0x4f0 - 0xf8];
    Unk_7e3d00_Part field_4f0[5];
    u8 field_5e0[5];
};
PKMN_OFFSET_ASSERT(Unk_7e3d00_Self, field_5e0, 0x5e0);

// 0x71007e3d00
void Unk_7e3d00(Unk_7e3d00_Self* self, void* data, u64 size) {
    u32 pos = 0;
    for (u32 i = 0; i < 5; ++i)
        self->field_5e0[i] = 0;
    Unk_8930c0(self->field_f8, data, size);
    u8 index;
    u64 buffer[5];
    u8 count;
    while (Unk_893100(reinterpret_cast<const Unk_892fa0_Block*>(self->field_f8), &pos, &index,
                      &count, buffer)) {
        for (u32 i = 0; i < count; ++i)
            self->field_4f0[index].field_0[i] = buffer[i];
        self->field_5e0[index] = count;
    }
}

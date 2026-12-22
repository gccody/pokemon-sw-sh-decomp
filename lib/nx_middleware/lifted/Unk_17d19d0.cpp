// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17d19d0_Self {
    u64 _0[0x24];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d19d0_Self, field_120, 0x120);
struct Unk_27fd890_Data {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fd890_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fd890_Data, field_8, 0x8);
void Unk_1790b50_update(u64);
void Unk_1790c90_update(void*);
void Unk_1789c00_update(u64);
void Unk_17d2230(void*, void*, void*);
extern Unk_27fd890_Data Unk_27fd890;
extern u8 Unk_1f49ab4 __attribute__((visibility("hidden")));
extern u8 Unk_27fd8a0;

// 0x71017d19d0
void Unk_17d19d0(void* a0) {
    Unk_17d19d0_Self* self = static_cast<Unk_17d19d0_Self*>(a0);
    Unk_1790b50_update(reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x168));
    Unk_1790c90_update(self->field_120);
    Unk_1789c00_update(reinterpret_cast<u64>(self));
}

// 0x71017d2200
void Unk_17d2200(void* a0, void* a1) {
    Unk_27fd890.field_0 = 0x20;
    Unk_27fd890.field_8 = reinterpret_cast<u64>(&Unk_1f49ab4);
    Unk_17d2230(&Unk_27fd8a0, a0, a1);
}

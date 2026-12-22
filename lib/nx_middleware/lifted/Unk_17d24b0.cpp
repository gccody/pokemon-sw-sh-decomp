// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1789c10_MemoryPool;
struct Unk_1790b60_Texture;
struct Unk_1790de0;
struct Unk_1791080_Device;
struct Unk_27fd8a0_Data {
    u64 _0[0x24];
    u8 field_120[0x48];
    u8 field_168[0xe8];
    u64 field_250;
    u8 _258[0x8];
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_27fd8a0_Data, field_260, 0x260);
void Unk_1790c30(Unk_1790b60_Texture*, const Unk_1791080_Device*);
void Unk_1790de0_set(Unk_1790de0*, u64);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_17ccb80(u64);
extern Unk_27fd8a0_Data Unk_27fd8a0;

// 0x71017d24b0
void Unk_17d24b0(void* a0) {
    if (Unk_27fd8a0.field_250 == 0) {
        return;
    }
    Unk_1790c30(reinterpret_cast<Unk_1790b60_Texture*>(Unk_27fd8a0.field_168), static_cast<const Unk_1791080_Device*>(a0));
    Unk_1790de0_set(reinterpret_cast<Unk_1790de0*>(Unk_27fd8a0.field_120), reinterpret_cast<u64>(a0));
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(&Unk_27fd8a0), static_cast<Unk_1791080_Device*>(a0));
    Unk_17ccb80(Unk_27fd8a0.field_250);
    Unk_27fd8a0.field_250 = 0;
}

// 0x71017d2550
void Unk_17d2550(u64 a0, u64 a1) {
    reinterpret_cast<void (*)(void*, void*, u64)>(a0)(&Unk_27fd8a0.field_260, Unk_27fd8a0.field_120, a1);
    Unk_27fd8a0.field_260 = static_cast<u64>(-1);
}

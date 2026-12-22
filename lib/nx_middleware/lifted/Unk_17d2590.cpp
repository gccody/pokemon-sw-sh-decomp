// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1789c10_MemoryPool;
struct Unk_1790b10;
struct Unk_1790c70;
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
void Unk_1789be0(Unk_1789c10_MemoryPool*);
void Unk_1790c70_set(Unk_1790c70*);
void Unk_1790b10_set(Unk_1790b10*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_17d19d0(void*);
extern Unk_27fd8a0_Data Unk_27fd8a0;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71017d2590
void Unk_17d2590() {
    Unk_1789be0(reinterpret_cast<Unk_1789c10_MemoryPool*>(&Unk_27fd8a0));
    Unk_1790c70_set(reinterpret_cast<Unk_1790c70*>(Unk_27fd8a0.field_120));
    Unk_1790b10_set(reinterpret_cast<Unk_1790b10*>(Unk_27fd8a0.field_168));
    Unk_27fd8a0.field_260 = static_cast<u64>(-1);
    Unk_27fd8a0.field_250 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_17d19d0), &Unk_27fd8a0, &__dso_handle);
}

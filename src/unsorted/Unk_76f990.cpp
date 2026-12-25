// Scope: common
// Makes a 0x148-byte table on an allocator and fills it from a description.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_59e880.h"

struct Unk_76f990_T {
    u32 field_0[0x52];
};
PKMN_SIZE_ASSERT(Unk_76f990_T, 0x148);

struct Unk_76f990_Desc {
    Unk_76f990_Desc() {
        for (s16& value : field_36)
            value = -1;
    }

    u64 field_0 = 0;
    bool field_8 = false;
    s64 field_10 = -1;
    s32 field_18 = -1;
    u32 field_1c = 3;
    s64 field_20 = -1;
    u32 field_28 = 0x37b;
    u16 field_2c = 0;
    u16 field_2e = 1;
    u16 field_30 = 0xff;
    u16 field_32 = 0xffff;
    u16 field_34 = 0x1ff;
    s16 field_36[6];
    u32 field_44 = 0xffff;
    bool field_48 = false;
    u16 field_4a = 0x100;
    u16 field_4c = 0x100;
};
PKMN_OFFSET_ASSERT(Unk_76f990_Desc, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_76f990_Desc, field_4c, 0x4c);

void Unk_76fad0(Unk_76f990_Desc* desc, void* arg);
void Unk_770290(Unk_76f990_T* table, const Unk_76f990_Desc* desc);

// 0x710076f990
std::unique_ptr<Unk_76f990_T, Unk_23f4660_Deleter> Unk_76f990(void* allocator, void* arg) {
    auto table =
        Unk_59e880_MakeUnique<Unk_76f990_T>(static_cast<Unk_239a418_Allocator*>(allocator));
    *table = Unk_76f990_T();
    Unk_76f990_Desc desc;
    Unk_76fad0(&desc, arg);
    Unk_770290(table.get(), &desc);
    return table;
}

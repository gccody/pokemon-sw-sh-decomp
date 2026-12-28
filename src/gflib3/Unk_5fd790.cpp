// Scope: common
//
// The textures of a resource file, as lib/nx_middleware/gfx/Unk_17d36f0.cpp has them.
#include <string.h>
#include "nx_middleware/font/Unk_177c900.h"

struct Unk_1790b60_Pool;

struct Unk_1790b60_Texture;

struct Unk_1790ca0_View;

struct Unk_17d36f0_DataFile {
    u8 _0[0x10];
    const u8* field_10;
    u8 _18[0x10];
    const Unk_1790b60_Pool* field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17d36f0_DataFile, field_30, 0x30);

struct Unk_17b8310_Resource {
    u8 _0[0x10];
    u8 field_10[6];
    u16 field_16;
    u8 _18[4];
    s32 field_1c;
    u8 _20[0x10];
    s32 field_30;
    u8 _34[0x1c];
    u32 field_50;
    u8 _54[4];
    u32 field_58;
    u8 field_5c;
    u8 _5d[0xb];
    const Unk_17d36f0_DataFile* field_68;
    const s64* field_70;
    u8 _78[8];
    Unk_1790b60_Texture* field_80;
    Unk_1790ca0_View* field_88;
};
PKMN_SIZE_ASSERT(Unk_17b8310_Resource, 0x90);

struct Unk_17d36f0_File {
    u8 _0[0x28];
    Unk_17b8310_Resource** field_28;
    const nn::util::BinaryBlockHeader* field_30;
    const s32* field_38;
    void* field_40;
    void* field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17d36f0_File, field_50, 0x50);

struct Unk_5fd790_Self {
    u8 _0[0x58];
    u8* field_58;
    u8 _60[0x18];
    Unk_17d36f0_File* field_78;
};
PKMN_OFFSET_ASSERT(Unk_5fd790_Self, field_78, 0x78);

struct Unk_17b8f70_ViewInfo {
    u8 field_0;
    u8 _1[0x3];
    s32 field_4;
    u32 field_8;
    u8 _c[0x6];
    u16 field_12;
    u8 _14[0x10];
    s32 field_24;
    u8 _28[0x8];
    const Unk_1790b60_Texture* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b8f70_ViewInfo, field_30, 0x30);

struct Unk_178dac0_Info;

struct Unk_1787640_Info;

struct Unk_1790ca0_Info;

void Unk_1787640(Unk_1787640_Info* self);

void Unk_1790b60(Unk_1790b60_Texture* self,
                 const Unk_1791080_Device* device,
                 const Unk_178dac0_Info& info,
                 const Unk_1790b60_Pool* pool,
                 s64 offset,
                 size_t size);

void Unk_1790ca0(Unk_1790ca0_View* self,
                 const Unk_1791080_Device* device,
                 const Unk_1790ca0_Info& info);

extern Unk_1791080_Device Unk_2774108;

// 0x71005fd790
void Unk_5fd790(void* self_) {
    Unk_5fd790_Self* self = static_cast<Unk_5fd790_Self*>(self_);
    Unk_17d36f0_File* file = static_cast<Unk_17d36f0_File*>(Unk_17873b0(self->field_58));
    self->field_78 = file;
    {
        Unk_178da60_Info info = {};
        info.field_0 = 0x21;
        const nn::util::BinaryBlockHeader* block = file->field_30;
        info.SetMemory(const_cast<u8*>(reinterpret_cast<const u8*>(block) + 0x10),
                       block->GetBlockSize() - 0x10);
        Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(file->field_40), &Unk_2774108, &info);
    }
    file->field_48 = file->field_40;
    file->field_50 = 0;
    for (s32 i = 0; i < self->field_78->field_38[1]; ++i) {
        Unk_17b8310_Resource* resource = self->field_78->field_28[i];
        const Unk_17d36f0_DataFile* dataFile = resource->field_68;
        const Unk_178dac0_Info& textureInfo =
            reinterpret_cast<const Unk_178dac0_Info&>(resource->field_10);
        u64 start = reinterpret_cast<u64>(dataFile->field_10 + 0x10);
        u64 offset = dataFile->field_30 - start;
        s64 base = *resource->field_70;
        Unk_1790b60(resource->field_80, &Unk_2774108, textureInfo, dataFile->field_28,
                    offset + base, resource->field_50);
        Unk_17b8f70_ViewInfo info;
        memset(&info, 0, sizeof(info));
        Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&info));
        info.field_0 = resource->field_5c;
        info.field_8 = resource->field_58;
        info.field_4 = resource->field_1c;
        info.field_30 = resource->field_80;
        info.field_24 = resource->field_30;
        info.field_12 = resource->field_16;
        Unk_1790ca0(reinterpret_cast<Unk_1790ca0_View*>(resource->field_88), &Unk_2774108,
                    reinterpret_cast<const Unk_1790ca0_Info&>(info));
    }
}

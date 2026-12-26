// Scope: common
// NintendoWare_Vfx 7.3.2: a resource's textures: the file's memory pool, its textures and their
// views. Placeholder names.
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
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_88, 0x88);

struct Unk_17d36f0_File {
    void Unk_SetPool(void* pool, u32 offset) {
        field_48 = pool;
        field_50 = (static_cast<u32>(reinterpret_cast<u64>(field_30)) + 0x10) + offset;
    }
    u8 _0[0x28];
    Unk_17b8310_Resource** field_28;
    const nn::util::BinaryBlockHeader* field_30;
    const s32* field_38;
    void* field_40;
    void* field_48;
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17d36f0_File, field_50, 0x50);

struct Unk_17d36f0_Node {
    u32 field_0;
    u32 field_4;
    u8 _8[0xc];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d36f0_Node, field_14, 0x14);

struct Unk_17d36f0_Self {
    u8 _0[0x10];
    const Unk_1791080_Device* field_10;
    void* field_18;
    u8 _20[8];
    u64 field_28;
    u8 _30[0x10];
    u64 field_40;
    u8 _48[0x58];
    s32 field_a0;
    Unk_17d36f0_File* field_a8;
    u8 _b0[0x18];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17d36f0_Self, field_c8, 0xc8);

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

inline void Unk_Initialize(void* pool,
                           const Unk_1791080_Device* device,
                           const nn::util::BinaryBlockHeader* block) {
    Unk_178da60_Info info = {};
    info.field_0 = 0x21;
    info.SetMemory(const_cast<u8*>(reinterpret_cast<const u8*>(block) + 0x10),
                   block->GetBlockSize() - 0x10);
    Unk_1789c10(static_cast<Unk_1789c10_MemoryPool*>(pool), device, &info);
}

// 0x71017d36f0
void Unk_17d36f0(Unk_17d36f0_Self* self, Unk_17d36f0_Node* node) {
    u32 size = node->field_4;
    if (size < 0x21)
        return;
    u8* data = reinterpret_cast<u8*>(node) + node->field_14;
    u64 start = self->field_40;
    self->field_c8 = size;
    Unk_17d36f0_File* file = static_cast<Unk_17d36f0_File*>(Unk_17873b0(data));
    self->field_a8 = file;
    if (self->field_18 != nullptr) {
        file->Unk_SetPool(self->field_18, reinterpret_cast<u64>(data) - start -
                                              reinterpret_cast<u64>(file) + self->field_28);
    } else {
        const Unk_1791080_Device* device = self->field_10;
        {
            Unk_178da60_Info info = {};
            info.field_0 = 0x21;
            const nn::util::BinaryBlockHeader* block = file->field_30;
            info.SetMemory(const_cast<u8*>(reinterpret_cast<const u8*>(block) + 0x10),
                           block->GetBlockSize() - 0x10);
            Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(file->field_40), device, &info);
        }
        file->field_48 = file->field_40;
        file->field_50 = 0;
    }
    self->field_a0 = self->field_a8->field_38[1];
    for (int i = 0; i < self->field_a0; ++i) {
        Unk_17b8310_Resource* resource = self->field_a8->field_28[i];
        const Unk_1791080_Device* device = self->field_10;
        const Unk_17d36f0_DataFile* file = resource->field_68;
        const Unk_178dac0_Info& textureInfo =
            reinterpret_cast<const Unk_178dac0_Info&>(resource->field_10);
        u64 start = reinterpret_cast<u64>(file->field_10 + 0x10);
        u64 offset = file->field_30 - start;
        s64 base = *resource->field_70;
        Unk_1790b60(resource->field_80, device, textureInfo, file->field_28, offset + base,
                    resource->field_50);
        Unk_17b8f70_ViewInfo info;
        memset(&info, 0, sizeof(info));
        Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&info));
        info.field_0 = resource->field_5c;
        info.field_8 = resource->field_58;
        info.field_4 = resource->field_1c;
        info.field_30 = resource->field_80;
        info.field_24 = resource->field_30;
        info.field_12 = resource->field_16;
        Unk_1790ca0(reinterpret_cast<Unk_1790ca0_View*>(resource->field_88), device,
                    reinterpret_cast<const Unk_1790ca0_Info&>(info));
    }
}

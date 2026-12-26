// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: a 32x32x32 texture of vectors.
#include <types.h>
#include "nx_middleware/gfx/gfx.h"
#include "nx_middleware/gfx/nvn.h"

struct Unk_1787610_Info;
struct Unk_1787360;
struct Unk_1787640_Info;
struct Unk_1789c10_MemoryPool;
struct Unk_1790b60_Texture;
struct Unk_1790b60_Pool;
struct Unk_1790ca0_View;
struct Unk_1790ca0_Info;
extern const u8 Unk_1f49ab4[32][32][32][3] __attribute__((visibility("hidden")));
void* Unk_17ccb20(u64, u64);
void Unk_1787610(Unk_1787610_Info*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1790a50(const Unk_1791080_Device*, const Unk_178dac0_Info&);
u64 Unk_1789bc0_get(u64, void*);
u64 Unk_1789bd0_get(u64, void*);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void Unk_1790b60(Unk_1790b60_Texture*,
                 const Unk_1791080_Device*,
                 const Unk_178dac0_Info&,
                 const Unk_1790b60_Pool*,
                 s64,
                 size_t);
void Unk_1787640(Unk_1787640_Info*);
void Unk_1790ca0(Unk_1790ca0_View*, const Unk_1791080_Device*, const Unk_1790ca0_Info&);
struct Unk_17d2230_Heap {
    virtual ~Unk_17d2230_Heap();
    virtual void* vf2(size_t size, size_t alignment);
    virtual void vf3(void* memory);
};
struct Unk_17d2230_PoolInfo {
    void Unk_SetMemory(void* memory, size_t size) {
        field_8 = memory;
        field_4 = static_cast<u32>(size);
    }
    s32 field_0;
    u32 field_4;
    void* field_8;
    u64 field_10[2];
};
PKMN_OFFSET_ASSERT(Unk_17d2230_PoolInfo, field_8, 0x8);
struct Unk_17d2230_ViewInfo {
    u8 field_0;
    u8 _1[3];
    s32 field_4;
    u8 _8[0x28];
    const void* field_30;
    u8 _38[8];
};
PKMN_OFFSET_ASSERT(Unk_17d2230_ViewInfo, field_30, 0x30);
struct Unk_17d2230_Info {
    u8 field_0, field_1;
    u16 field_2, field_4, field_6, field_8;
    u8 _a[2];
    s32 field_c, field_10, field_14, field_18, field_1c, field_20;
    u8 _24[4];
    u64 field_28[3];
};
PKMN_OFFSET_ASSERT(Unk_17d2230_Info, field_20, 0x20);
struct Unk_17d2230_Region {
    s32 field_0, field_4, field_8, field_c, field_10, field_14;
};
struct Unk_17d2230_Texture {
    u8 _0[8];
    void* field_8;
    u8 _10[0xc8];
};
struct Unk_17d2230_Self {
    u8 field_0[0x120];
    u8 field_120[0x48];
    Unk_17d2230_Texture field_168;
    u8* field_240;
    size_t field_248;
    u8* field_250;
    size_t field_258;
};
PKMN_OFFSET_ASSERT(Unk_17d2230_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_17d2230_Self, field_258, 0x258);
inline void Unk_WriteTexels(void* texture,
                            const void* view,
                            const void* region,
                            const void* texels) {
    reinterpret_cast<void (*)(void*, const void*, const void*, const void*)>(Unk_27fcd48)(
        texture, view, region, texels);
}
inline void Unk_FlushTexels(void* texture, const void* view, const void* region) {
    reinterpret_cast<void (*)(void*, const void*, const void*)>(Unk_27fcd68)(texture, view, region);
}

// 0x71017d2230: the texture, its memory pool and its view, filled from a table
void Unk_17d2230(Unk_17d2230_Self* self, const Unk_1791080_Device* device, Unk_17d2230_Heap* heap) {
    Unk_17d2230_Info info = {};
    Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&info));
    info.field_14 = 32;
    info.field_18 = 32;
    info.field_10 = 32;
    info.field_1c = 32;
    info.field_1 = 3;
    info.field_c = 0xb01;
    Unk_17d2230_PoolInfo pool = {};
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&pool));
    pool.field_0 = 0x24;
    u64 alignment = Unk_1790a50(device, reinterpret_cast<const Unk_178dac0_Info&>(info));
    u64 poolAlignment = Unk_1789bc0_get(reinterpret_cast<u64>(device), &pool);
    self->field_248 = 0x20000;
    self->field_258 = alignment + self->field_248;
    u64 granularity = Unk_1789bd0_get(reinterpret_cast<u64>(device), &pool);
    self->field_258 = (alignment + 0x20000 + granularity - 1) & -granularity;
    self->field_250 = static_cast<u8*>(Unk_17ccb20(self->field_258, poolAlignment));
    pool.Unk_SetMemory(self->field_250, self->field_258);
    Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(self), device,
                reinterpret_cast<const Unk_178da60_Info*>(&pool));
    self->field_240 = self->field_250 + alignment;
    u32* texels = static_cast<u32*>(heap->vf2(0x20000, 0x80));
    for (int z = 0; z < 32; ++z)
        for (int y = 0; y < 32; ++y)
            for (int x = 0; x < 32; ++x) {
                const u8* texel = Unk_1f49ab4[z][y][x];
                u8 a = texel[0] ^ 0x80, b = texel[1] ^ 0x80, c = texel[2] ^ 0x80;
                texels[z * 32 * 32 + y * 32 + x] = 0xff000000 | a << 16 | b << 8 | c;
            }
    info.field_6 = 1;
    Unk_1790b60(reinterpret_cast<Unk_1790b60_Texture*>(&self->field_168), device,
                reinterpret_cast<const Unk_178dac0_Info&>(info),
                reinterpret_cast<const Unk_1790b60_Pool*>(self), alignment, self->field_248);
    {
        Unk_17d2230_ViewInfo view = {};
        Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&view));
        view.field_30 = &self->field_168;
        view.field_0 = 2;
        view.field_4 = 0xb01;
        Unk_1790ca0(reinterpret_cast<Unk_1790ca0_View*>(self->field_120), device,
                    reinterpret_cast<const Unk_1790ca0_Info&>(view));
    }
    Unk_17d2230_Region region;
    region.field_0 = 0;
    region.field_4 = 0;
    region.field_8 = 0;
    region.field_c = 32;
    region.field_10 = 32;
    region.field_14 = 32;
    Unk_WriteTexels(self->field_168.field_8, nullptr, &region, texels);
    Unk_FlushTexels(self->field_168.field_8, nullptr, &region);
    heap->vf3(texels);
}

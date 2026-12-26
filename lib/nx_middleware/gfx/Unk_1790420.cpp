// Scope: common
// NintendoSDK_gfx 7.3.2 for NVN: makes a swap chain. Placeholder names (gfx.h).
#include "nx_middleware/gfx/gfx.h"

namespace nn {

namespace vi {

class Layer;

void GetNativeWindow(void** window, Layer* layer);
}  // namespace vi
}  // namespace nn

struct Unk_1790ca0_View;

struct Unk_1790b60_Pool;

struct Unk_1790e20_Info;

struct Unk_178d740_In;

struct Unk_1790b60_Texture;
u32 Unk_1791190_get();
size_t Unk_1790a50(const Unk_1791080_Device* device, const Unk_178dac0_Info& info);
size_t Unk_1790ab0(const Unk_1791080_Device* device, const Unk_178dac0_Info& info);

void Unk_178d740(Unk_178dac0_Info* out, const Unk_178d740_In* in);

void Unk_1790b60(Unk_1790b60_Texture* self,
                 const Unk_1791080_Device* device,
                 const Unk_178dac0_Info& info,
                 const Unk_1790b60_Pool* pool,
                 s64 offset,
                 size_t size);

void Unk_1790e20(Unk_1790ca0_View* self,
                 const Unk_1791080_Device* device,
                 const Unk_1790e20_Info& info);

struct Unk_1790640_Texture {
    u8 _0[8];
    void* field_8;
    u8 _10[0xc8];
};
PKMN_OFFSET_ASSERT(Unk_1790640_Texture, field_8, 0x8);

struct Unk_1790640_View {
    u8 field_0[0x48];
};

struct Unk_1790640_SwapChain {
    const Unk_1791080_Device* field_0;
    void* field_8;
    u8 field_10[0x180];
    u8 field_190;
    u8 field_191_0 : 1;
    u8 field_191_1 : 7;
    u8 _192[0x2];
    u32 field_194;
    s32 field_198;
    u8 _19c[0x4];
    Unk_1790640_Texture field_1a0[4];
    Unk_1790640_View field_500[4];
    u8 _620[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1790640_SwapChain, field_500, 0x500);

struct Unk_1790420_Info {
    u8 field_0;
    u8 _1[3];
    u32 field_4;
    u8 _8[0x10];
    nn::vi::Layer* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1790420_Info, field_18, 0x18);

struct Unk_1790420_ViewInfo {
    u8 field_0;
    u8 _1;
    u16 field_2;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x8];
    const void* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_1790420_ViewInfo, field_18, 0x18);

// 0x7101790420
void Unk_1790420(Unk_1790640_SwapChain* self,
                 const Unk_1791080_Device* device,
                 const Unk_1790420_Info* info,
                 const Unk_1790b60_Pool* pool,
                 s64 offset,
                 size_t /*unused*/) {
    void* textures[4];
    self->field_0 = device;
    self->field_198 = info->field_0;
    self->field_194 = info->field_0 > 1 ? Unk_1791190_get() : 0;
    self->field_191_0 = true;
    Unk_178dac0_Info textureInfo = {};
    Unk_178d740(&textureInfo, reinterpret_cast<const Unk_178d740_In*>(info));
    size_t alignment = Unk_1790a50(device, textureInfo);
    size_t size = Unk_1790ab0(device, textureInfo);
    size = (size + alignment - 1) & -alignment;
    for (int i = 0; i < info->field_0; ++i) {
        Unk_1790b60(reinterpret_cast<Unk_1790b60_Texture*>(&self->field_1a0[i]), device,
                    textureInfo, pool, offset, size);
        textures[i] = self->field_1a0[i].field_8;
        Unk_1790420_ViewInfo viewInfo = {};
        viewInfo.field_0 = 1;
        viewInfo.field_2 = 0;
        viewInfo.field_4 = info->field_4;
        viewInfo.field_8 = 0;
        viewInfo.field_c = 1;
        viewInfo.field_18 = &self->field_1a0[i];
        Unk_1790e20(reinterpret_cast<Unk_1790ca0_View*>(&self->field_500[i]), device,
                    reinterpret_cast<const Unk_1790e20_Info&>(viewInfo));
        offset += size;
    }
    self->field_8 = self->field_10;
    void* nativeWindow = nullptr;
    nn::vi::GetNativeWindow(&nativeWindow, info->field_18);
    u8 builder[0x40];
    nvnWindowBuilderSetDevice(builder, *reinterpret_cast<void* const*>(device));
    nvnWindowBuilderSetDefaults(builder);
    nvnWindowBuilderSetNativeWindow(builder, reinterpret_cast<u64>(nativeWindow));
    nvnWindowBuilderSetTextures(builder, info->field_0, textures);
    nvnWindowBuilderSetPresentInterval(builder, 1);
    nvnWindowInitialize(self->field_8, builder);
    self->field_190 = 1;
}

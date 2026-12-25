// Scope: common
// NintendoWare ui2d 7.3.2: nn::ui2d::RenderTargetTextureInfo's slots (vtable
// 0x7102493fb8, RTTI N2nn4ui2d23RenderTargetTextureInfoE: a texture that
// the render target allocator gives, its texture view and its viewport
// scissor state) and nn::ui2d::DummyRenderTargetTextureInfo's (vtable 0x7102493f58,
// RTTI N2nn4ui2d28DummyRenderTargetTextureInfoE). Placeholder names.
#include "nx_middleware/gfx/Unk_17b8310.h"

#include <string.h>

void operator delete(void* ptr) noexcept;

// The render target allocator's functions and their user data (next to
// Unk_27fd788's: lib/nx_middleware/gfx/Unk_179cc10.h).
using Unk_17b8a10_FreeFunction = void (*)(u64 field_18, u64 field_20, Unk_17b8310_Slot* field_28, u64 field_30,
                                          void* userData, s32 field_d4);
using Unk_17b8a10_AllocateFunction = s32 (*)(u64* field_18, u64* field_20, Unk_17b8310_Slot** field_28, u64 arg,
                                             const Unk_17b8a10_Info* info, void* userData, s32 arg2);
extern Unk_17b8a10_AllocateFunction Unk_27fd7a0;
extern Unk_17b8a10_FreeFunction Unk_27fd7a8;
extern void* Unk_27fd7b0;

struct Unk_17902f0;
struct Unk_1790ca0_View;
void Unk_17902f0_set(Unk_17902f0* self, u64 device);
void Unk_1790f00(Unk_1790ca0_View* self, const Unk_1791080_Device* device);

struct Unk_17b8a10_Info {
    u8 _0[0x8];
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    u8 _10[0x4];
    s32 field_14;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b8a10_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b8a10_Info, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17b8a10_Info, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17b8a10_Info, field_18, 0x18);

// The gfx infos it fills in: zeroed, then given their defaults by the
// functions below (which name them otherwise: Unk_1787670_Info is
// Unk_1790e20_Info, and the reserved words past what those declare are
// zeroed too).
struct Unk_17b8a10_ViewInfo {
    u8 field_0;
    u8 _1;
    u16 field_2;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 _10[0x8];
    u64 field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_17b8a10_ViewInfo, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_17b8a10_ViewInfo, 0x30);

struct Unk_17b8a10_Viewport {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 _18[0x18];
};
PKMN_SIZE_ASSERT(Unk_17b8a10_Viewport, 0x30);

struct Unk_17b8a10_Scissor {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u8 _10[0x10];
};
PKMN_SIZE_ASSERT(Unk_17b8a10_Scissor, 0x20);

struct Unk_17b8a10_ViewportScissorInfo {
    u8 field_0;
    u8 _1;
    u16 field_2;
    u16 field_4;
    u8 _6[0x2];
    Unk_17b8a10_Viewport* field_8;
    Unk_17b8a10_Scissor* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b8a10_ViewportScissorInfo, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17b8a10_ViewportScissorInfo, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_17b8a10_ViewportScissorInfo, 0x20);

struct Unk_1787670_Info;
struct Unk_17875a0_Info;
struct Unk_1787580;
struct Unk_1787590;
struct Unk_1790e20_Info;
void Unk_1787670(Unk_1787670_Info* self);
void Unk_17875a0(Unk_17875a0_Info* self);
void Unk_1787580_set(Unk_1787580* self);
void Unk_1787590_set(Unk_1787590* self);
void Unk_1790e20(Unk_1790ca0_View* self, const Unk_1791080_Device* device, const Unk_1790e20_Info& info);
void Unk_1790160(Unk_17b8310_ViewportScissorState* self, const Unk_1791080_Device* device,
                 const Unk_17b8a10_ViewportScissorInfo& info);

// 0x71017b9f60: a copy of `str` in memory from Unk_179cd10.
char* Unk_17b9f60(const char* str);

// 0x71017b8a10
void nn::ui2d::RenderTargetTextureInfo::Unk_17b8a10(const Unk_1791080_Device* device, u64 arg,
                                                    const Unk_17b8a10_Info* info, s32 arg2) {
    field_30 = arg;
    field_d4 = Unk_27fd7a0(&field_18, &field_20, &field_28, arg, info, Unk_27fd7b0, arg2);
    field_8 = *field_28;

    {
        Unk_17b8a10_ViewInfo viewInfo = {};
    Unk_1787670(reinterpret_cast<Unk_1787670_Info*>(&viewInfo));
    viewInfo.field_0 = info->field_8 > 1 ? 6 : 1;
    viewInfo.field_8 = 0;
    viewInfo.field_c = 1;
    viewInfo.field_4 = info->field_c;
    viewInfo.field_18 = field_18;
    Unk_1790e20(reinterpret_cast<Unk_1790ca0_View*>(&field_40), device,
                reinterpret_cast<const Unk_1790e20_Info&>(viewInfo));
    }

    Unk_17b8a10_ViewportScissorInfo stateInfo = {};
    Unk_17875a0(reinterpret_cast<Unk_17875a0_Info*>(&stateInfo));
    stateInfo.field_0 |= 1;
    Unk_17b8a10_Viewport viewport = {};
    Unk_1787580_set(reinterpret_cast<Unk_1787580*>(&viewport));
    viewport.field_0 = 0.0f;
    viewport.field_4 = 0.0f;
    viewport.field_8 = static_cast<f32>(info->field_14);
    viewport.field_c = static_cast<f32>(info->field_18);
    Unk_17b8a10_Scissor scissor = {};
    Unk_1787590_set(reinterpret_cast<Unk_1787590*>(&scissor));
    scissor.field_0 = 0;
    scissor.field_4 = 0;
    scissor.field_8 = info->field_14;
    scissor.field_c = info->field_18;
    stateInfo.field_8 = &viewport;
    stateInfo.field_2 = 1;
    stateInfo.field_10 = &scissor;
    stateInfo.field_4 = 1;
    Unk_1790160(&field_88, device, stateInfo);

    u16 width = info->field_14;
    u16 height = info->field_18;
    field_10.field_0 = width;
    field_10.field_2 = height;
    field_d0 = info->field_c;
}

// 0x71017b8b90
void nn::ui2d::RenderTargetTextureInfo::vf3(const Unk_1791080_Device* device) {
    if (vf6()) {
        Unk_17902f0_set(reinterpret_cast<Unk_17902f0*>(&field_88), reinterpret_cast<u64>(device));
        Unk_1790f00(reinterpret_cast<Unk_1790ca0_View*>(&field_40), device);
        Unk_27fd7a8(field_18, field_20, field_28, field_30, Unk_27fd7b0, field_d4);
        field_d0 = 0;
        field_18 = 0;
        field_20 = 0;
        field_28 = nullptr;
    }
}

// 0x71017b8c10
nn::ui2d::DummyRenderTargetTextureInfo::DummyRenderTargetTextureInfo(const char* name) : field_10(nullptr) {
    field_10 = Unk_17b9f60(name);
}

// 0x71017b8d70
nn::ui2d::RenderTargetTextureInfo::~RenderTargetTextureInfo() {}

// 0x71017b8f20: slot 2, the deleting destructor.
void Unk_17b8f20(nn::ui2d::DummyRenderTargetTextureInfo* self) {
    operator delete(self);
}

// 0x71017b8f30
Unk_17b8310_Size nn::ui2d::DummyRenderTargetTextureInfo::vf4() {
    return Unk_17b8310_Size(0, 0);
}

// A texture view's info, as Unk_17b8a10_ViewInfo is a color target's.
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
PKMN_OFFSET_ASSERT(Unk_17b8f70_ViewInfo, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17b8f70_ViewInfo, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17b8f70_ViewInfo, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_17b8f70_ViewInfo, 0x40);

struct Unk_178dac0_Info;
struct Unk_1787640_Info;
struct Unk_1790ca0_Info;
void Unk_1787640(Unk_1787640_Info* self);
void Unk_1790b60(Unk_1790b60_Texture* self, const Unk_1791080_Device* device, const Unk_178dac0_Info& info,
                 const Unk_1790b60_Pool* pool, s64 offset, size_t size);
void Unk_1790ca0(Unk_1790ca0_View* self, const Unk_1791080_Device* device, const Unk_1790ca0_Info& info);

// 0x71017b8f70: sets the texture and the view of `resource` up in its file's
// memory pool, once.
bool Unk_17b8f70(nn::ui2d::ResourceTextureInfo* self, const Unk_1791080_Device* device,
                 Unk_17b8310_Resource* resource) {
    self->field_10 = resource;
    Unk_1790b60_Texture* texture = resource->field_80;
    if (texture != nullptr && texture->field_0 != 0) {
        return true;
    }

    const Unk_17b8310_File* file = resource->field_68;
    const Unk_178dac0_Info& textureInfo = reinterpret_cast<const Unk_178dac0_Info&>(resource->field_10);
    u64 offset = file->field_30 - reinterpret_cast<u64>(file->field_10 + 0x10);
    s64 base = *resource->field_70;
    Unk_1790b60(texture, device, textureInfo, file->field_28, offset + base, resource->field_50);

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
    return true;
}

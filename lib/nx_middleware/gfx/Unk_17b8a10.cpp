// Scope: common
// NintendoWare ui2d 7.3.2: nn::ui2d::RenderTargetTextureInfo's slots (vtable
// 0x7102493fb8, RTTI N2nn4ui2d23RenderTargetTextureInfoE: a texture that
// the render target allocator gives, its texture view and its color target
// view) and nn::ui2d::DummyRenderTargetTextureInfo's (vtable 0x7102493f58,
// RTTI N2nn4ui2d28DummyRenderTargetTextureInfoE). Placeholder names.
#include "nx_middleware/gfx/Unk_17b8310.h"

void operator delete(void* ptr) noexcept;

// The render target allocator's functions and their user data (next to
// Unk_27fd788's: lib/nx_middleware/gfx/Unk_179cc10.h).
using Unk_17b8a10_FreeFunction = void (*)(u64 field_18, u64 field_20, u64 field_28, u64 field_30,
                                          void* userData, s32 field_d4);
extern Unk_17b8a10_FreeFunction Unk_27fd7a8;
extern void* Unk_27fd7b0;

struct Unk_17902f0;
struct Unk_1790ca0_View;
void Unk_17902f0_set(Unk_17902f0* self, u64 device);
void Unk_1790f00(Unk_1790ca0_View* self, const Unk_1791080_Device* device);

// 0x71017b9f60: a copy of `str` in memory from Unk_179cd10.
char* Unk_17b9f60(const char* str);

// 0x71017b8b90
void nn::ui2d::RenderTargetTextureInfo::vf3(const Unk_1791080_Device* device) {
    if (vf6()) {
        Unk_17902f0_set(reinterpret_cast<Unk_17902f0*>(&field_88), reinterpret_cast<u64>(device));
        Unk_1790f00(reinterpret_cast<Unk_1790ca0_View*>(&field_40), device);
        Unk_27fd7a8(field_18, field_20, field_28, field_30, Unk_27fd7b0, field_d4);
        field_d0 = 0;
        field_18 = 0;
        field_20 = 0;
        field_28 = 0;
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

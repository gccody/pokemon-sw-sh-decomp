#pragma once

// NintendoWare ui2d 7.3.2: the texture infos (a vptr and a descriptor slot,
// then what each kind needs) that lib/nx_middleware/gfx/Unk_17b8310.cpp lists
// and lib/nx_middleware/gfx/Unk_17b8a10.cpp sets up. Placeholder names; the
// class names are their RTTI's.
#include "nx_middleware/gfx/gfx.h"

// A texture (lib/nx_middleware/gfx/Unk_17908d0.cpp): field_0 is set while it
// is initialized.
struct Unk_1790b60_Texture {
    u8 field_0;
};

struct Unk_1790de0;

void Unk_1790c30(Unk_1790b60_Texture* self, const Unk_1791080_Device* device);
void Unk_1790de0_set(Unk_1790de0* self, u64 device);

// What a ResourceTextureInfo points at: its texture, its view and its size.
struct Unk_17b8310_Resource {
    u8 _0[0x24];
    u32 field_24;
    u32 field_28;
    u8 _2c[0x80 - 0x2c];
    Unk_1790b60_Texture* field_80;
    Unk_1790de0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_88, 0x88);

// A width and a height. It is returned in memory (slot 4), so it isn't
// trivially copyable.
struct Unk_17b8310_Size {
    Unk_17b8310_Size(u16 width, u16 height) : field_0(width), field_2(height) {}
    Unk_17b8310_Size(const Unk_17b8310_Size& other) : field_0(other.field_0), field_2(other.field_2) {}

    u16 field_0;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_17b8310_Size, 0x4);

// A descriptor slot: value is -1 while there is none.
struct Unk_17b8310_Slot {
    Unk_17b8310_Slot() : value(static_cast<u64>(-1)) {}

    bool IsValid() const { return value != static_cast<u64>(-1); }
    void Invalidate() { value = static_cast<u64>(-1); }

    u64 value;
};
PKMN_SIZE_ASSERT(Unk_17b8310_Slot, 0x8);

// What the texture infos share: a vptr and a descriptor slot. Slot 4 is
// their size, slot 8 their texture view.
class Unk_17b8310_TextureInfo {
public:
    virtual void vf0();
    virtual ~Unk_17b8310_TextureInfo() {}
    virtual void vf3(const Unk_1791080_Device* device);
    virtual Unk_17b8310_Size vf4();
    virtual u32 vf5();
    virtual bool vf6();
    virtual u64 vf7();
    virtual u64 vf8();
    virtual u64 vf9();

    Unk_17b8310_Slot field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b8310_TextureInfo, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_17b8310_TextureInfo, 0x10);

namespace nn {
namespace ui2d {
class ResourceTextureInfo : public Unk_17b8310_TextureInfo {
public:
    ResourceTextureInfo() : field_10(nullptr) {}

    void vf0() override;
    void vf3(const Unk_1791080_Device* device) override;
    Unk_17b8310_Size vf4() override;
    bool vf6() override;

    Unk_17b8310_Resource* field_10;
};
PKMN_OFFSET_ASSERT(ResourceTextureInfo, field_10, 0x10);
PKMN_SIZE_ASSERT(ResourceTextureInfo, 0x18);
}  // namespace ui2d
}  // namespace nn

// A texture info of its own size (vtable 0x71024430f0).
class Unk_24430f0 : public Unk_17b8310_TextureInfo {
public:
    Unk_24430f0() : field_10(0, 0) {}

    void vf0() override;

    Unk_17b8310_Size field_10;
};
PKMN_OFFSET_ASSERT(Unk_24430f0, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_24430f0, 0x18);

// A texture view and a viewport scissor state: their constructors and
// destructors are other TUs' (lib/nx_middleware/leaf/Unk_1787320.cpp).
struct Unk_1790df0;
struct Unk_1790130;
void Unk_1790df0_set(Unk_1790df0* self);
void Unk_1790e10_update(u64 self);
void Unk_1790130_set(Unk_1790130* self);
void Unk_1790150_update(u64 self);

// What RenderTargetTextureInfo is set up from (lib/nx_middleware/gfx/Unk_17b8a10.cpp).
struct Unk_17b8a10_Info;

struct Unk_17b8310_TextureView {
    Unk_17b8310_TextureView() { Unk_1790df0_set(reinterpret_cast<Unk_1790df0*>(this)); }
    ~Unk_17b8310_TextureView() { Unk_1790e10_update(reinterpret_cast<u64>(this)); }

    u64 field_0[9];
};
PKMN_SIZE_ASSERT(Unk_17b8310_TextureView, 0x48);

struct Unk_17b8310_ViewportScissorState {
    Unk_17b8310_ViewportScissorState() { Unk_1790130_set(reinterpret_cast<Unk_1790130*>(this)); }
    ~Unk_17b8310_ViewportScissorState() { Unk_1790150_update(reinterpret_cast<u64>(this)); }

    u64 field_0[9];
};
PKMN_SIZE_ASSERT(Unk_17b8310_ViewportScissorState, 0x48);

namespace nn {
namespace ui2d {
class RenderTargetTextureInfo : public Unk_24430f0 {
public:
    RenderTargetTextureInfo()
        : field_18(0), field_20(0), field_28(nullptr), field_30(0), field_38(0), field_d0(0), field_d4(-1) {}

    void vf0() override;
    ~RenderTargetTextureInfo() override;
    void vf3(const Unk_1791080_Device* device) override;
    void Unk_17b8a10(const Unk_1791080_Device* device, u64 arg, const Unk_17b8a10_Info* info,
                     s32 arg2);

    u64 field_18;
    u64 field_20;
    // Its first word is the texture's descriptor slot.
    Unk_17b8310_Slot* field_28;
    u64 field_30;
    u64 field_38;
    Unk_17b8310_TextureView field_40;
    Unk_17b8310_ViewportScissorState field_88;
    u32 field_d0;
    s32 field_d4;
};
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_18, 0x18);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_40, 0x40);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_88, 0x88);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_d4, 0xd4);
PKMN_SIZE_ASSERT(RenderTargetTextureInfo, 0xd8);

// A texture info without a texture: only its name (field_10, a copy).
class DummyRenderTargetTextureInfo : public Unk_17b8310_TextureInfo {
public:
    explicit DummyRenderTargetTextureInfo(const char* name);

    void vf0() override;
    Unk_17b8310_Size vf4() override;

    char* field_10;
};
PKMN_OFFSET_ASSERT(DummyRenderTargetTextureInfo, field_10, 0x10);
PKMN_SIZE_ASSERT(DummyRenderTargetTextureInfo, 0x18);
}  // namespace ui2d
}  // namespace nn


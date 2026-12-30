#pragma once
// What gflib3's targets (Unk_239b788, a colour, and Unk_239aff8, a depth) are made of: nn::gfx's
// textures and views, with the library's functions on them. Placeholder names: rename once the
// classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c9470.h"

struct Unk_1791080_Device;
struct Unk_178dac0_Info;
struct Unk_1787610_Info;
struct Unk_1787640_Info;
struct Unk_1787670_Info;
struct Unk_1787690;
struct Unk_1790b10;
struct Unk_1790b60_Pool;
struct Unk_1790b60_Texture;
struct Unk_1790c70;
struct Unk_1790ca0_Info;
struct Unk_1790ca0_View;
struct Unk_1790de0;
struct Unk_1790df0;
struct Unk_1790e20_Info;
struct Unk_1790f10;
struct Unk_1791000;
struct Unk_5f7190;
extern Unk_1791080_Device Unk_2774108;

void Unk_1787610(Unk_1787610_Info* info);
void Unk_1787640(Unk_1787640_Info* info);
void Unk_1787670(Unk_1787670_Info* info);
void Unk_1787690_set(Unk_1787690* info);
u64 Unk_1790a50(const Unk_1791080_Device* device, const Unk_178dac0_Info& info);  // the alignment
u64 Unk_1790ab0(const Unk_1791080_Device* device, const Unk_178dac0_Info& info);  // the size
void Unk_1790b10_set(Unk_1790b10* texture);
void Unk_1790b50(Unk_1790b60_Texture* texture);
void Unk_1790b60(Unk_1790b60_Texture* texture,
                 const Unk_1791080_Device* device,
                 const Unk_178dac0_Info& info,
                 const Unk_1790b60_Pool* pool,
                 s64 offset,
                 u64 size);
void Unk_1790c30(Unk_1790b60_Texture* texture, const Unk_1791080_Device* device);
void Unk_1790c70_set(Unk_1790c70* view);
void Unk_1790c90_update(void* view);
void Unk_1790ca0(Unk_1790ca0_View* view,
                 const Unk_1791080_Device* device,
                 const Unk_1790ca0_Info& info);
void Unk_1790de0_set(Unk_1790de0* view, u64 device);
void Unk_1790df0_set(Unk_1790df0* view);
void Unk_1790e10_update(u64 view);
void Unk_1790e20(Unk_1790ca0_View* view,
                 const Unk_1791080_Device* device,
                 const Unk_1790e20_Info& info);
void Unk_1790f00(Unk_1790ca0_View* view, const Unk_1791080_Device* device);
void Unk_1790f10_set(Unk_1790f10* view);
void Unk_1790f30_update(u64 view);
void Unk_1790f40(Unk_1790ca0_View* view,
                 const Unk_1791080_Device* device,
                 const Unk_1790e20_Info& info);
void Unk_1791000_set(Unk_1791000* view, u64 device);
void* Unk_5f7190_call(const Unk_5f7190* block);  // the block's pool
// 0x71005fe100: a descriptor slot for the view.
Unk_239a418_Ref2<Unk_239a418> Unk_5fe100_call(void* view);

// A texture's description.
struct Unk_5f24b0_TextureInfo {
    operator const Unk_178dac0_Info&() const {
        return *reinterpret_cast<const Unk_178dac0_Info*>(this);
    }

    u8 field_0;
    u8 field_1;
    u16 _2;
    u16 _4;
    u16 field_6;  // how many mipmaps
    u16 field_8;  // and samples
    u16 _a;
    u32 field_c;   // the format
    u32 field_10;  // what it's for
    u32 field_14;  // the width
    u32 field_18;  // the height
    u32 field_1c;
    u32 field_20;  // how many layers
    u32 field_24;
    u64 field_28[3];
};
PKMN_SIZE_ASSERT(Unk_5f24b0_TextureInfo, 0x40);

struct Unk_1790b60_Texture {
    Unk_1790b60_Texture() { Unk_1790b10_set(reinterpret_cast<Unk_1790b10*>(this)); }
    ~Unk_1790b60_Texture() { Unk_1790b50(this); }
    void Finalize() { Unk_1790c30(this, &Unk_2774108); }

    u64 _0[0xd8 / 8];
};
PKMN_SIZE_ASSERT(Unk_1790b60_Texture, 0xd8);

// A view of one of a colour texture's surfaces, to draw to.
struct Unk_5f24b0_ColorView {
    Unk_5f24b0_ColorView() { Unk_1790df0_set(reinterpret_cast<Unk_1790df0*>(this)); }
    ~Unk_5f24b0_ColorView() { Unk_1790e10_update(reinterpret_cast<u64>(this)); }
    void Finalize() { Unk_1790f00(Unk_Get(), &Unk_2774108); }
    Unk_1790ca0_View* Unk_Get() { return reinterpret_cast<Unk_1790ca0_View*>(this); }

    u64 _0[0x48 / 8];
};
PKMN_SIZE_ASSERT(Unk_5f24b0_ColorView, 0x48);

// The same for a depth texture's.
struct Unk_5f24b0_DepthView {
    Unk_5f24b0_DepthView() { Unk_1790f10_set(reinterpret_cast<Unk_1790f10*>(this)); }
    ~Unk_5f24b0_DepthView() { Unk_1790f30_update(reinterpret_cast<u64>(this)); }
    void Finalize() {
        Unk_1791000_set(reinterpret_cast<Unk_1791000*>(this), reinterpret_cast<u64>(&Unk_2774108));
    }
    Unk_1790ca0_View* Unk_Get() { return reinterpret_cast<Unk_1790ca0_View*>(this); }

    u64 _0[0x48 / 8];
};
PKMN_SIZE_ASSERT(Unk_5f24b0_DepthView, 0x48);

// What both kinds are made from.
struct Unk_5f24b0_SurfaceInfo {
    operator const Unk_1790e20_Info&() const {
        return *reinterpret_cast<const Unk_1790e20_Info*>(this);
    }

    u8 field_0;   // the dimension
    u16 field_2;  // which mipmap
    u32 field_4;  // the format (a colour's)
    u32 field_8;  // which layer
    u32 field_c;  // how many layers (a colour's)
    u64 field_10;
    const Unk_1790b60_Texture* field_18;
    u64 field_20[2];
};
PKMN_SIZE_ASSERT(Unk_5f24b0_SurfaceInfo, 0x30);

// A view of a texture for the shaders.
struct Unk_1790ca0_View {
    Unk_1790ca0_View() { Unk_1790c70_set(reinterpret_cast<Unk_1790c70*>(this)); }
    ~Unk_1790ca0_View() { Unk_1790c90_update(this); }
    void Finalize() {
        Unk_1790de0_set(reinterpret_cast<Unk_1790de0*>(this), reinterpret_cast<u64>(&Unk_2774108));
    }

    u64 _0[0x48 / 8];
};
struct Unk_5f24b0_TextureView {
    void Finalize() { field_0.Finalize(); }
    Unk_1790ca0_View* Unk_Get() { return &field_0; }

    Unk_1790ca0_View field_0;
};
PKMN_SIZE_ASSERT(Unk_5f24b0_TextureView, 0x48);

// What it's made from.
struct Unk_5f24b0_TextureViewInfo {
    operator const Unk_1790ca0_Info&() const {
        return *reinterpret_cast<const Unk_1790ca0_Info*>(this);
    }

    u8 field_0;   // the dimension
    u8 field_1;   // a depth texture's: 0 for the depth, 1 for the stencil
    u32 field_4;  // the format
    u64 field_8;
    u16 field_10;  // the first mipmap
    u16 field_12;  // and how many
    u32 field_14;
    u64 field_18;
    u32 field_20;  // the first layer
    u32 field_24;  // and how many
    u64 field_28;
    const Unk_1790b60_Texture* field_30;
    u64 field_38;
};
PKMN_SIZE_ASSERT(Unk_5f24b0_TextureViewInfo, 0x40);
PKMN_OFFSET_ASSERT(Unk_5f24b0_TextureViewInfo, field_30, 0x30);

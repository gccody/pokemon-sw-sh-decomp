#pragma once
// nn::font::Font (RTTI), nn::font::ResFont's base and the texture object it
// keeps, as Unk_177c900.cpp and Unk_177caa0.cpp use them.
//
// Unk_177baf0.h declares these classes too, but not as the original's: its
// nn::font::Font isn't abstract (the original's deleting destructor is a
// trap, as clang emits it for an abstract class) and its slot 33 returns
// nothing. These two files keep their own declarations, with the same layout.
#include <types.h>

#include "nx_middleware/font/Unk_177ce00_Reader.h"

namespace nn {
namespace util {
class BinaryBlockHeader {
public:
    // _ZNK2nn4util17BinaryBlockHeader12GetBlockSizeEv (SDK import)
    size_t GetBlockSize() const noexcept;
};
}  // namespace util
}  // namespace nn

struct Unk_239a418_Type;
struct Unk_1791080_Device;
struct Unk_1790b60_Texture;
struct Unk_1790b60_Pool;
struct Unk_1789c10_MemoryPool;
struct Unk_1790ca0_View;
struct Unk_1790de0;
struct Unk_1787640_Info;
struct Unk_177cd90;

// A texture's info (lib/nx_middleware/gfx/gfx.h's): mip levels, image format
// and array length.
struct Unk_178dac0_Info {
    u8 _0[0x6];
    u16 field_6;
    u8 _8[0x4];
    s32 field_c;
    u8 _10[0x10];
    s32 field_20;
    u8 _24[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_178dac0_Info, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_178dac0_Info, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_178dac0_Info, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_178dac0_Info, 0x40);

// A memory pool's info (gfx.h's, which has only its first 0x10 bytes): NVN
// flags, size and memory.
struct Unk_178da60_Info {
    void SetMemory(void* memory, u32 size) {
        field_8 = memory;
        field_4 = size;
    }

    s32 field_0;
    u32 field_4;
    void* field_8;
    u8 _10[0x10];
};
PKMN_SIZE_ASSERT(Unk_178da60_Info, 0x20);

// A texture view's info (lib/nx_middleware/gfx/Unk_1790ca0.cpp's, which has
// only its first 0x38 bytes): image dimension, image format, channel mapping,
// mip levels, array length and the texture.
struct Unk_1790ca0_Channels {
    u8 field_0[4];
};

struct Unk_1790ca0_Info {
    u8 field_0;
    u8 _1[0x3];
    s32 field_4;
    Unk_1790ca0_Channels field_8;
    u8 _c[0x6];
    u16 field_12;
    u8 _14[0x10];
    s32 field_24;
    u8 _28[0x8];
    Unk_1790b60_Texture* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1790ca0_Info, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1790ca0_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1790ca0_Info, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1790ca0_Info, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_1790ca0_Info, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_1790ca0_Info, 0x40);

void* Unk_17873b0(void* data);
void Unk_1787640(Unk_1787640_Info* self);
void Unk_1789c10(Unk_1789c10_MemoryPool* self, const Unk_1791080_Device* device, const Unk_178da60_Info* info);
void Unk_1789ca0(Unk_1789c10_MemoryPool* self, Unk_1791080_Device* device);
void Unk_1790b60(Unk_1790b60_Texture* self, const Unk_1791080_Device* device, const Unk_178dac0_Info& info,
                 const Unk_1790b60_Pool* pool, s64 offset, size_t size);
void Unk_1790c30(Unk_1790b60_Texture* self, const Unk_1791080_Device* device);
void Unk_1790ca0(Unk_1790ca0_View* self, const Unk_1791080_Device* device, const Unk_1790ca0_Info& info);
void Unk_1790de0_set(Unk_1790de0* self, u64 value);
void Unk_177cd90_set(Unk_177cd90* self, u64 value, u16 arg2, u16 arg3, u16 arg4, u8 arg5, bool arg6);

// The textures of a gfx texture file: their count and data, the memory pool's
// data block, and the memory pool (its own, in field_20, or the one it was
// given) and the offset of its data in it.
struct Unk_177caa0_Texture;
struct Unk_177caa0_Container {
    u32 signature;
    u32 count;
    Unk_177caa0_Texture** field_8;
    const nn::util::BinaryBlockHeader* field_10;
    u8 _18[0x8];
    Unk_1789c10_MemoryPool* field_20;
    Unk_1789c10_MemoryPool* field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_177caa0_Container, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177caa0_Container, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177caa0_Container, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177caa0_Container, field_30, 0x30);

struct Unk_177caa0_File {
    u8 _0[0x20];
    Unk_177caa0_Container field_20;
};
PKMN_OFFSET_ASSERT(Unk_177caa0_File, field_20, 0x20);

// A texture of the file: its info, size, channel mapping and dimension, the
// file's container, its data, and the texture and view objects.
struct Unk_177caa0_Texture {
    u8 _0[0x10];
    Unk_178dac0_Info field_10;
    u32 field_50;
    u8 _54[0x4];
    Unk_1790ca0_Channels field_58;
    u8 field_5c;
    u8 _5d[0xb];
    Unk_177caa0_Container* field_68;
    const u8* const* field_70;
    u8 _78[0x8];
    Unk_1790b60_Texture* field_80;
    Unk_1790ca0_View* field_88;
};
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_177caa0_Texture, field_88, 0x88);

// The TGLP block's data (Unk_177c400.cpp's).
struct Unk_177c900_Glyph {
    u8 _0[0xa];
    u16 sheetFormat;
    u8 _c[0x4];
    u16 sheetWidth;
    u16 sheetHeight;
    u32 sheetOffset;  // from the start of the file (0: none)
};
PKMN_OFFSET_ASSERT(Unk_177c900_Glyph, sheetFormat, 0xa);
PKMN_OFFSET_ASSERT(Unk_177c900_Glyph, sheetWidth, 0x10);
PKMN_OFFSET_ASSERT(Unk_177c900_Glyph, sheetOffset, 0x14);

// The FINF block's data: the TGLP data's offset.
struct Unk_177c900_Info {
    u8 _0[0xc];
    u32 glyphOffset;
};
PKMN_OFFSET_ASSERT(Unk_177c900_Info, glyphOffset, 0xc);

namespace nn {
namespace font {

// The texture object (Unk_177baf0.h's Unk_246a758 and its derived class),
// without its virtual functions.
class ResourceTextureObject {
public:
    void Reset() {
        Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(this), 0, 0xc, 0, 0, 0, true);
        field_20 = -1;
        field_18 = false;
    }

    void Unk_177caa0(const Unk_1791080_Device* device, Unk_1789c10_MemoryPool* pool, s64 offset, size_t size);

    u8 _0[0x8];  // the vtable pointer
    u64 field_8;  // the gfx texture file (Unk_177cd90_set's fields, up to 0x18)
    u16 field_10;
    u16 field_12;
    u16 field_14;  // its format
    u8 _16[0x2];
    bool field_18;
    s64 field_20;
    const Unk_177caa0_Texture* field_28;
};
PKMN_OFFSET_ASSERT(ResourceTextureObject, field_8, 0x8);
PKMN_OFFSET_ASSERT(ResourceTextureObject, field_14, 0x14);
PKMN_OFFSET_ASSERT(ResourceTextureObject, field_18, 0x18);
PKMN_OFFSET_ASSERT(ResourceTextureObject, field_20, 0x20);
PKMN_OFFSET_ASSERT(ResourceTextureObject, field_28, 0x28);
PKMN_SIZE_ASSERT(ResourceTextureObject, 0x30);

class Font {
public:
    Font();
    virtual const Unk_239a418_Type* vf0();
    virtual ~Font();
    virtual void vf3(u64 arg);
    virtual u32 vf4() = 0;
    virtual u32 vf5() = 0;
    virtual u32 vf6() = 0;
    virtual u32 vf7() = 0;
    virtual u32 vf8() = 0;
    virtual u32 vf9() = 0;
    virtual u32 vf10() = 0;
    virtual s32 vf11() = 0;
    virtual u32 vf12() = 0;
    virtual void vf13(s8 value) = 0;
    virtual void vf14(const void* value) = 0;
    virtual bool vf15(u32 code) = 0;
    virtual u32 vf16() = 0;
    virtual u32 vf17(u32 code) = 0;
    virtual void vf18(void* glyph, u32 code) = 0;
    virtual bool vf19(u32 code) = 0;
    virtual s32 vf20(u32 first, u32 second) = 0;
    virtual u32 vf21() = 0;  // the encoding
    virtual s32 vf22() = 0;
    virtual u32 vf23() = 0;
    virtual u32 vf24() = 0;
    virtual void vf25(bool arg1, bool arg2) = 0;
    virtual u32 vf26() = 0;
    virtual u32 vf27() = 0;
    virtual u32 vf28() = 0;
    virtual u32 vf29() = 0;
    virtual void vf30(bool value) = 0;
    virtual bool vf31();
    virtual bool vf32() = 0;

    Unk_177ce00_Reader Unk_177ce00(u32);
    Unk_177ce00_Reader Unk_177ce70(u32);

    bool field_8;
    bool field_9;
};
PKMN_OFFSET_ASSERT(Font, field_8, 0x8);
PKMN_OFFSET_ASSERT(Font, field_9, 0x9);

}  // namespace font
}  // namespace nn

class Unk_246a5b8 : public nn::font::Font {
public:
    virtual u8 vf33();  // the TGLP data's field_2

    void Unk_177c900(u64 device);

    const Unk_177c900_Glyph* Glyph() const {
        return reinterpret_cast<const Unk_177c900_Glyph*>(field_18 + field_20->glyphOffset);
    }

    u64 field_10;
    const u8* field_18;  // the resource
    Unk_177c900_Info* field_20;
    nn::font::ResourceTextureObject field_28;
    u32 field_58;
    u64 field_60;
    u64 field_68;
    s64 field_70;
    u64 field_78;
    u8 _80[0x88];
};
PKMN_OFFSET_ASSERT(Unk_246a5b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246a5b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246a5b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_246a5b8, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_246a5b8, 0x108);

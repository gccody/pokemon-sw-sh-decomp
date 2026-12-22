// Scope: common
// NintendoWare Font 7.3.2: the texture object's setup from a NintendoSDK gfx
// texture file, and nn::font::Font's (RTTI) constructor, destructors and
// character stream readers. Placeholder names.
#include "nx_middleware/font/Unk_177c900.h"

namespace nn {
namespace font {

// NON_MATCHING: register allocation (the pool and the offset swap their
// callee-saved registers) and the order of two argument additions.
// 0x710177caa0
void ResourceTextureObject::Unk_177caa0(const Unk_1791080_Device* device, Unk_1789c10_MemoryPool* pool,
                                        s64 offset, size_t /*size*/) {
    Unk_177caa0_File* file = static_cast<Unk_177caa0_File*>(Unk_17873b0(reinterpret_cast<void*>(field_8)));
    Unk_177caa0_Container* container = &file->field_20;
    if (container->field_28 != nullptr) {
        field_28 = container->field_8[0];
        return;
    }

    u32 poolOffset;
    if (pool != nullptr) {
        poolOffset = offset + (reinterpret_cast<const u8*>(container->field_10) + 0x10 -
                               reinterpret_cast<const u8*>(file));
        container->field_28 = pool;
    } else {
        Unk_178da60_Info info = {};
        info.field_0 = 0x21;
        const nn::util::BinaryBlockHeader* block = container->field_10;
        info.SetMemory(const_cast<u8*>(reinterpret_cast<const u8*>(block) + 0x10), block->GetBlockSize() - 0x10);
        Unk_1789c10(container->field_20, device, &info);
        container->field_28 = container->field_20;
        poolOffset = 0;
    }
    container->field_30 = poolOffset;

    const Unk_177caa0_Texture* texture = container->field_8[0];
    field_28 = texture;
    const Unk_177caa0_Container* textures = texture->field_68;
    const u8* data = reinterpret_cast<const u8*>(textures->field_10) + 0x10;
    s64 dataOffset = textures->field_30 + (*texture->field_70 - data);
    Unk_1790b60(texture->field_80, device, texture->field_10,
                reinterpret_cast<const Unk_1790b60_Pool*>(textures->field_28), dataOffset, texture->field_50);

    Unk_1790ca0_Info info = {};
    Unk_1787640(reinterpret_cast<Unk_1787640_Info*>(&info));
    info.field_0 = texture->field_5c;
    info.field_8 = texture->field_58;
    info.field_4 = texture->field_10.field_c;
    info.field_30 = texture->field_80;
    info.field_24 = texture->field_10.field_20;
    info.field_12 = texture->field_10.field_6;
    Unk_1790ca0(texture->field_88, device, info);
}

// 0x710177cdc0
Font::Font() : field_8(true), field_9(true) {}

// 0x710177cde0
Font::~Font() {}

// NON_MATCHING: the original picks the encodings 1 and 2's readers with
// selects after a branch for 3 (a switch of two cases after an `if`, as
// SimplifyCFG leaves it); this switch of three cases is lowered as branches.
// 0x710177ce00
Unk_177ce00_Reader Font::Unk_177ce00(u32) {
    switch (vf21()) {
    case 1:
        return Unk_177ce00_Reader(nullptr, &Unk_177ce00_Reader::Unk_177cf20);
    case 2:
        return Unk_177ce00_Reader(nullptr, &Unk_177ce00_Reader::Unk_177cfa0);
    case 3:
        return Unk_177ce00_Reader(nullptr, &Unk_177ce00_Reader::Unk_177cf80);
    default:
        return Unk_177ce00_Reader(nullptr, nullptr);
    }
}

// 0x710177ce70
Unk_177ce00_Reader Font::Unk_177ce70(u32) {
    return Unk_177ce00_Reader(nullptr, vf21() == 1 ? &Unk_177ce00_Reader::Unk_177cf60 : nullptr);
}

}  // namespace font
}  // namespace nn

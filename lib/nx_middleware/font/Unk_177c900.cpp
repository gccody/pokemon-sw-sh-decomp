// Scope: common
// NintendoWare Font 7.3.2: the functions of nn::font::ResFont's base (vtable
// 0x710246a5c8) that set up and tear down the texture of a FFNT resource's
// glyph sheets (a NintendoSDK gfx texture file). The texture object's own
// setup (0x710177caa0) is in Unk_177caa0.cpp: another TU's in the original,
// which passes it an argument it doesn't use. Placeholder names.
#include "nx_middleware/font/Unk_177c900.h"

// The distance in bytes from one address to another.
inline s64 Unk_177c900_Distance(u64 from, u64 to) {
    return to - from;
}

// 0x710177c900
void Unk_246a5b8::Unk_177c900(u64 device) {
    if (field_28.field_18) {
        return;
    }
    const Unk_177c900_Glyph* glyph = Glyph();
    u8 sheetCount = vf33();
    const u8* image = glyph->sheetOffset != 0 ? field_18 + glyph->sheetOffset : nullptr;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(&field_28), reinterpret_cast<u64>(image), glyph->sheetFormat,
                    glyph->sheetWidth, glyph->sheetHeight, sheetCount, true);
    u32 format = field_28.field_14 & 0x3fff;
    if (format < 0x14) {
        switch (format) {
        case 1:
        case 6:
        case 7:
            break;
        default: {
            u64 start = field_10;
            field_28.Unk_177caa0(reinterpret_cast<const Unk_1791080_Device*>(device),
                                 reinterpret_cast<Unk_1789c10_MemoryPool*>(field_68),
                                 Unk_177c900_Distance(start, field_28.field_8) + field_70, field_78);
            break;
        }
        }
    }
}

// 0x710177c9f0
void Unk_177c9f0(void* /*font*/, u64 device, void* object) {
    nn::font::ResourceTextureObject* texture = static_cast<nn::font::ResourceTextureObject*>(object);
    if (!texture->field_18) {
        return;
    }
    Unk_177caa0_File* file = static_cast<Unk_177caa0_File*>(Unk_17873b0(reinterpret_cast<void*>(texture->field_8)));
    if (file->field_20.field_28 != nullptr) {
        const Unk_177caa0_Texture* data = texture->field_28;
        Unk_1790c30(data->field_80, reinterpret_cast<const Unk_1791080_Device*>(device));
        Unk_1790de0_set(reinterpret_cast<Unk_1790de0*>(data->field_88), device);
        if (file->field_20.field_28 == file->field_20.field_20) {
            Unk_1789ca0(file->field_20.field_28, reinterpret_cast<Unk_1791080_Device*>(device));
        }
        file->field_20.field_28 = nullptr;
    }
    texture->Reset();
}

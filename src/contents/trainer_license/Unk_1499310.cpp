// Scope: common
// The trainer licence's parts: its backgrounds, frames, faces and poses, each an id and the name of
// its picture, read from their documents (the tables' names are the documents' own). Placeholder
// names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_76e0f0_Array.h"

class Unk_5cfad0_Literal;
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

// The documents' paths.
extern const u8 Unk_2441540 __attribute__((visibility("hidden")));
extern const u8 Unk_2441558 __attribute__((visibility("hidden")));
extern const u8 Unk_2441570 __attribute__((visibility("hidden")));
extern const u8 Unk_2441588 __attribute__((visibility("hidden")));

// One part: its id and its picture's name.
struct Unk_1499310_Part {
    u8 field_0 = 0;
    char field_1[0x80] = {};
};
PKMN_SIZE_ASSERT(Unk_1499310_Part, 0x81);

using Unk_1499310_Parts = std::unique_ptr<Unk_1499310_Part[], Unk_23c9470_ArrayDeleter>;

struct Unk_1499310_Self {
    Unk_239a418_Allocator* field_0;
    u8 _8[0x120];
    Unk_1499310_Parts field_128;  // the first backgrounds
    Unk_1499310_Parts field_148;  // the second ones
    Unk_1499310_Parts field_168;  // the frames
    Unk_1499310_Parts field_188;  // the faces
    Unk_1499310_Parts field_1a8;  // the poses
    u8 field_1c8;
    u8 field_1c9;
    u8 field_1ca;
    u8 field_1cb;
    u8 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_1499310_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1499310_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1499310_Self, field_1c8, 0x1c8);

// 0x7101499310
void Unk_1499310(Unk_1499310_Self* self) {
    Unk_236d618 holder;
    Unk_23f4660_Name path = Unk_1306f20(reinterpret_cast<const Unk_5cfad0_Literal&>(Unk_2441540));
    Unk_5dd790_Load(holder, path, self->field_0);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_128 = Unk_76e0f0_MakeArray<Unk_1499310_Part>(self->field_0, count);
    Unk_1106320_Node data = root.Unk_11063e0("bg1Data");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Part& part = self->field_128[i];
        part.field_0 = data.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        Unk_11069b0_String name = data.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(part.field_1, name.str, name.len);
    }
    self->field_1c8 = count;
}

// 0x7101499790
void Unk_1499790(Unk_1499310_Self* self) {
    Unk_236d618 holder;
    Unk_23f4660_Name path = Unk_1306f20(reinterpret_cast<const Unk_5cfad0_Literal&>(Unk_2441558));
    Unk_5dd790_Load(holder, path, self->field_0);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_148 = Unk_76e0f0_MakeArray<Unk_1499310_Part>(self->field_0, count);
    Unk_1106320_Node data = root.Unk_11063e0("bg2Data");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Part& part = self->field_148[i];
        part.field_0 = data.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        Unk_11069b0_String name = data.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(part.field_1, name.str, name.len);
    }
    self->field_1c9 = count;
}

// 0x7101499c10
void Unk_1499c10(Unk_1499310_Self* self) {
    Unk_236d618 holder;
    Unk_23f4660_Name path = Unk_1306f20(reinterpret_cast<const Unk_5cfad0_Literal&>(Unk_2441570));
    Unk_5dd790_Load(holder, path, self->field_0);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_168 = Unk_76e0f0_MakeArray<Unk_1499310_Part>(self->field_0, count);
    Unk_1106320_Node data = root.Unk_11063e0("frameData");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Part& part = self->field_168[i];
        part.field_0 = data.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        Unk_11069b0_String name = data.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(part.field_1, name.str, name.len);
    }
    self->field_1ca = count;
}

// 0x710149a090
void Unk_149a090(void* a0) {
    Unk_1499310_Self* self = static_cast<Unk_1499310_Self*>(a0);
    Unk_236d618 holder;
    Unk_23f4660_Name path = Unk_1306f20(reinterpret_cast<const Unk_5cfad0_Literal&>(Unk_2441588));
    Unk_5dd790_Load(holder, path, self->field_0);
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(holder);
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    self->field_1cb = root.Unk_11063e0("FacialAnimMax").Unk_11065b0(0);
    self->field_1cc = root.Unk_11063e0("PoseAnimMax").Unk_11065b0(0);
    self->field_188 = Unk_76e0f0_MakeArray<Unk_1499310_Part>(self->field_0, self->field_1cb);
    self->field_1a8 = Unk_76e0f0_MakeArray<Unk_1499310_Part>(self->field_0, self->field_1cc);
    {
        Unk_1106320_Node data = root.Unk_11063e0("facialData");
        for (size_t i = 0; i < self->field_1cb; ++i) {
            Unk_1499310_Part& part = self->field_188[i];
            part.field_0 = data.Unk_1106320(i).Unk_11063e0("id").Unk_11065b0(0);
            Unk_11069b0_String name =
                data.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
            strncpy(part.field_1, name.str, name.len);
        }
    }
    {
        Unk_1106320_Node data = root.Unk_11063e0("poseData");
        for (size_t i = 0; i < self->field_1cc; ++i) {
            Unk_1499310_Part& part = self->field_1a8[i];
            part.field_0 = data.Unk_1106320(i).Unk_11063e0("id").Unk_11065b0(0);
            Unk_11069b0_String name =
                data.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
            strncpy(part.field_1, name.str, name.len);
        }
    }
}

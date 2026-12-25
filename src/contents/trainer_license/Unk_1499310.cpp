// Scope: common
//
// The League Card's lists of textures and of animations: each file gives how many there are, then
// the id and the thumbnail's texture of each (0x7101499310). Placeholder names: rename once the
// classes are known.
#include <string.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_76e0f0_Array.h"

Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
static const Unk_5cfad0_Literal Unk_2441540("bin/appli/trlicence/bin/bg1_texture_list_data.prmb");
static const Unk_5cfad0_Literal Unk_2441558("bin/appli/trlicence/bin/bg2_texture_list_data.prmb");
static const Unk_5cfad0_Literal Unk_2441570("bin/appli/trlicence/bin/frame_texture_list_data.prmb");
static const Unk_5cfad0_Literal Unk_2441588("bin/appli/trlicence/bin/chara_anim_list_data.prmb");

struct Unk_1499310_Item {
    u8 field_0;
    char field_1[0x80];
};
PKMN_SIZE_ASSERT(Unk_1499310_Item, 0x81);
using Unk_1499310_Items = std::unique_ptr<Unk_1499310_Item[], Unk_23c9470_ArrayDeleter>;

struct Unk_1499310_Self {
    Unk_239a418_Allocator* field_0;
    u8 _8[0x120];
    Unk_1499310_Items field_128;
    Unk_1499310_Items field_148;
    Unk_1499310_Items field_168;
    Unk_1499310_Items field_188;
    Unk_1499310_Items field_1a8;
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
    Unk_236d618 file;
    const Unk_23f4660_Name path = Unk_1306f20(Unk_2441540);
    Unk_5dd790_Load(file, path, self->field_0);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    const u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_128 = Unk_76e0f0_MakeArray<Unk_1499310_Item>(self->field_0, count);
    const Unk_1106320_Node list = root.Unk_11063e0("bg1Data");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Item& item = self->field_128[i];
        item.field_0 = list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        const Unk_11069b0_String name =
            list.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(item.field_1, name.str, name.len);
    }
    self->field_1c8 = count;
}

// 0x7101499790
void Unk_1499790(Unk_1499310_Self* self) {
    Unk_236d618 file;
    const Unk_23f4660_Name path = Unk_1306f20(Unk_2441558);
    Unk_5dd790_Load(file, path, self->field_0);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    const u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_148 = Unk_76e0f0_MakeArray<Unk_1499310_Item>(self->field_0, count);
    const Unk_1106320_Node list = root.Unk_11063e0("bg2Data");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Item& item = self->field_148[i];
        item.field_0 = list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        const Unk_11069b0_String name =
            list.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(item.field_1, name.str, name.len);
    }
    self->field_1c9 = count;
}

// 0x7101499c10
void Unk_1499c10(Unk_1499310_Self* self) {
    Unk_236d618 file;
    const Unk_23f4660_Name path = Unk_1306f20(Unk_2441570);
    Unk_5dd790_Load(file, path, self->field_0);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    const u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_168 = Unk_76e0f0_MakeArray<Unk_1499310_Item>(self->field_0, count);
    const Unk_1106320_Node list = root.Unk_11063e0("frameData");
    for (u32 i = 0; i < count; ++i) {
        Unk_1499310_Item& item = self->field_168[i];
        item.field_0 = list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        const Unk_11069b0_String name =
            list.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
        strncpy(item.field_1, name.str, name.len);
    }
    self->field_1ca = count;
}

// 0x710149a090
void Unk_149a090(Unk_1499310_Self* self) {
    Unk_236d618 file;
    const Unk_23f4660_Name path = Unk_1306f20(Unk_2441588);
    Unk_5dd790_Load(file, path, self->field_0);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    self->field_1cb = root.Unk_11063e0("FacialAnimMax").Unk_11065b0(0);
    self->field_1cc = root.Unk_11063e0("PoseAnimMax").Unk_11065b0(0);
    self->field_188 = Unk_76e0f0_MakeArray<Unk_1499310_Item>(self->field_0, self->field_1cb);
    self->field_1a8 = Unk_76e0f0_MakeArray<Unk_1499310_Item>(self->field_0, self->field_1cc);
    {
        const Unk_1106320_Node list = root.Unk_11063e0("facialData");
        for (u32 i = 0; i < self->field_1cb; ++i) {
            Unk_1499310_Item& item = self->field_188[i];
            item.field_0 = list.Unk_1106320(i).Unk_11063e0("id").Unk_11065b0(0);
            const Unk_11069b0_String name =
                list.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
            strncpy(item.field_1, name.str, name.len);
        }
    }
    {
        const Unk_1106320_Node list = root.Unk_11063e0("poseData");
        for (u32 i = 0; i < self->field_1cc; ++i) {
            Unk_1499310_Item& item = self->field_1a8[i];
            item.field_0 = list.Unk_1106320(i).Unk_11063e0("id").Unk_11065b0(0);
            const Unk_11069b0_String name =
                list.Unk_1106320(i).Unk_11063e0("thmbTexName").Unk_11069b0("");
            strncpy(item.field_1, name.str, name.len);
        }
    }
}

// Scope: common
//
// The League Card editor's textures: which there are of a kind (backgrounds, effects, frames), and
// the path of each (0x71014c9e90). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_76e0f0_Array.h"

// 0x71008c2c10: the path of a file.
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

// The list of each kind.
static const Unk_112dd40 Unk_2443618[3] = {"bg1Data", "bg2Data", "frameData"};

struct Unk_14c9e90_Item {
    s32 field_0;
    Unk_23f4660_Name field_8;
};
PKMN_SIZE_ASSERT(Unk_14c9e90_Item, 0x38);

struct Unk_14c9e90_List {
    std::unique_ptr<Unk_14c9e90_Item[], Unk_23c9470_ArrayDeleter> field_0;
    u32 field_20;
};
PKMN_SIZE_ASSERT(Unk_14c9e90_List, 0x28);

struct Unk_14c9e90_Self {
    u8 _0[0x70];
    Unk_239a418_Allocator* field_70;
    u8 _78[0xba8];
    Unk_14c9e90_List field_c20[3];
};
PKMN_OFFSET_ASSERT(Unk_14c9e90_Self, field_c20, 0xc20);

// Takes the other path over.
inline void Unk_Take(Unk_23f4660_Name& to, Unk_23f4660_Name& from) {
    to.Reset();
    to.field_8 = from.field_8;
    to.field_10 = from.field_10;
    to.field_18 = from.field_18;
    Unk_239a418* file = from.field_20;
    from.field_20 = nullptr;
    to.field_20 = file;
    to.field_28 = from.field_28;
    if (to.field_18) {
        Unk_23f4660_Name::Release(to.field_0);
        Unk_239a418* string = from.field_0;
        from.field_0 = nullptr;
        to.field_0 = string;
    } else {
        to.field_0 = from.field_0;
    }
}

// 0x71014c9e90
void Unk_14c9e90(Unk_14c9e90_Self* self, u8 kind, const Unk_23f4660_Name& path) {
    Unk_236d618 file;
    Unk_5dd790_Load(file, path, self->field_70);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    const u32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_c20[kind].field_0 = Unk_76e0f0_MakeArray<Unk_14c9e90_Item>(self->field_70, count);
    const Unk_1106320_Node list = root.Unk_11063e0(Unk_2443618[kind]);
    for (u32 i = 0; i < count; ++i) {
        self->field_c20[kind].field_0[i].field_0 =
            list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        const Unk_11069b0_String name = list.Unk_1106320(i).Unk_11063e0("FilePath").Unk_11069b0("");
        Unk_23f4660_Name path = Unk_8c2c10(name);
        Unk_Take(self->field_c20[kind].field_0[i].field_8, path);
    }
    self->field_c20[kind].field_20 = count;
}

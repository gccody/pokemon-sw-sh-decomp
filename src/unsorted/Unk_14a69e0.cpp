// Scope: common
//
// The League Card's glosses, which the shop sells: which there are, their names and prices
// (0x71014a69e0). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_76e0f0_Array.h"

Unk_23f4660_Name Unk_149de50(const char* path);

// A gloss: its id, its name's label and what it costs.
struct Unk_14a69e0_Item {
    u8 field_0 = 0;
    u64 field_8 = 0xcbf29ce484222645;  // the hash of ""
    s32 field_10 = 0;
};
PKMN_SIZE_ASSERT(Unk_14a69e0_Item, 0x18);

struct Unk_14a69e0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x5e0];
    std::unique_ptr<Unk_14a69e0_Item[], Unk_23c9470_ArrayDeleter> field_5f0;
    u8 field_610;
};
PKMN_OFFSET_ASSERT(Unk_14a69e0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_14a69e0_Self, field_610, 0x610);

struct Unk_14a69e0_Globals {
    u8 _0[0x288];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
extern Unk_14a69e0_Globals* Unk_24ba4e0;

class Unk_1345ca0;
struct Unk_1345ca0_Result {
    u8 _0[0x178];
    u8 field_178;
};
Unk_1345ca0_Result* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);

// 0x71014a69e0
void Unk_14a69e0(void* a0) {
    Unk_14a69e0_Self* self = static_cast<Unk_14a69e0_Self*>(a0);
    Unk_236d618 file;
    const Unk_23f4660_Name path =
        Unk_149de50("bin/appli/trlicence/bin/gloss_texture_list_data.prmb");
    Unk_5dd790_Load(file, path, self->field_8);
    const Unk_1106320_Node root =
        Unk_1106f30(Unk_5dd790_FileOf(file)->field_190, Unk_5dd790_FileOf(file)->field_180);
    const s32 count = root.Unk_11063e0("TextureMax").Unk_11065b0(0);
    self->field_5f0 = Unk_76e0f0_MakeArray<Unk_14a69e0_Item>(self->field_8, count);
    const Unk_239a418_Ref2<Unk_239a418> card(Unk_24ba4e0->field_288);
    const u8 current =
        Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(card.m_ptr))->field_178;
    const Unk_1106320_Node list = root.Unk_11063e0("glossData");
    for (s32 i = 0; i < count; ++i) {
        Unk_14a69e0_Item& item = self->field_5f0[i];
        item.field_0 = list.Unk_1106320(i).Unk_11063e0("ID").Unk_11065b0(0);
        item.field_8 = Unk_1106cd0(list.Unk_1106320(i).Unk_11063e0("MsgLabel"), 0);
        // The one the card has is free.
        if (item.field_0 == current)
            item.field_10 = 0;
        else
            item.field_10 = list.Unk_1106320(i).Unk_11063e0("Gold").Unk_11065b0(0);
    }
    self->field_610 = count;
}

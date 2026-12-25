// Scope: common
//
// The start of a list view with eleven item icons (0x710141c5e0): makes the
// icons, keeps the view's animation and its parts, and hides the parts that
// only show later. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23fb4d0.h"

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58_0 : 1, : 7;
};
struct Unk_141c5e0_Icon {
    u8 _0[0x3d0];
};
struct Unk_141c5e0_Data {
    u8 _0[0x54];
    u32 field_54;
};
struct Unk_141c5e0_Self {
    void Unk_141c5e0();

    u8 _0[0x8];
    u64 field_8;
    u8 _10[0xf0];
    u64 field_100[0x36];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x208];
    void* field_4c0;
    u8 _4c8[0x20];
    Unk_141c5e0_Icon* field_4e8;
    u8 _4f0[0xe0];
    Unk_141c5e0_Data* field_5d0;
    s32 field_5d8;
    u8 _5dc[0xc];
    bool field_5e8;
    u8 _5e9[0x37];
    void* field_620;
    u8 _628[0x8];
    Unk_239a418_Ref<Unk_239a418> field_630;
    bool field_638;
};
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_141c5e0_Self, field_638, 0x638);

// Placeholders: the signatures are what the calls pass.
void Unk_1500c90(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32);
void* Unk_e84250(void*, void*);

namespace {
inline Unk_14aad40_Result* Unk_FindPart(void* parts, u64 key) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(parts), key);
}
inline void* Unk_FindAnimation(void* layout, u64 key) {
    return Unk_e84250(layout, &key);
}
inline u64 Unk_HashName(const char* name) {
    if (name == nullptr || name[0] == '\0')
        return 0;
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
}  // namespace

// 0x710141c5e0
void Unk_141c5e0_Self::Unk_141c5e0() {
    if (field_4c0 != nullptr)
        Unk_1500c90(field_4c0);
    if (Unk_14aad40_Result* part = Unk_FindPart(field_2b0.m_ptr, 0x598d0e60e0a45d28))
        part->field_58_0 = false;
    if (field_4e8 != nullptr) {
        Unk_141c5e0_Icon* icons = field_4e8;
        for (u32 i = 0; i < 11; ++i) {
            char name[0x80];
            snprintf(name, sizeof(name), "pane_L_item_%02d_P_item_icon", i);
            const u64 picture =
                reinterpret_cast<Unk_f12ee0_View*>(this)->Unk_FindPicture(Unk_HashName(name));
            UNK_CHECK(picture != 0);
            Unk_14ba7b0(&icons[i], field_8, picture, 0);
        }
    }
    void* layout = field_100;
    const bool isFirst = field_5d0->field_54 == 0;
    field_5e8 = false;
    field_638 = isFirst;
    field_5d8 = -1;
    field_620 = Unk_FindAnimation(layout, 0x801e693dd9658f72);
    UNK_CHECK(field_620 != nullptr);
    field_630 = Unk_239a418_Ref<Unk_239a418>(field_2b0);
    UNK_CHECK(field_630.m_ptr != nullptr);
    const u64 key = 0x80a8e808288e407;
    Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0.m_ptr), key)->field_58_0 =
        false;
}

// Scope: common
// Which of a model's meshes are shown, a bit per mesh and channel. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include <vector>

struct Unk_615c50_GroupItem {
    s32 field_0;  // the mesh
    s32 field_4;
};
struct Unk_615c50_Group {
    std::vector<Unk_615c50_GroupItem> field_0;
    u8 _18[0x20];
};
PKMN_SIZE_ASSERT(Unk_615c50_Group, 0x38);

struct Unk_615c50_Mesh {
    u8 _0[0x58];
    s32 field_58;  // the group, -1 for none
    u8 _5c[0x4];
};
PKMN_SIZE_ASSERT(Unk_615c50_Mesh, 0x60);
PKMN_OFFSET_ASSERT(Unk_615c50_Mesh, field_58, 0x58);

struct Unk_615c50_Model {
    u8 _0[0x260];
    Unk_615c50_Mesh* field_260;
    u8 _268[0x58];
    Unk_615c50_Group* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_615c50_Model, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_615c50_Model, field_2c0, 0x2c0);

struct Unk_615c50_Self {
    u8 _0[0x68];
    Unk_615c50_Model* field_68;
    u8 _70[0x100];
    std::vector<bool> field_170;
};
PKMN_OFFSET_ASSERT(Unk_615c50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_615c50_Self, field_170, 0x170);

// 0x7100615c50
void Unk_615c50(void* self_, u32 index, bool value, u32 channel) {
    Unk_615c50_Self* self = static_cast<Unk_615c50_Self*>(self_);
    self->field_170[index * 3 + channel] = value;
    if (channel == 2)
        return;
    s32 group = self->field_68->field_260[index].field_58;
    if (group < 0)
        return;
    for (const Unk_615c50_GroupItem& item : self->field_68->field_2c0[group].field_0)
        self->field_170[item.field_0 * 3 + static_cast<s32>(channel)] = value;
}

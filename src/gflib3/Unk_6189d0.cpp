// Scope: common
// The level of detail of a group of a model's meshes: the one mesh that's shown. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include <vector>

struct Unk_6189d0_GroupItem {
    s32 field_0;  // the mesh
    s32 field_4;
};
struct Unk_6189d0_Group {
    std::vector<Unk_6189d0_GroupItem> field_0;
    u8 _18[0x20];
};
PKMN_SIZE_ASSERT(Unk_6189d0_Group, 0x38);

struct Unk_6189d0_Model {
    u8 _0[0x2c0];
    Unk_6189d0_Group* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_6189d0_Model, field_2c0, 0x2c0);

struct Unk_6189d0_Self {
    u8 _0[0x108];
    Unk_6189d0_Model* field_108;
    u8 _110[0x250];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_6189d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_6189d0_Self, field_360, 0x360);

void Unk_615c50(void* self, u32 index, bool value, u32 channel);
u32 Unk_615d60(void*, u32);
void Unk_615d70(void*, u32, u32);

// 0x71006189d0
void Unk_6189d0(void* self_, u32 index, s32 level) {
    Unk_6189d0_Self* self = static_cast<Unk_6189d0_Self*>(self_);
    const Unk_6189d0_Group& group = self->field_108->field_2c0[static_cast<s32>(index)];
    size_t count = group.field_0.size();
    if (count < 2)
        return;
    if (Unk_615d60(self->field_360, index) == static_cast<u32>(level))
        return;
    for (s32 i = 0; i < count; ++i) {
        s32 mesh = group.field_0[i].field_0;
        Unk_615c50(self->field_360, mesh, i == static_cast<u32>(level), 2);
    }
    Unk_615d70(self->field_360, index, level);
}

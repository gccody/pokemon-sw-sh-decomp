// Scope: common
//
// The scene's list of groups, walked through a copy of the map that has them.
// Placeholder names: rename once the owning classes are known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The mapped type (src/unsorted/Unk_597350.cpp has the map's functions).
struct Unk_967ff0 {
    Unk_239a418_Ref2<Unk_239a418> field_0;
};
typedef Unk_2771620_Map<s32, Unk_967ff0> Unk_95b790_Map;
extern template Unk_95b790_Map::unordered_map(const Unk_95b790_Map&);

struct Unk_95b790_Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    u8 _8[0x3b0];
    u32 field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_95b790_Item, field_3b8, 0x3b8);

// A group: its items are at +0xa0.
struct Unk_95b790_Group : Unk_239a418 {
    u8 _60[0x40];
    Unk_95b790_Item** field_a0;
    u64 field_a8;
    Unk_95b790_Item** begin() const { return field_a0; }
    Unk_95b790_Item** end() const { return field_a0 + field_a8; }
};

struct Unk_95b790_Holder {
    u8 _0[0x8];
    Unk_95b790_Map field_8;
};

struct Unk_95b790_Self {
    u8 _0[0x6c8];
    Unk_95b790_Holder* field_6c8;
};
PKMN_OFFSET_ASSERT(Unk_95b790_Self, field_6c8, 0x6c8);

// 0x710095b790
bool Unk_95b790(void* a0) {
    Unk_95b790_Self* self = static_cast<Unk_95b790_Self*>(a0);
    Unk_95b790_Map groups(self->field_6c8->field_8);
    for (auto it = groups.begin(); it != groups.end();) {
        Unk_239a418_Ref<Unk_95b790_Group> group(
            static_cast<Unk_95b790_Group*>(it->second.field_0.m_ptr));
        for (Unk_95b790_Item* item : *group.m_ptr) {
            if (!item->vf12())
                return false;
        }
        ++it;
    }
    return true;
}

// 0x7100961020
Unk_239a418_Ref<Unk_23c4ef0_Poke> Unk_23c4ef0_Owner::Unk_961020(u32 pos) {
    if (pos == 0xff)
        return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
    Unk_95b790_Map groups(reinterpret_cast<Unk_95b790_Self*>(this)->field_6c8->field_8);
    for (auto it = groups.begin(); it != groups.end();) {
        Unk_239a418_Ref<Unk_95b790_Group> group(
            static_cast<Unk_95b790_Group*>(it->second.field_0.m_ptr));
        for (Unk_95b790_Item* item : *group.m_ptr) {
            if (item->field_3b8 == pos)
                return Unk_239a418_Ref<Unk_23c4ef0_Poke>(reinterpret_cast<Unk_23c4ef0_Poke*>(item));
        }
        ++it;
    }
    return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
}

// Scope: common
// The list of steps under way (Unk_243a1a0: the objects on Unk_23c44f8, linked in a ring from the
// one at +0x68): running them, and dropping them all. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_23c44f8.h"

// The links of a step.
class Unk_142a480_Step : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(u32 arg1);

    Unk_239a418_Ref<Unk_142a480_Step> field_60;  // the one before
    Unk_239a418_Ref<Unk_142a480_Step> field_68;  // the next one
    u32 field_70;
    bool field_74;  // it's over
};
PKMN_OFFSET_ASSERT(Unk_142a480_Step, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_142a480_Step, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_142a480_Step, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_142a480_Step, field_74, 0x74);

struct Unk_142a480_List {
    // Takes a step out of the ring.
    inline void Unk_Remove(Unk_239a418_Ref<Unk_142a480_Step> step);

    u8 _0[0x60];
    s32 field_60;  // how many there are
    Unk_239a418_Ref<Unk_142a480_Step> field_68;
    Unk_239a418_Ref<Unk_142a480_Step> field_70;  // the one that runs
    u8 _78[0x48];
    bool field_c0;  // the one that runs was removed
};
PKMN_OFFSET_ASSERT(Unk_142a480_List, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_142a480_List, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_142a480_List, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_142a480_List, field_c0, 0xc0);

// Links the step's neighbours to each other.
void Unk_142a120(void* step);

inline void Unk_142a480_List::Unk_Remove(Unk_239a418_Ref<Unk_142a480_Step> step) {
    Unk_142a120(step.Get());
    field_60--;
}

// 0x710142a480
void Unk_142a480(void* list, u32 arg1) {
    auto* self = static_cast<Unk_142a480_List*>(list);
    Unk_239a418_Ref<Unk_142a480_Step> end = self->field_68;
    self->field_70 = end.m_ptr->field_68;
    while (self->field_70.m_ptr != end.m_ptr) {
        self->field_c0 = false;
        self->field_70.m_ptr->vf7(arg1);
        if (self->field_c0 || self->field_70.m_ptr->field_74) {
            Unk_239a418_Ref<Unk_142a480_Step> next = self->field_70.m_ptr->field_68;
            self->Unk_Remove(self->field_70.Get());
            self->field_70 = next;
        } else {
            self->field_70 = self->field_70.m_ptr->field_68;
        }
    }
    self->field_70.Reset();
}

// 0x710142aa00
void Unk_142aa00(void* list) {
    auto* self = static_cast<Unk_142a480_List*>(list);
    Unk_239a418_Ref<Unk_142a480_Step> end = self->field_68;
    self->field_70 = end.m_ptr->field_68;
    while (self->field_70.m_ptr != end.m_ptr) {
        Unk_239a418_Ref<Unk_142a480_Step> next = self->field_70.m_ptr->field_68;
        self->Unk_Remove(self->field_70.Get());
        self->field_70 = next;
    }
    self->field_70.Reset();
}

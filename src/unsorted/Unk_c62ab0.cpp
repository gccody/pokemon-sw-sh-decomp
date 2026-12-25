// Scope: common
// The step of a list of objects of which the first one is the current one: the
// finished ones are taken out, those that wait behind are paused, and the
// first is run. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

class Unk_c62ab0_Item : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();

    u8 _60[0x8];
    bool field_68;
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_c62ab0_Item, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c62ab0_Item, field_69, 0x69);

struct Unk_c62ab0_Self {
    u8 _0[0x8];
    std::vector<Unk_239a418_Ref<Unk_c62ab0_Item>,
                Unk_2771620_Allocator<Unk_239a418_Ref<Unk_c62ab0_Item>>>
        field_8;
};
PKMN_OFFSET_ASSERT(Unk_c62ab0_Self, field_8, 0x8);

// 0x7100c62ab0
void Unk_c62ab0(void* a0) {
    auto& items = static_cast<Unk_c62ab0_Self*>(a0)->field_8;
    for (auto it = items.begin(); it != items.end();) {
        if (it->m_ptr->field_69) {
            it->m_ptr->vf10();
            it = items.erase(it);
        } else {
            ++it;
        }
    }
    auto first = items.begin();
    if (first == items.end())
        return;
    for (auto it = first + 1; it != items.end(); ++it) {
        if (!it->m_ptr->field_68)
            it->m_ptr->vf12();
    }
    if (first->m_ptr->field_68)
        first->m_ptr->vf11();
    first->m_ptr->vf8();
}

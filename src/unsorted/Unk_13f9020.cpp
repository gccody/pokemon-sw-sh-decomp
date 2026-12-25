// Scope: common
#include <types.h>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the list holds: its slot at +0x48 says that it's over.
class Unk_13f9020_Item : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    virtual bool vf10();
    virtual bool vf11();
};
struct Unk_13f9020_Self {
    u8 _0[0x3c0];
    std::vector<Unk_239a418_Ref<Unk_13f9020_Item>> field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_13f9020_Self, field_3c0, 0x3c0);

// 0x71013f9020
void Unk_13f9020(void* a0) {
    Unk_13f9020_Self* self = static_cast<Unk_13f9020_Self*>(a0);
    for (auto it = self->field_3c0.begin(); it != self->field_3c0.end();) {
        if (it->m_ptr != nullptr && it->m_ptr->vf11())
            it = self->field_3c0.erase(it);
        else
            ++it;
    }
}

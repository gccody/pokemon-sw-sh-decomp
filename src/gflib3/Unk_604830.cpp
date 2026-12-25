// Scope: common
// The objects that a Unk_239bd80 (src/gflib3/Unk_239bd80.h) keeps weak references to, sorted and
// drawn. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239bd80.h"
#include "gflib3/Unk_5efcd0.h"

// 0x7100603670
const Unk_239a418_Type* Unk_239bd80::vf_type() {
    return Unk_GetType();
}

// 0x7100604830, and 604ab0 605a90 606000 606420 606970 (std::sort)
void Unk_604830(void* a0) {
    Unk_239bd80* self = static_cast<Unk_239bd80*>(a0);
    Unk_5efcd0_Weaks& weaks = reinterpret_cast<Unk_5efcd0_Weaks&>(self->field_b0);
    weaks.erase(std::remove_if(weaks.begin(), weaks.end(), Unk_5efcd0_IsExpired()), weaks.end());
    std::sort(weaks.begin(), weaks.end(), [](const Unk_5efcd0_Weak& a, const Unk_5efcd0_Weak& b) {
        Unk_239b8d8* x = Unk_23ed440_As<Unk_239b8d8>(a.m_ptr);
        Unk_239b8d8* y = Unk_23ed440_As<Unk_239b8d8>(b.m_ptr);
        return x->field_1a8 < y->field_1a8;
    });
    for (const Unk_5efcd0_Weak& weak : weaks) {
        Unk_239b8d8* object = Unk_23ed440_As<Unk_239b8d8>(weak.m_ptr);
        if (!object->vf11())
            continue;
        Unk_5efcd0_CommandList* list =
            reinterpret_cast<Unk_5efcd0_CommandList*>(object->field_60.m_ptr);
        if (list->field_108 && list->field_109)
            Unk_17892f0(reinterpret_cast<Unk_5efcd0_CommandList*>(self->field_60.m_ptr)
                            ->Unk_Current()
                            ->Unk_Get(),
                        list->Unk_Current()->Unk_Get());
    }
}

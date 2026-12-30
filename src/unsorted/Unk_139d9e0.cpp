// Scope: common
// Keeps the objects' states in their block (Unk_2433558's slot 9). Placeholder names: rename once
// the classes are known.
#include <cstddef>
#include <vector>

#include "unsorted/Unk_2433558.h"
#include "unsorted/Unk_27e06e0.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/families/Unk_13471e0.h"

struct Unk_139d560_T;
struct Unk_24ba4e0_Type;
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type* self, const int& which);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern const u32 Unk_1f347f8;

struct Unk_139d9e0_Place {
    u8 _0[0xf0];
    Unk_5cfaf0_Name field_f0;
};
PKMN_OFFSET_ASSERT(Unk_139d9e0_Place, field_f0, 0xf0);
extern Unk_139d9e0_Place* Unk_27e0700;

struct Unk_139d9e0_Manager {
    u8 _0[0xb0];
    std::vector<Unk_23dc940*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_139d9e0_Manager, field_b0, 0xb0);
extern Unk_139d9e0_Manager* Unk_27d6158;

inline Unk_5cfaf0_Name Unk_139d9e0_GetName() {
    return Unk_27e0700->field_f0;
}

// 0x710139d9e0
void Unk_2433558::vf9() {
    field_6060 = Unk_139d9e0_GetName().field_0;
    u32 count = 0;
    for (Unk_23dc940*& object : Unk_27d6158->field_b0) {
        if (object->vf17())
            continue;
        Unk_2433620_Ref state = Unk_SaveState(object, Unk_27e06e0);
        if (state.m_ptr != nullptr) {
            if (count >= 0x80)
                nn::diag::detail::AbortImpl("", "", "", 0);
            field_60[count] = reinterpret_cast<const Unk_2433558_Entry&>(state.m_ptr->field_60);
            count++;
        }
    }
    Unk_27e06e0_List& list = Unk_27e06e0->field_90;
    for (Unk_27e06e0_List::iterator it = list.begin(); it != list.end();)
        it = list.erase(it);
    Unk_137e480(Unk_24ba4e0, 0)
        ->Unk_13456e0(
            Unk_1f347f8,
            static_cast<Unk_139d560_T* const&>(reinterpret_cast<Unk_139d560_T*>(field_60)),
            sizeof(*this) - offsetof(Unk_2433558, field_60));
}

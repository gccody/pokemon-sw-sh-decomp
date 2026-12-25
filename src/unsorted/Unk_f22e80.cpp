// Scope: common
// The view Unk_23fbd40 (vtable 0x71023fbd40) and what makes one under a
// parent. Placeholder names: rename once the class is known.
#include <types.h>
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23fbd40 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23fbd40() override;
    u32 field_5cc = 0;
    u32 field_5d0 = 0;
    u32 field_5d4[16] = {};
    u64 field_618 = 0;
    u8 field_620 = 0;
    u8 field_621 = 1;
};
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_620, 0x620);
PKMN_SIZE_ASSERT(Unk_23fbd40, 0x630);

// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7100f22e80
template <>
Unk_239a418_Ref<Unk_23fbd40> Unk_790260_Owner::Create<Unk_23fbd40>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23fbd40> result =
        Unk_790260_Make<Unk_23fbd40>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

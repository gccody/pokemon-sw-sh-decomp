// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <string.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23bbe68 : public Unk_23f4660 {
public:
    template <typename... Args>
    Unk_23bbe68(Args&&... args);
    ~Unk_23bbe68() override;
    u8 _5cb[0x5];
    u8 field_5d0[0x489];
    u8 _a59[0x7];
    u64 field_a60;
    u8 field_a68;
};
static_assert(sizeof(Unk_23bbe68) == 0xa70, "Unk_23bbe68");
template <typename... Args>
inline Unk_23bbe68::Unk_23bbe68(Args&&... args) : Unk_23f4660(std::forward<Args>(args)...) {
    memset(field_5d0, 0, sizeof(field_5d0));
    field_a60 = 0;
    field_a68 = 0;
}
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71008d3200
template <>
Unk_239a418_Ref<Unk_23bbe68> Unk_790260_Owner::Create<Unk_23bbe68>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23bbe68> result =
        Unk_790260_Make<Unk_23bbe68>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

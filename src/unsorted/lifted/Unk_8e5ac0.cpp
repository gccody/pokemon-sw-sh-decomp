// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23bcc08 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23bcc08() override;
    u8 _5cb[0x1];
    u8 field_5cc = 0;
    u8 _5cd[0x13];
    u64 field_5e0 = 0xffffffffffffffff;
    u64 field_5e8 = 0;
    u32 field_5f0[0x2f] = {};
    u8 _6ac[0x4];
    u64 field_6b0 = 0;
    u32 field_6b8[0x8] = {};
    u8 _6d8[0x8];
    u32 field_6e0[0x8] = {};
    u8 _700[0x60];
    u64 field_760 = 0;
};
static_assert(sizeof(Unk_23bcc08) == 0x770, "Unk_23bcc08");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71008e5ac0
template <>
Unk_239a418_Ref<Unk_23bcc08> Unk_790260_Owner::Create<Unk_23bcc08>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23bcc08> result =
        Unk_790260_Make<Unk_23bcc08>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

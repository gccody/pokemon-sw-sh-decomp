// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_2403b08_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2403b08_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    u8 field_5cb = 0x1;
    u8 _5cc[0x4];
    u64 field_5d0 = 0;
    u32 field_5d8[0x8] = {};
};
class alignas(16) Unk_2403b08 : public Unk_2403b08_Parent {
public:
    using Unk_2403b08_Parent::Unk_2403b08_Parent;
    ~Unk_2403b08() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    virtual void vf20() override;
    virtual void vf21() override;
    u8 _5f8[0x38];
    u64 field_630 = 0;
    u8 _638[0x38];
    u64 field_670 = 0;
    u8 _678[0x38];
    u64 field_6b0 = 0;
    u8 _6b8[0x38];
    u64 field_6f0 = 0;
    u8 _6f8[0x8];
    u64 field_700 = 0;
};
static_assert(sizeof(Unk_2403b08) == 0x710, "Unk_2403b08");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7100fc9380
template <>
Unk_239a418_Ref<Unk_2403b08> Unk_790260_Owner::Create<Unk_2403b08>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2403b08> result =
        Unk_790260_Make<Unk_2403b08>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

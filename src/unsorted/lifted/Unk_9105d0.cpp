// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23be868_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23be868_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x1];
    u32 field_5cc[0x2] = {};
};
class alignas(16) Unk_23be868 : public Unk_23be868_Parent {
public:
    using Unk_23be868_Parent::Unk_23be868_Parent;
    ~Unk_23be868() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u8 _5d4[0x4];
    u32 field_5d8[0xd] = {};
    u8 _60c[0x4];
    u32 field_610[0x8] = {};
};
static_assert(sizeof(Unk_23be868) == 0x630, "Unk_23be868");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71009105d0
template <>
Unk_239a418_Ref<Unk_23be868> Unk_790260_Owner::Create<Unk_23be868>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23be868> result =
        Unk_790260_Make<Unk_23be868>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class Unk_2400128_5e8 {
public:
    virtual void vf5e8_0();
    virtual void vf5e8_1();
    virtual void vf5e8_2();
    virtual void vf5e8_3();
    virtual void vf5e8_4();
    virtual void vf5e8_5();
};
class alignas(16) Unk_2400128_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2400128_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    u8 _5cb[0x5];
    u8 field_5d0[0x11] = {};
};
class alignas(16) Unk_2400128 : public Unk_2400128_Parent, public Unk_2400128_5e8 {
public:
    using Unk_2400128_Parent::Unk_2400128_Parent;
    ~Unk_2400128() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    virtual void vf20() override;
    u8 field_5f0[0x151] = {};
};
static_assert(sizeof(Unk_2400128) == 0x750, "Unk_2400128");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7100f62300
template <>
Unk_239a418_Ref<Unk_2400128> Unk_790260_Owner::Create<Unk_2400128>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2400128> result =
        Unk_790260_Make<Unk_2400128>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

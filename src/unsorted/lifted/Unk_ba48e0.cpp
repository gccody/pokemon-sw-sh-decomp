// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23d3008_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23d3008_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x5];
    u32 field_5d0[0x4] = {};
};
class alignas(16) Unk_23d3008 : public Unk_23d3008_Parent {
public:
    using Unk_23d3008_Parent::Unk_23d3008_Parent;
    ~Unk_23d3008() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u32 field_5e0[0x8] = {};
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
    u32 field_6e0[0x8] = {};
    u8 _700[0x60];
    u32 field_760 = 0x5a;
};
static_assert(sizeof(Unk_23d3008) == 0x770, "Unk_23d3008");
class alignas(16) Unk_23d3240_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23d3240_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x5];
    u32 field_5d0[0x4] = {};
};
class alignas(16) Unk_23d3240 : public Unk_23d3240_Parent {
public:
    using Unk_23d3240_Parent::Unk_23d3240_Parent;
    ~Unk_23d3240() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u32 field_5e0[0x2] = {};
    u8 _5e8[0x8];
    u32 field_5f0[0x8] = {};
    u8 _610[0x60];
    u32 field_670[0x8] = {};
    u8 _690[0x60];
    u32 field_6f0[0x8] = {};
    u8 _710[0x60];
    u32 field_770 = 0;
};
static_assert(sizeof(Unk_23d3240) == 0x780, "Unk_23d3240");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7100ba48e0
template <>
Unk_239a418_Ref<Unk_23d3240> Unk_790260_Owner::Create<Unk_23d3240>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23d3240> result =
        Unk_790260_Make<Unk_23d3240>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x7100ba5080
template <>
Unk_239a418_Ref<Unk_23d3008> Unk_790260_Owner::Create<Unk_23d3008>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23d3008> result =
        Unk_790260_Make<Unk_23d3008>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

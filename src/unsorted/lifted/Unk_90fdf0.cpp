// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_23be300_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23be300_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x1];
    u32 field_5cc[0x2] = {};
};
class alignas(16) Unk_23be300 : public Unk_23be300_Parent {
public:
    using Unk_23be300_Parent::Unk_23be300_Parent;
    ~Unk_23be300() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u32 field_5d4[0x1b] = {};
};
static_assert(sizeof(Unk_23be300) == 0x640, "Unk_23be300");
class alignas(16) Unk_23bf300_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23bf300_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x1];
    u8 field_5cc[0x8] = {};
};
class alignas(16) Unk_23bf300 : public Unk_23bf300_Parent {
public:
    using Unk_23bf300_Parent::Unk_23bf300_Parent;
    ~Unk_23bf300() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u8 field_5d4 = 0;
    u8 _5d5[0x3];
    u32 field_5d8[0xac] = {};
};
static_assert(sizeof(Unk_23bf300) == 0x890, "Unk_23bf300");
class alignas(16) Unk_23bf6a8_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23bf6a8_Parent() override;
    virtual void vf17();
    virtual void vf18();
    u8 _5cb[0x1];
    u16 field_5cc[0x4] = {};
};
class alignas(16) Unk_23bf6a8 : public Unk_23bf6a8_Parent {
public:
    using Unk_23bf6a8_Parent::Unk_23bf6a8_Parent;
    ~Unk_23bf6a8() override;
    virtual void vf17() override;
    virtual void vf18() override;
    u16 field_5d4[0x2f] = {};
    u8 field_632 = 0x5;
    u8 _633[0x5];
    u32 field_638[0x36] = {};
};
static_assert(sizeof(Unk_23bf6a8) == 0x710, "Unk_23bf6a8");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x710090fdf0
template <>
Unk_239a418_Ref<Unk_23be300> Unk_790260_Owner::Create<Unk_23be300>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23be300> result =
        Unk_790260_Make<Unk_23be300>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71009101b0
template <>
Unk_239a418_Ref<Unk_23bf6a8> Unk_790260_Owner::Create<Unk_23bf6a8>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23bf6a8> result =
        Unk_790260_Make<Unk_23bf6a8>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x7100911fe0
template <>
Unk_239a418_Ref<Unk_23bf300> Unk_790260_Owner::Create<Unk_23bf300>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_23bf300> result =
        Unk_790260_Make<Unk_23bf300>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

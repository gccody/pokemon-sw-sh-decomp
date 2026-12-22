// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_242bf88_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_242bf88_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u8 _5d8[0x8];
    u32 field_5e0[0x8] = {};
};
class alignas(16) Unk_242bf88 : public Unk_242bf88_Parent {
public:
    using Unk_242bf88_Parent::Unk_242bf88_Parent;
    ~Unk_242bf88() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
};
static_assert(sizeof(Unk_242bf88) == 0x6e0, "Unk_242bf88");
class alignas(16) Unk_242c0a0_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_242c0a0_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u8 _5d8[0x8];
    u32 field_5e0[0x8] = {};
};
class alignas(16) Unk_242c0a0 : public Unk_242c0a0_Parent {
public:
    using Unk_242c0a0_Parent::Unk_242c0a0_Parent;
    ~Unk_242c0a0() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
    u32 field_6e0[0x8] = {};
};
static_assert(sizeof(Unk_242c0a0) == 0x700, "Unk_242c0a0");
class alignas(16) Unk_242c1b8_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_242c1b8_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u8 _5d8[0x8];
    u32 field_5e0[0x8] = {};
};
class alignas(16) Unk_242c1b8 : public Unk_242c1b8_Parent {
public:
    using Unk_242c1b8_Parent::Unk_242c1b8_Parent;
    ~Unk_242c1b8() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
    u32 field_6e0 = 0;
    u8 _6e4[0xc];
    u32 field_6f0[0x8] = {};
    u8 _710[0x60];
    u32 field_770[0x4] = {};
};
static_assert(sizeof(Unk_242c1b8) == 0x780, "Unk_242c1b8");
class alignas(16) Unk_242c2d0_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_242c2d0_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u8 _5d8[0x8];
    u32 field_5e0[0x8] = {};
};
class alignas(16) Unk_242c2d0 : public Unk_242c2d0_Parent {
public:
    using Unk_242c2d0_Parent::Unk_242c2d0_Parent;
    ~Unk_242c2d0() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
};
static_assert(sizeof(Unk_242c2d0) == 0x6e0, "Unk_242c2d0");
class alignas(16) Unk_242c3e8_Parent : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_242c3e8_Parent() override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u8 _5d8[0x8];
    u32 field_5e0[0x8] = {};
};
class alignas(16) Unk_242c3e8 : public Unk_242c3e8_Parent {
public:
    using Unk_242c3e8_Parent::Unk_242c3e8_Parent;
    ~Unk_242c3e8() override;
    virtual void vf17() override;
    virtual void vf18() override;
    virtual void vf19() override;
    u8 _600[0x60];
    u32 field_660[0x8] = {};
    u8 _680[0x60];
};
static_assert(sizeof(Unk_242c3e8) == 0x6e0, "Unk_242c3e8");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71012a1160
template <>
Unk_239a418_Ref<Unk_242bf88> Unk_790260_Owner::Create<Unk_242bf88>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242bf88> result =
        Unk_790260_Make<Unk_242bf88>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71012a14d0
template <>
Unk_239a418_Ref<Unk_242c3e8> Unk_790260_Owner::Create<Unk_242c3e8>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242c3e8> result =
        Unk_790260_Make<Unk_242c3e8>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71012a1c50
template <>
Unk_239a418_Ref<Unk_242c1b8> Unk_790260_Owner::Create<Unk_242c1b8>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242c1b8> result =
        Unk_790260_Make<Unk_242c1b8>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71012a1fe0
template <>
Unk_239a418_Ref<Unk_242c0a0> Unk_790260_Owner::Create<Unk_242c0a0>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242c0a0> result =
        Unk_790260_Make<Unk_242c0a0>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71012a2360
template <>
Unk_239a418_Ref<Unk_242c2d0> Unk_790260_Owner::Create<Unk_242c2d0>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242c2d0> result =
        Unk_790260_Make<Unk_242c2d0>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

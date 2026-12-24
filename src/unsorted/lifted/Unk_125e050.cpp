// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

struct alignas(16) Unk_2428850_5d0 {
    u32 field_5d0[0x8] = {};
};
class alignas(16) Unk_2428850 : public Unk_23f4660, public Unk_2428850_5d0 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2428850() override;
    u8 _5f0[0x60];
    u64 field_650 = 0;
    u32 field_658 = 0;
    u8 field_65c = 0;
};
static_assert(sizeof(Unk_2428850) == 0x660, "Unk_2428850");
struct alignas(16) Unk_24293e8_5d0 {
    u32 field_5d0[0x8] = {};
};
class alignas(16) Unk_24293e8 : public Unk_23f4660, public Unk_24293e8_5d0 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_24293e8() override;
    u8 _5f0[0x60];
    u32 field_650[0x4] = {};
};
static_assert(sizeof(Unk_24293e8) == 0x660, "Unk_24293e8");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x710125e050
template <>
Unk_239a418_Ref<Unk_2428850> Unk_790260_Owner::Create<Unk_2428850>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2428850> result =
        Unk_790260_Make<Unk_2428850>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x710125e3b0
template <>
Unk_239a418_Ref<Unk_24293e8> Unk_790260_Owner::Create<Unk_24293e8>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_24293e8> result =
        Unk_790260_Make<Unk_24293e8>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

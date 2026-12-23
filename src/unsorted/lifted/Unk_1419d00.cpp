// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_2439200 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2439200() override;
    u8 _5cb[0x5];
    u64 field_5d0 = 0;
    u32 field_5d8 = 0xffffffff;
    u16 field_5dc = 0;
    u8 _5de[0x2];
    u8 field_5e0[0x9] = {};
    u8 _5e9[0x7];
    u32 field_5f0[0x12] = {};
    u8 field_638 = 0x1;
};
static_assert(sizeof(Unk_2439200) == 0x640, "Unk_2439200");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7101419d00
template <>
Unk_239a418_Ref<Unk_2439200> Unk_790260_Owner::Create<Unk_2439200>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2439200> result =
        Unk_790260_Make<Unk_2439200>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

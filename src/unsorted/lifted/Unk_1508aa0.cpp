// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_2446c08 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_2446c08() override;
    u8 _5cb[0x5];
    u32 field_5d0[0x8] = {};
    u64 field_5f0 = 0xffffffffffffffff;
    u64 field_5f8 = 0;
    u32 field_600 = 0;
    u8 _604[0x4];
    u32 field_608[0x43] = {};
    u8 _714[0x4];
    u64 field_718 = 0;
    u32 field_720[0x14] = {};
};
static_assert(sizeof(Unk_2446c08) == 0x770, "Unk_2446c08");
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x7101508aa0
template <>
Unk_239a418_Ref<Unk_2446c08> Unk_790260_Owner::Create<Unk_2446c08>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2446c08> result =
        Unk_790260_Make<Unk_2446c08>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// Scope: common
#include <nn/os.h>
#include <string.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"
class alignas(16) Unk_2427e68 : public Unk_23f4660 {
public:
    template <typename... Args>
    Unk_2427e68(Args&&... args);
    ~Unk_2427e68() override;
    u8 field_5cb[0x2];
    u8 field_5cd[0x4];
    u8 _5d1[0x7];
    u8 field_5d8[0x11];
    u8 _5e9[0x7];
    u64 field_5f0;
    u64 field_5f8;
};
static_assert(sizeof(Unk_2427e68) == 0x600, "Unk_2427e68");
template <typename... Args>
inline Unk_2427e68::Unk_2427e68(Args&&... args) : Unk_23f4660(std::forward<Args>(args)...) {
    memset(field_5cb, 0, sizeof(field_5cb));
    memset(field_5cd, 0, sizeof(field_5cd));
    field_5f0 = 0;
    memset(field_5d8, 0, sizeof(field_5d8));
    field_5f8 = 0x3ff0000000000000;
}
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71012605c0
template <>
Unk_239a418_Ref<Unk_2427e68> Unk_790260_Owner::Create<Unk_2427e68>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2427e68> result =
        Unk_790260_Make<Unk_2427e68>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

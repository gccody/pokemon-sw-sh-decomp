// Scope: common
#include <nn/os.h>
#include <string.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"
struct alignas(16) Unk_2428680_5d0 {
    u32 field_0[8] = {};
    u8 _20[0x60];
};

class alignas(16) Unk_2428680 : public Unk_23f4660, public Unk_2428680_5d0 {
public:
    template <typename... Args>
    Unk_2428680(Args&&... args);
    ~Unk_2428680() override;
    u32 field_650[0x5];
    u8 _664[0x4];
    u32 field_668[0x5];
    u8 _67c[0x4];
    u32 field_680[0x5];
    u8 _694[0x4];
    u32 field_698[0x5];
    u8 _6ac[0x4];
    u64 field_6b0;
    u8 field_6b8;
};
static_assert(sizeof(Unk_2428680) == 0x6c0, "Unk_2428680");
template <typename... Args>
inline Unk_2428680::Unk_2428680(Args&&... args) : Unk_23f4660(std::forward<Args>(args)...) {
    field_6b0 = 0;
    field_6b8 = 0;
    memset(field_650, 0, sizeof(field_650));
    memset(field_668, 0, sizeof(field_668));
    memset(field_680, 0, sizeof(field_680));
    memset(field_698, 0, sizeof(field_698));
}
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x710125ea60
template <>
Unk_239a418_Ref<Unk_2428680> Unk_790260_Owner::Create<Unk_2428680>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_2428680> result =
        Unk_790260_Make<Unk_2428680>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

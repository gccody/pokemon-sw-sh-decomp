// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/os.h>
#include <string.h>
#include <types.h>
#include <utility>
#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

class alignas(16) Unk_242c858 : public Unk_23f4660 {
public:
    template <typename... Args>
    Unk_242c858(Args&&... args);
    ~Unk_242c858() override;
    u8 field_5cb;
    u8 _5cc[0x4];
    u32 field_5d0[0x11];
    u8 _614[0x4];
    u64 field_618;
    u8 _620[0x10];
    u32 field_630[0x8];
    u8 _650[0x60];
    u32 field_6b0[0x8];
    u8 _6d0[0x60];
    u32 field_730;
    u8 _734[0x4];
    u8 field_738[0x29];
    u8 _761[0x6f];
};
static_assert(sizeof(Unk_242c858) == 0x7d0, "Unk_242c858");
template <typename... Args>
inline Unk_242c858::Unk_242c858(Args&&... args) : Unk_23f4660(std::forward<Args>(args)...) {
    field_5cb = 0;
    memset(field_5d0, 0, sizeof(field_5d0));
    field_618 = 0;
    memset(field_630, 0, sizeof(field_630));
    memset(field_6b0, 0, sizeof(field_6b0));
    field_730 = 0;
    memset(field_738, 0, sizeof(field_738));
}
class alignas(16) Unk_242cae8 : public Unk_23f4660 {
public:
    template <typename... Args>
    Unk_242cae8(Args&&... args);
    ~Unk_242cae8() override;
    u8 field_5cb;
    u8 _5cc[0x4];
    u32 field_5d0[0x1c];
    u8 _640[0x60];
    u32 field_6a0;
    u32 field_6a4[0x14];
    u8 _6f4[0x4];
    u32 field_6f8[0xa];
};
static_assert(sizeof(Unk_242cae8) == 0x720, "Unk_242cae8");
template <typename... Args>
inline Unk_242cae8::Unk_242cae8(Args&&... args) : Unk_23f4660(std::forward<Args>(args)...) {
    field_5cb = 0;
    memset(field_5d0, 0, sizeof(field_5d0));
    field_6a0 = 0xffffffff;
    memset(field_6a4, 0, sizeof(field_6a4));
    memset(field_6f8, 0, sizeof(field_6f8));
}
// A new T, held. Inline: the Unk_New that the factory is called on is this helper's.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

// 0x71012baba0
template <>
Unk_239a418_Ref<Unk_242c858> Unk_790260_Owner::Create<Unk_242c858>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242c858> result =
        Unk_790260_Make<Unk_242c858>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x71012baf50
template <>
Unk_239a418_Ref<Unk_242cae8> Unk_790260_Owner::Create<Unk_242cae8>(Unk_Ref parent,
                                                                   const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Ref<Unk_242cae8> result =
        Unk_790260_Make<Unk_242cae8>(field_8, this, name, u64(field_a8));
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

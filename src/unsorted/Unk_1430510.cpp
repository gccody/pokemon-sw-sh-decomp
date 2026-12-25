// Scope: common
//
// Unk_790260_Owner::Create (src/gflib3/families/Unk_790260.cpp) for one more class, named
// after its vtable.
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_790260.h"
#include "gflib3/Unk_New.h"

// A new T, held. Inline: where the factory isn't inlined (a big T), the
// Unk_New the factory is called on is this helper's, which the inliner puts
// first on the creator's stack, above the name.
template <class T, class... Args>
inline Unk_239a418_Ref<T> Unk_790260_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, std::forward<Args>(args)...));
}

template <class T>
Unk_239a418_Ref<T> Unk_790260_Owner::Create(Unk_Ref parent, const char* name) {
    if (!parent.m_ptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    // The name is passed as it is (the factory, when it isn't inlined, gets
    // the parameter's own place); the others are copies.
    Unk_239a418_Ref<T> result = Unk_790260_Make<T>(field_8, this, name, u64(field_a8));
    // Through the result, not the new object: clang then computes the
    // object's interface again for the vector's reference, as the original does.
    result.m_ptr->Unk_e7fe20(parent);
    field_78.push_back(Unk_239a418_Ref2<Unk_790490>(
        static_cast<Unk_790490*>(static_cast<Unk_239a418*>(result.m_ptr))));
    field_c0 = false;
    return result;
}

// 0x7101430510
class alignas(16) Unk_243a9d0 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_243a9d0() override;

    u8 field_5cb;
    u32 field_5cc;
    u64 field_5d0[2] = {};
    u8 field_5e0 = 0;
    alignas(8) u8 field_5e8 = 0;
    alignas(8) u32 field_5f0 = 0;
    u8 field_5f4[3] = {};
    s32 field_5f8 = -1;
    u64 field_600[6] = {};
    char field_630[0x11] = {};
    bool field_641 = true;
    u64 field_648[11] = {};
};
static_assert(sizeof(Unk_243a9d0) == 0x6a0, "Unk_243a9d0");
template Unk_239a418_Ref<Unk_243a9d0> Unk_790260_Owner::Create<Unk_243a9d0>(Unk_Ref parent,
                                                                            const char* name);

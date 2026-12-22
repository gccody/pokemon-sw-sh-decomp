// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace diag {
enum AssertionType : s32;
}
}  // namespace nn
struct Unk_65d700_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
bool Unk_65d830();
namespace nn {
namespace diag {
namespace detail {
void OnAssertionFailure(nn::diag::AssertionType, const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_65d960();
Unk_65d700_Result* Unk_65d700();

// 0x7100000ce0
void operator delete(void* a0) {
    if (Unk_65d830()) {
        nn::diag::detail::OnAssertionFailure(static_cast<nn::diag::AssertionType>(2), "", "", "",
                                             0);
    }
    Unk_65d960();
    if (a0 == nullptr) {
        return;
    }
    Unk_65d700_Result* r0 = Unk_65d700();
    r0->vf3(a0, 0, 8);
}

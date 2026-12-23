// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
template <typename T, typename F>
using Unk_Member = F T::*;
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};

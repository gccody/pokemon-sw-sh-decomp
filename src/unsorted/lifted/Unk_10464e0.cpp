// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1046520;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <>
struct std::__1::vector<Unk_1046520, Unk_2771620_Allocator<Unk_1046520>> {
    void reserve(u64);
};

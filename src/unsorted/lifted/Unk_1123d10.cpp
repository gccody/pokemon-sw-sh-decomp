// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_Items {
    void** items;
    u64* count;
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <u32 N>
inline void Unk_VisitAll(void* owner, void (*collect)(void*, void*), void* callable) {
    u64 count = 0;
    void* items[N] = {};
    {
        Unk_Items out = {items, &count};
        collect(owner, &out);
    }
    if (count > N)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u64 i = 0; i < count; i++)
        Unk_Invoke<void>(callable, items[i]);
}

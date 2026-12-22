// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>

struct Unk_6a8580_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
void* Unk_15b9340(size_t);
void Unk_15b9390(u64);

namespace nn {
namespace nex {
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(reinterpret_cast<u64>(p)); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const MemAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const {
        return false;
    }
};
}  // namespace nex
}  // namespace nn

// 0x71006a8580
template void std::vector<Unk_6a8580_T, nn::nex::MemAllocator<Unk_6a8580_T>>::__push_back_slow_path<
    const Unk_6a8580_T&>(const Unk_6a8580_T&);

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>

struct Unk_15abec0_T {
    Unk_15abec0_T() : field_0() {}
    Unk_15abec0_T(const Unk_15abec0_T& other) : field_0(other.field_0) {}
    u32 field_0;
};
struct Unk_15ac880_T {
    Unk_15ac880_T() : field_0() {}
    Unk_15ac880_T(const Unk_15ac880_T& other) : field_0(other.field_0) {}
    u32 field_0;
};
struct Unk_15acea0_T {
    Unk_15acea0_T() : field_0() {}
    Unk_15acea0_T(const Unk_15acea0_T& other) : field_0(other.field_0) {}
    u16 field_0;
};
void* Unk_15b9340(size_t);
void Unk_15b9390(u64);

namespace nn { namespace nex {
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
    bool operator==(const MemAllocator<U>&) const { return true; }
    template <class U>
    bool operator!=(const MemAllocator<U>&) const { return false; }
};
} }

// 0x71015abec0
template void std::vector<Unk_15abec0_T, nn::nex::MemAllocator<Unk_15abec0_T>>::assign<const Unk_15abec0_T*>(const Unk_15abec0_T*, const Unk_15abec0_T*);

// 0x71015ac880
template void std::vector<Unk_15ac880_T, nn::nex::MemAllocator<Unk_15ac880_T>>::assign<const Unk_15ac880_T*>(const Unk_15ac880_T*, const Unk_15ac880_T*);

// 0x71015acea0
template void std::vector<Unk_15acea0_T, nn::nex::MemAllocator<Unk_15acea0_T>>::assign<const Unk_15acea0_T*>(const Unk_15acea0_T*, const Unk_15acea0_T*);

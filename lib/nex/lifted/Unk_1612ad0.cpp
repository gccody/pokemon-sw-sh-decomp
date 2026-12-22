// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>

struct Unk_1612ad0_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_1612f90_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_1615060_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct alignas(1) Unk_1615290_T {
    u8 _0[0x1];
};
struct Unk_1615470_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_16155b0_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_16156f0_T {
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

// 0x7101612ad0
template void std::vector<Unk_1612ad0_T, nn::nex::MemAllocator<Unk_1612ad0_T>>::__push_back_slow_path<const Unk_1612ad0_T&>(const Unk_1612ad0_T&);

// 0x7101612f90
template void std::vector<Unk_1612f90_T, nn::nex::MemAllocator<Unk_1612f90_T>>::__append(size_t);

// 0x7101615060
template void std::vector<Unk_1615060_T, nn::nex::MemAllocator<Unk_1615060_T>>::__append(size_t, const Unk_1615060_T&);

// 0x7101615290
template void std::vector<Unk_1615290_T, nn::nex::MemAllocator<Unk_1615290_T>>::__append(size_t, const Unk_1615290_T&);

// 0x7101615470
template void std::vector<Unk_1615470_T, nn::nex::MemAllocator<Unk_1615470_T>>::__push_back_slow_path<const Unk_1615470_T&>(const Unk_1615470_T&);

// 0x71016155b0
template void std::vector<Unk_16155b0_T, nn::nex::MemAllocator<Unk_16155b0_T>>::__push_back_slow_path<const Unk_16155b0_T&>(const Unk_16155b0_T&);

// 0x71016156f0
template void std::vector<Unk_16156f0_T, nn::nex::MemAllocator<Unk_16156f0_T>>::__push_back_slow_path<const Unk_16156f0_T&>(const Unk_16156f0_T&);

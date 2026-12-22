// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>

struct alignas(1) Unk_1591c40_T {
    u8 _0[0x1];
};
struct Unk_1592a80_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_1592d10_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_23a27f0_Fields {
    Unk_23a27f0_Fields() : field_8(), field_10(), field_18(), field_20() {}
    Unk_23a27f0_Fields(const Unk_23a27f0_Fields& other) : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
};
struct Unk_23a27f0 : Unk_23a27f0_Fields {
    virtual ~Unk_23a27f0();
    Unk_23a27f0() {}
    Unk_23a27f0(const Unk_23a27f0& other) : Unk_23a27f0_Fields(other) {}
};
struct Unk_244cbf8_Fields {
    Unk_244cbf8_Fields() : field_8(), field_10(), field_18() {}
    Unk_244cbf8_Fields(const Unk_244cbf8_Fields& other) : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    u8 field_8;
    u64 field_10;
    u32 field_18;
};
struct Unk_244cbf8 : Unk_244cbf8_Fields {
    virtual ~Unk_244cbf8();
    Unk_244cbf8() {}
    Unk_244cbf8(const Unk_244cbf8& other) : Unk_244cbf8_Fields(other) {}
};
struct Unk_244ccd8_Fields {
    Unk_244ccd8_Fields() : field_8(), field_10(), field_18() {}
    Unk_244ccd8_Fields(const Unk_244ccd8_Fields& other) : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18) {}
    u8 field_8;
    u64 field_10;
    u64 field_18;
};
struct Unk_244ccd8 : Unk_244ccd8_Fields {
    virtual ~Unk_244ccd8();
    Unk_244ccd8() {}
    Unk_244ccd8(const Unk_244ccd8& other) : Unk_244ccd8_Fields(other) {}
};
struct Unk_244cd98_Fields {
    Unk_244cd98_Fields() : field_8(), field_10(), field_18(), field_20() {}
    Unk_244cd98_Fields(const Unk_244cd98_Fields& other) : field_8(other.field_8), field_10(other.field_10), field_18(other.field_18), field_20(other.field_20) {}
    u8 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
struct Unk_244cd98 : Unk_244cd98_Fields {
    virtual ~Unk_244cd98();
    Unk_244cd98() {}
    Unk_244cd98(const Unk_244cd98& other) : Unk_244cd98_Fields(other) {}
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

// 0x7101591c40
template std::vector<Unk_1591c40_T, nn::nex::MemAllocator<Unk_1591c40_T>>::iterator std::vector<Unk_1591c40_T, nn::nex::MemAllocator<Unk_1591c40_T>>::insert<const Unk_1591c40_T*>(std::vector<Unk_1591c40_T, nn::nex::MemAllocator<Unk_1591c40_T>>::const_iterator, const Unk_1591c40_T*, const Unk_1591c40_T*);

// 0x7101592a80
template void std::vector<Unk_1592a80_T, nn::nex::MemAllocator<Unk_1592a80_T>>::assign<const Unk_1592a80_T*>(const Unk_1592a80_T*, const Unk_1592a80_T*);

// 0x7101592d10
template void std::vector<Unk_1592d10_T, nn::nex::MemAllocator<Unk_1592d10_T>>::assign<const Unk_1592d10_T*>(const Unk_1592d10_T*, const Unk_1592d10_T*);

// 0x7101593880
template void std::vector<Unk_244cbf8, nn::nex::MemAllocator<Unk_244cbf8>>::__push_back_slow_path<const Unk_244cbf8&>(const Unk_244cbf8&);

// 0x71015949c0
template void std::vector<Unk_244ccd8, nn::nex::MemAllocator<Unk_244ccd8>>::__push_back_slow_path<const Unk_244ccd8&>(const Unk_244ccd8&);

// 0x71015956c0
template void std::vector<Unk_244cd98, nn::nex::MemAllocator<Unk_244cd98>>::__push_back_slow_path<const Unk_244cd98&>(const Unk_244cd98&);

// 0x7101595ac0
template void std::vector<Unk_23a27f0, nn::nex::MemAllocator<Unk_23a27f0>>::__push_back_slow_path<const Unk_23a27f0&>(const Unk_23a27f0&);

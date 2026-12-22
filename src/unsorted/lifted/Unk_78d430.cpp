// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>

class Unk_27af078_Heap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size);
    virtual void vf3(void* p);
};
extern Unk_27af078_Heap* Unk_27af078;
template <class T>
class Unk_27af078_Allocator {
public:
    typedef T value_type;
    Unk_27af078_Allocator() {}
    template <class U>
    Unk_27af078_Allocator(const Unk_27af078_Allocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_27af078->vf2(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_27af078->vf3(p); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        if (p)
            ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const Unk_27af078_Allocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const Unk_27af078_Allocator<U>&) const {
        return false;
    }
};
struct Unk_78d430_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_78d8d0_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_78da40_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};
struct Unk_78dbb0_T {
    u8 field_0{};
    u8 field_1{};
    u8 field_2{};
    u8 field_3{};
    u8 field_4{};
    u8 field_5{};
    u8 field_6{};
    u8 field_7{};
};

// 0x710078d430
template void std::vector<Unk_78d430_T, Unk_27af078_Allocator<Unk_78d430_T>>::__push_back_slow_path<
    const Unk_78d430_T&>(const Unk_78d430_T&);

// 0x710078d8d0
template void std::vector<Unk_78d8d0_T, Unk_27af078_Allocator<Unk_78d8d0_T>>::__push_back_slow_path<
    const Unk_78d8d0_T&>(const Unk_78d8d0_T&);

// 0x710078da40
template void std::vector<Unk_78da40_T, Unk_27af078_Allocator<Unk_78da40_T>>::__push_back_slow_path<
    const Unk_78da40_T&>(const Unk_78da40_T&);

// 0x710078dbb0
template void std::vector<Unk_78dbb0_T, Unk_27af078_Allocator<Unk_78dbb0_T>>::__push_back_slow_path<
    const Unk_78dbb0_T&>(const Unk_78dbb0_T&);

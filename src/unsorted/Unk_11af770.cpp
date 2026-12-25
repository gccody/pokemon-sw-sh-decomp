// Scope: common
#include <types.h>
#include <deque>

#include "unsorted/Unk_241b640.h"
#include "unsorted/Unk_2771620.h"

// Unk_2771620_Allocator with an alignment of its own (a rebound copy keeps it).
template <class T, size_t N>
class Unk_2771620_AlignedAllocator {
public:
    using value_type = T;
    template <class U>
    struct rebind {
        using other = Unk_2771620_AlignedAllocator<U, N>;
    };

    Unk_2771620_AlignedAllocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
    explicit Unk_2771620_AlignedAllocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0), field_10(0) {}
    template <class U>
    Unk_2771620_AlignedAllocator(const Unk_2771620_AlignedAllocator<U, N>& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    T* allocate(size_t n) {
        void* p = field_0->vf2(n * sizeof(T), N);
        if (p == nullptr)
            field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) { field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), N); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
};
struct alignas(16) Unk_11afaf0 {
    Unk_11afaf0() {}
    u64 field_0;
    u64 field_8;
};
using Unk_11afaf0_Deque = std::deque<Unk_11afaf0, Unk_2771620_AlignedAllocator<Unk_11afaf0, 16>>;

class Unk_241ef80 : public Unk_241b640 {
public:
    ~Unk_241ef80() override;
    void vf7() override;
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();
    u64 field_a8[7];
    Unk_11afaf0_Deque field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241ef80, field_e0, 0xe0);

// 0x71011af770
// 0x71011af850
// 0x71011afaa0
// 0x71011afab0
// 0x71011afac0
// 0x71011afad0
// 0x71011afae0
// 0x71011afaf0
// 0x71011afbe0
// 0x71011b0490
// 0x71011b0690
// 0x71011b0890
// 0x71011b0aa0
// 0x71011b17f0
template void Unk_11afaf0_Deque::push_back(const value_type&);
template void Unk_11afaf0_Deque::__append(size_type);
Unk_241ef80::~Unk_241ef80() {}

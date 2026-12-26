// Scope: common
// Placeholder names: rename once the classes are known.
#include <utility>
#include <vector>

#include "gflib3/Unk_239a418.h"

void* Unk_15b9340(size_t size);
void Unk_15b9390(void* p);

namespace nn {
namespace nex {

// NEX's allocator, as lib/nex/include/nn/nex/qVector.h's (src/ doesn't have NEX's include path).
// Its vectors are copied one element at a time, so it has a construct of its own.
template <class T>
class MemAllocator {
public:
    typedef T value_type;
    MemAllocator() {}
    template <class U>
    MemAllocator(const MemAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_15b9340(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_15b9390(p); }
    void construct(T* p, const T& value) { new (p) T(value); }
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

template <class T>
using Unk_ac15f0_Vector = std::vector<T, nn::nex::MemAllocator<T>>;

struct Unk_ac15f0_Arg {
    u32 field_0[3];
    u32 field_c;
    Unk_ac15f0_Vector<Unk_ac15f0_Vector<u16>> field_10;
    Unk_ac15f0_Vector<Unk_ac15f0_Vector<u16>> field_28;
};
PKMN_OFFSET_ASSERT(Unk_ac15f0_Arg, field_28, 0x28);

// Pairs from the lists it's given: one for each of the first five lists of the first, and for the
// numbers between a list's two, the first eleven of the second's.
// claims Unk_23c8e30
class Unk_23c8e30 : public Unk_239a418 {
public:
    explicit Unk_23c8e30(const Unk_ac15f0_Arg& arg);
    ~Unk_23c8e30() override;
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u32 field_60;
    std::pair<u16, u16> field_64[11];
    std::pair<u16, u16> field_90[5];
};
PKMN_OFFSET_ASSERT(Unk_23c8e30, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23c8e30, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_23c8e30, 0xa8);

// 0x7100ac15f0
Unk_23c8e30::Unk_23c8e30(const Unk_ac15f0_Arg& arg)
    : field_60(arg.field_c), field_64(), field_90() {
    for (size_t i = 0; arg.field_10.size() > i; ++i) {
        Unk_ac15f0_Vector<u16> range = arg.field_10[i];
        if (i < 5)
            field_90[i] = {range[0], range[1]};
        for (u16 j = range[0]; j <= range[1]; ++j) {
            if (j < arg.field_28.size()) {
                Unk_ac15f0_Vector<u16> other = arg.field_28[j];
                if (j < 11)
                    field_64[j] = {other[0], other[1]};
            }
        }
    }
}

// 0x7100ac1920
Unk_23c8e30::~Unk_23c8e30() {}

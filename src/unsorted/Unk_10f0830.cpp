// Scope: common
#include <cstring>
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

void Unk_15b9390(u64 p);
void* Unk_15b9340(size_t size);

namespace nn {
namespace nex {

// NEX's allocator and vector, as lib/nex/include/nn/nex/qVector.h declares
// them (src/ doesn't have NEX's include path): freed through 0x71015b9390.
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

template <class T>
class qVector : public std::vector<T, MemAllocator<T>> {};

}  // namespace nex
}  // namespace nn

// The vector takes the bytes of [first, last).
void Unk_b07bb0(nn::nex::qVector<u8>* self, const u8* const& first, const u8* const& last);
inline void Unk_10dacc0_Copy(nn::nex::qVector<u8>& self, const nn::nex::qVector<u8>& other) {
    Unk_b07bb0(&self, &*other.begin(), &*other.end());
}

// What frees the owned bytes: gives them back to the allocator, with the size
// and alignment they were allocated with.
struct Unk_10dacc0_Deleter {
    void operator()(u8* p) const { field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// The request a step's result goes to.
class Unk_2416f50 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_239a418_Allocator* field_60;
    u8 _68[0x8];
    std::unique_ptr<u8[], Unk_10dacc0_Deleter> field_70;
    u64 field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2416f50, field_90, 0x90);

struct Unk_10f0700_Arg {
    u8 _0[0x38];
    nn::nex::qVector<u8> field_38;
};
PKMN_OFFSET_ASSERT(Unk_10f0700_Arg, field_38, 0x38);

class Unk_24172f0_Interface {
public:
    virtual void vf0();
    virtual void vf7(const Unk_10f0700_Arg* arg);
    virtual void vf8(const void* arg);
    virtual void vf3(const void* arg);
};

class Unk_24172f0 : public Unk_239a418, public Unk_24172f0_Interface {
public:
    ~Unk_24172f0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7(const Unk_10f0700_Arg* arg) override;
    void vf8(const void* arg) override;

    Unk_239a418_Ref<Unk_2416f50> Unk_Target() const {
        return field_70.m_ptr != nullptr ? Unk_Lock<Unk_2416f50>(field_70.m_ptr)
                                         : Unk_239a418_Ref<Unk_2416f50>();
    }

    bool field_68;
    bool field_69;
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_24172f0, field_70, 0x70);

// 0x71010f0700
// 0x71010f0830
void Unk_24172f0::vf7(const Unk_10f0700_Arg* arg) {
    if (arg == nullptr) {
        field_68 = true;
        field_69 = false;
        return;
    }
    Unk_239a418_Ref<Unk_2416f50> target = Unk_Target();
    nn::nex::qVector<u8> bytes;
    Unk_10dacc0_Copy(bytes, arg->field_38);
    u64 size = bytes.size();
    if (size != 0) {
        Unk_239a418_Allocator* allocator = target.m_ptr->field_60;
        u8* p = static_cast<u8*>(allocator->vf2(size, 8));
        target.m_ptr->field_70 =
            std::unique_ptr<u8[], Unk_10dacc0_Deleter>(p, Unk_10dacc0_Deleter{allocator, size, 8});
        std::memcpy(target.m_ptr->field_70.get(), bytes.data(), size);
        target.m_ptr->field_90 = size;
    }
    field_68 = true;
    field_69 = true;
}

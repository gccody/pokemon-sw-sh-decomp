// Scope: common
//
// A state of the battle spot (vtable 0x71023cdf58) and the callables that set
// it: its destructor, then callables that each hold the state weakly (the
// object and the handle that counts its references) and act only while the
// handle still has references. Placeholder names: rename once the classes are
// known.
#include <cstring>
#include <map>
#include <memory>
#include <new>
#include <vector>

#include <types.h>

#include "unsorted/Unk_23f43c8.h"

// A value that may be there: a flag, then the value. Going clears the flag.
template <class T>
class Unk_23cdf58_Optional {
public:
    ~Unk_23cdf58_Optional() { Reset(); }

    Unk_23cdf58_Optional& operator=(const T& value) {
        if (m_engaged) {
            m_value = value;
        } else {
            ::new (&m_value) T(value);
            m_engaged = true;
        }
        return *this;
    }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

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

// A time as NEX packs it (seconds, minutes, hours, day, month and year in
// bit fields of a u64).
struct Unk_b077d0_Time {
    u64 field_0;
};

// 0x71015b8140: the time as a count (0 for the unset time, a global).
u64 Unk_15b8140(const Unk_b077d0_Time* time);

// What 0x7100b077d0 makes it from: values, three times, six values by a key
// and bytes.
struct Unk_b077d0_Arg {
    u8 _0[0xc];
    u32 field_c;
    u8 field_10;
    Unk_b077d0_Time field_18;
    Unk_b077d0_Time field_20;
    Unk_b077d0_Time field_28;
    u8 field_30;
    u32 field_34;
    u32 field_38;
    std::map<u8, u32> field_40;
    u8 _58[0x18];
    nn::nex::qVector<u8> field_70;
    u8 _88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b077d0_Arg, field_90, 0x90);

// 0x7100b07bb0: the vector takes the bytes of [first, last) (the vector's
// assign; its iterators are passed by reference).
void Unk_b07bb0(nn::nex::qVector<u8>* self, const u8* const& first, const u8* const& last);

// What 0x7100b077d0 makes from the callable's argument (0x850 bytes): values
// (the first four aren't initialised: they're always set), then up to 0x800
// bytes and their count.
struct Unk_b077d0_Result {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0;
    u32 field_20 = 0;
    u32 field_24 = 0;
    u32 field_28 = 1;
    u32 field_2c = 1;
    u64 field_30 = 0;
    u64 field_38 = 0;
    u64 field_40 = 0;
    u8 field_48[0x800] = {};
    u64 field_848 = 0;
};
static_assert(sizeof(Unk_b077d0_Result) == 0x850, "Unk_b077d0_Result");
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b077d0_Result, field_848, 0x848);

// NON_MATCHING: the logic and calls are the original's, but its code zeroes
// +0x30-0x47 apart from the bytes (here they're one memset), its key compares
// are `> k` where these are `>= k + 1`, and it tests the map's root again
// before each key.
// 0x7100b077d0
Unk_b077d0_Result Unk_b077d0(const void* arg_) {
    const Unk_b077d0_Arg& arg = *static_cast<const Unk_b077d0_Arg*>(arg_);
    Unk_b077d0_Result result;
    result.field_0 = arg.field_c;
    result.field_4 = arg.field_38;
    result.field_8 = arg.field_34;
    result.field_c = arg.field_90;
    if (arg.field_40.count(0) != 0)
        result.field_10 = arg.field_40.at(0);
    if (arg.field_40.count(1) != 0)
        result.field_14 = arg.field_40.at(1);
    if (arg.field_40.count(2) != 0)
        result.field_18 = arg.field_40.at(2);
    if (arg.field_40.count(3) != 0)
        result.field_1c = arg.field_40.at(3);
    if (arg.field_40.count(4) != 0)
        result.field_20 = arg.field_40.at(4);
    if (arg.field_40.count(5) != 0)
        result.field_24 = arg.field_40.at(5);
    result.field_28 = arg.field_30;
    result.field_2c = arg.field_10;
    result.field_30 = Unk_15b8140(&arg.field_18);
    result.field_38 = Unk_15b8140(&arg.field_20);
    result.field_40 = Unk_15b8140(&arg.field_28);
    nn::nex::qVector<u8> bytes;
    Unk_b07bb0(&bytes, &*arg.field_70.begin(), &*arg.field_70.end());
    size_t size = bytes.size();
    if (size != 0) {
        std::memcpy(result.field_48, bytes.data(), size);
        result.field_848 = size;
    }
    return result;
}

// What's in the optional at +0x8f8.
struct Unk_23cdf58_900 {
    u64 _0[0x70 / 8];
};

// What frees the owned memory: gives it back to the allocator, with the size
// and alignment it was allocated with.
struct Unk_23cdf58_Deleter {
    template <class T>
    void operator()(T* p) const {
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// Its base, a class on Unk_23f43c8 (src/unsorted/virtual/Unk_acb730.cpp).
class Unk_23c93a0 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

class Unk_23cdf58 : public Unk_23c93a0 {
public:
    ~Unk_23cdf58() override;
    void vf7() override;  // 0x7100b14810
    u32 vf8() override;   // 0x7100b14b30
    void vf9() override;  // 0x7100b14b20

    u8 _78[0x14];
    // A value and the flag that says it's set: the callables set them.
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_23cdf58_Optional<Unk_b077d0_Result> field_a0;
    Unk_23cdf58_Optional<Unk_23cdf58_900> field_8f8;
    std::unique_ptr<u8, Unk_23cdf58_Deleter> field_970;
};
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_970, 0x970);
PKMN_SIZE_ASSERT(Unk_23cdf58, 0x990);

// 0x7100b15ef0, 0x7100b15f80 (D0), thunks 0x7100b16010/0x7100b160b0 (+0x48)
// and 0x7100b16150/0x7100b161f0 (+0x50)
Unk_23cdf58::~Unk_23cdf58() {}

// The state, its value and the state's handle.
struct Unk_b16290 {
    Unk_23cdf58* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b16290, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b16290, field_10, 0x10);

// 0x7100b16290
void Unk_b16290_call(const Unk_b16290* self, const void* arg) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = Unk_b077d0(arg);
        target->field_970.reset();
        target->field_90 = self->field_8;
        target->field_8c = true;
    }
}

// 0x7100b163e0
void Unk_b163e0_call(const Unk_b16290* self) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_970.reset();
        target->field_90 = self->field_8;
        target->field_8c = true;
    }
}

// What the callable at 0x7100b164f0 is given: its id at +0x18.
struct Unk_b164f0_Arg {
    u8 _0[0x18];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b164f0_Arg, field_18, 0x18);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, the values for a matching and another id, the id, where the
// argument goes when it matches and the state's handle.
struct Unk_b164f0 {
    Unk_23cdf58* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    void* field_18;
    Unk_239a418_Handle* field_20;
};
PKMN_OFFSET_ASSERT(Unk_b164f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b164f0, field_20, 0x20);

// 0x7100b164f0
void Unk_b164f0_call(const Unk_b164f0* self, const Unk_b164f0_Arg* arg) {
    Unk_23cdf58* target = self->field_0;
    if (self->field_20 != nullptr && self->field_20->field_54.load() != 0) {
        if (arg->field_18 == self->field_10) {
            Unk_b08430(self->field_18, arg);
            target->field_90 = self->field_8;
            target->field_8c = true;
        } else {
            target->field_90 = self->field_c;
            target->field_8c = true;
        }
    }
}

// What the callable at 0x7100b07700 sets: a value and the flag that says it's
// set (the state of src/contents/btl_spot/source/state/Unk_b06cf0.cpp).
struct Unk_b07700_Target {
    u8 _0[0x9c];
    bool field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b07700_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b07700_Target, field_a0, 0xa0);

// The state, its value, the optional the result goes in and the state's
// handle.
struct Unk_b07700 {
    Unk_b07700_Target* field_0;
    u32 field_8;
    Unk_23cdf58_Optional<Unk_b077d0_Result>* field_10;
    Unk_239a418_Handle* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b07700, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b07700, field_18, 0x18);

// 0x7100b07700
void Unk_b07700_call(const Unk_b07700* self, const void* arg) {
    Unk_b07700_Target* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        *self->field_10 = Unk_b077d0(arg);
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

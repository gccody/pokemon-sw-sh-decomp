// Scope: common
#include <type_traits>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// A call to make later, 0x80 bytes: what it calls with its storage, what lets
// go of the storage and what copies it into another's.
class Unk_1140600_Callable {
public:
    struct Header {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* src, void* dst);
        u64 field_18;
    };

    Unk_1140600_Callable(const Unk_1140600_Callable& other) : header() { Copy(other); }
    ~Unk_1140600_Callable() { Clear(); }

    Unk_1140600_Callable& operator=(const Unk_1140600_Callable& other) {
        Clear();
        Copy(other);
        return *this;
    }

    void Clear() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }
    void Copy(const Unk_1140600_Callable& other) {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    void operator()() { header.field_0(storage); }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1140600_Callable, storage, 0x20);
PKMN_SIZE_ASSERT(Unk_1140600_Callable, 0x80);

// The calls' allocator: a list that's assigned another takes its allocator.
template <class T>
class Unk_1140600_Allocator : public Unk_2771620_Allocator<T> {
public:
    using propagate_on_container_copy_assignment = std::true_type;

    explicit Unk_1140600_Allocator(Unk_239a418_Allocator* allocator)
        : Unk_2771620_Allocator<T>(allocator) {}
    Unk_1140600_Allocator& operator=(const Unk_1140600_Allocator& other) {
        this->field_0 = other.field_0;
        return *this;
    }
};
using Unk_1140600_Calls =
    std::vector<Unk_1140600_Callable, Unk_1140600_Allocator<Unk_1140600_Callable>>;
// 0x7101145810
// NON_MATCHING: the size freed is computed in both paths before they meet; the
// original computes it once, after them.
template void Unk_1140600_Calls::assign<Unk_1140600_Callable*>(Unk_1140600_Callable*,
                                                               Unk_1140600_Callable*);

// The camp.
class Unk_241a068 : public Unk_239a418 {
public:
    u8 _60[0x8];
    bool field_68;
    u8 _69[0x2b];
    u32 field_94;
    u8 _98[0x60];
    Unk_1140600_Calls field_f8;
    u8 _128[0x270];
    f32 field_398;
    u8 _39c[0x84];
    Unk_2778770 field_420;
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a068, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_241a068, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_241a068, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_241a068, field_420, 0x420);

void Unk_1140870(Unk_241a068* self);
void Unk_1140af0(Unk_241a068* self);

// Makes the calls that were left for it, and sends the pokemon's parameters
// every five seconds.
// 0x7101140600
void Unk_1140600(Unk_241a068* self) {
    {
        Unk_1140600_Calls calls(Unk_1140600_Allocator<Unk_1140600_Callable>(self->field_8));
        self->field_420.Lock();
        calls = self->field_f8;
        self->field_f8.clear();
        self->field_420.Unlock();
        for (Unk_1140600_Callable& call : calls)
            call();
    }
    if (self->field_68 && self->field_94 == 3 && self->field_398 >= 5.0f) {
        Unk_1140870(self);
        Unk_1140af0(self);
        self->field_398 = 0.0f;
    }
    self->field_398 += 1.0f / 30.0f;
}

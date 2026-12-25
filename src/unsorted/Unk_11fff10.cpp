// Scope: common
// A list of callables, each with a number: how one is added. Placeholder
// names, after the function's address: rename once the owning class is known.
#include <types.h>
#include <list>

#include "unsorted/Unk_2771620.h"

// A callable: four functions, then the storage they work on.
class Unk_11fff10_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_11fff10_Callable(Unk_11fff10_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    ~Unk_11fff10_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_11fff10_Callable, 0x80);

struct Unk_11fff10 {
    Unk_11fff10_Callable field_0;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_11fff10, field_80, 0x80);

// 0x71011fff10
template void std::list<Unk_11fff10, Unk_2771620_Allocator<Unk_11fff10>>::push_back(Unk_11fff10&&);

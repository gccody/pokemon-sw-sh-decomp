// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A callable: four functions, then the storage they work on.
class Unk_693f50_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_693f50_Callable(Unk_693f50_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    ~Unk_693f50_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

// 0x7100693f50
template void std::vector<Unk_693f50_Callable, Unk_2771620_Allocator<Unk_693f50_Callable>>::reserve(
    size_type);

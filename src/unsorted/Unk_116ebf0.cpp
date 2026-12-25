// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A callable: four functions, then the storage they work on.
class Unk_116ebf0_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_116ebf0_Callable(Unk_116ebf0_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    ~Unk_116ebf0_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_116ebf0 {
    u64 field_0;
    Unk_116ebf0_Callable field_10;
};
// 0x710116ebf0
template void std::vector<Unk_116ebf0, Unk_2771620_Allocator<Unk_116ebf0>>::__push_back_slow_path<
    Unk_116ebf0>(Unk_116ebf0&&);

// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A callable: four functions, then the storage they work on.
class Unk_1163a70_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_1163a70_Callable(Unk_1163a70_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    ~Unk_1163a70_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_1163a70_Key {
    u64 field_0;
    u64 field_8;
};
struct Unk_1163a70 {
    Unk_1163a70_Key field_0;
    Unk_1163a70_Callable field_10;
};
// 0x7101163a70
template void std::vector<Unk_1163a70, Unk_2771620_Allocator<Unk_1163a70>>::shrink_to_fit();

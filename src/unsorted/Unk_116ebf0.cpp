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
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_116ebf0_Callable(const Unk_116ebf0_Callable& other) : header() {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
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

struct Unk_116e000_Self {
    u8 _0[0x40];
    std::vector<Unk_116ebf0, Unk_2771620_Allocator<Unk_116ebf0>> field_40;
};
PKMN_OFFSET_ASSERT(Unk_116e000_Self, field_40, 0x40);

// 0x710116e000
void Unk_116e000(void* a0, const u64& id, const Unk_116ebf0_Callable& callable) {
    static_cast<Unk_116e000_Self*>(a0)->field_40.push_back(Unk_116ebf0{id, callable});
}

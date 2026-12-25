// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A callable: four functions, then the storage they work on.
class Unk_1163c80_Callable {
public:
    struct Header {
        void* field_0 = nullptr;
        void (*field_8)(void* storage) = nullptr;
        void (*field_10)(const void* from, void* to) = nullptr;
        void (*field_18)(void* from, void* to) = nullptr;
    };

    Unk_1163c80_Callable(Unk_1163c80_Callable&& other) noexcept {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    Unk_1163c80_Callable(const Unk_1163c80_Callable& other) {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    ~Unk_1163c80_Callable() { Unk_Reset(); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = Header();
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_1163c80_Key {
    u64 field_0;
    u64 field_8;
};

struct Unk_1163c80 {
    Unk_1163c80(const Unk_1163c80_Key& key, const Unk_1163c80_Callable& callable)
        : field_0(key), field_10(callable) {}
    Unk_1163c80_Key field_0;
    Unk_1163c80_Callable field_10;
};
// 0x7101163c80
template void std::vector<Unk_1163c80, Unk_2771620_Allocator<Unk_1163c80>>::
    __emplace_back_slow_path<const Unk_1163c80_Key&, const Unk_1163c80_Callable&>(
        const Unk_1163c80_Key&,
        const Unk_1163c80_Callable&);

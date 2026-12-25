// Scope: common
#include <types.h>
#include <utility>
#include <vector>

#include "unsorted/Unk_2771620.h"
// A callable: four functions, then the storage they work on.
class Unk_1131790_Callable {
public:
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_1131790_Callable(const Unk_1131790_Callable& other) : header() {
        if (other.header.field_10 != nullptr) {
            other.header.field_10(other.storage, storage);
            header = other.header;
        }
    }
    Unk_1131790_Callable(Unk_1131790_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    Unk_1131790_Callable& operator=(Unk_1131790_Callable&& other) noexcept {
        Unk_Reset();
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
        return *this;
    }
    ~Unk_1131790_Callable() { Unk_Reset(); }

    // Whether it's done: it isn't called again.
    bool operator()(u32 event) {
        return reinterpret_cast<bool (*)(void*, u32&&)>(header.field_0)(storage, std::move(event));
    }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

struct Unk_1131790 {
    u64 field_0;
    Unk_1131790_Callable field_10;
};
// 0x7101131790
// 0x71011337f0
template void std::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>>::reserve(size_type);
template void std::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>>::__push_back_slow_path<
    Unk_1131790>(Unk_1131790&&);

struct Unk_11323f0_Self {
    u8 _0[0x110];
    std::vector<Unk_1131790, Unk_2771620_Allocator<Unk_1131790>> field_110;
};
PKMN_OFFSET_ASSERT(Unk_11323f0_Self, field_110, 0x110);

// 0x71011323f0
void Unk_11323f0(void* a0, u64 id, const Unk_1131790_Callable& callable) {
    static_cast<Unk_11323f0_Self*>(a0)->field_110.push_back(Unk_1131790{id, callable});
}

// What's happened to an id: its callbacks are called, and those that are done go.
// 0x7101132120
void Unk_1132120(void* a0, u64 id, u32 event) {
    Unk_11323f0_Self* self = static_cast<Unk_11323f0_Self*>(a0);
    for (auto it = self->field_110.begin(); it != self->field_110.end();) {
        if (it->field_0 == id && it->field_10(event))
            it = self->field_110.erase(it);
        else
            ++it;
    }
}

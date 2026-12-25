// Scope: common
#include <types.h>
#include <algorithm>
#include <array>
#include <atomic>
#include <memory>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A callable: four functions, then the storage they work on.
class Unk_e734a0_Callable {
public:
    struct Header {
        bool (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_e734a0_Callable(Unk_e734a0_Callable&& other) noexcept : header() {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    ~Unk_e734a0_Callable() { Unk_Reset(); }

    bool operator()() { return header.field_0(storage); }

    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};

// A task: whether it's done, what it asks, and what it calls when that says yes.
struct Unk_bff150_Entry {
    bool field_0;
    std::unique_ptr<Unk_e734a0_Callable, Unk_23f4660_Deleter> field_8;
    std::unique_ptr<Unk_e734a0_Callable, Unk_23f4660_Deleter> field_28;
};
using Unk_bff150_Ptr = std::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>;

struct Unk_e734a0_Self {
    u8 _0[0x60];
    std::vector<Unk_bff150_Ptr, Unk_2771620_Allocator<Unk_bff150_Ptr>> field_60;
    std::vector<Unk_bff150_Ptr, Unk_2771620_Allocator<Unk_bff150_Ptr>> field_90;
};

// 0x7100e734a0
bool Unk_e734a0(void* a0) {
    Unk_e734a0_Self* self = static_cast<Unk_e734a0_Self*>(a0);
    for (u64 i = 0; self->field_60.size() > i; ++i)
        self->field_90.push_back(std::move(self->field_60[i]));
    self->field_60.clear();
    bool done = true;
    for (auto it = self->field_90.begin(); it != self->field_90.end(); ++it) {
        Unk_bff150_Entry* entry = it->get();
        if (!entry->field_0) {
            if (entry->field_8->operator()()) {
                if (entry->field_28 != nullptr)
                    entry->field_28->operator()();
                entry->field_0 = true;
            } else {
                done = false;
            }
        }
    }
    return done ? self->field_60.size() == 0 : false;
}

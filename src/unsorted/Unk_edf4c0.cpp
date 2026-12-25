// Scope: common
#include <types.h>
#include <unordered_map>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A callable: four functions, then the storage they work on.
struct Unk_edf140_Callable {
    struct Header {
        void* field_0;
        void (*field_8)(void* storage);
        void* field_10;
        void* field_18;
    };
    ~Unk_edf140_Callable() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }
    Header header;
    alignas(16) u8 storage[0x70];
};

struct Unk_edf140_Value {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    std::vector<u32, Unk_2771620_Allocator<u32>> field_10;
    alignas(16) Unk_edf140_Callable field_40;
};
struct Unk_edf4c0_Value : Unk_edf140_Value {};
// 0x7100edf4c0
template Unk_2771620_Map<u64, Unk_edf4c0_Value>::__table::iterator
    Unk_2771620_Map<u64, Unk_edf4c0_Value>::__table::erase(const_iterator);

struct Unk_edbad0_Self {
    u8 _0[0x20];
    Unk_2771620_Map<u64, Unk_edf4c0_Value>* field_20;
};

// 0x7100edbad0
void Unk_edbad0(void* a0, void* a1) {
    Unk_edbad0_Self* self = static_cast<Unk_edbad0_Self*>(a0);
    const u64& key = *static_cast<u64*>(a1);
    if (auto* map = self->field_20) {
        auto it = map->find(key);
        if (it != map->end())
            map->erase(it);
    }
}

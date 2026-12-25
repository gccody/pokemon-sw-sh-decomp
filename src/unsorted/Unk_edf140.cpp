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
// 0x7100edf140
template Unk_2771620_Map<u64, Unk_edf140_Value>::__table::iterator
    Unk_2771620_Map<u64, Unk_edf140_Value>::__table::erase(const_iterator);

struct Unk_edb910_Self {
    u8 _0[0x60];
    Unk_2771620_Map<u64, Unk_edf140_Value>* field_60;
};

// 0x7100edb910
void Unk_edb910(void* a0, void* a1) {
    Unk_edb910_Self* self = static_cast<Unk_edb910_Self*>(a0);
    const u64& key = *static_cast<u64*>(a1);
    if (auto* map = self->field_60) {
        auto it = map->find(key);
        if (it != map->end())
            map->erase(it);
    }
}

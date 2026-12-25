// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
class alignas(16) Unk_697090_Item {
public:
    struct Table {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_697090_Item() : field_0{} {}
    Unk_697090_Item(const Unk_697090_Item& other) : field_0{} {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    Unk_697090_Item(Unk_697090_Item&& other) noexcept : field_0{} {
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
    }
    ~Unk_697090_Item() { Unk_Reset(); }

    // Destroys the callable, if there's one.
    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            destroy(field_20);
        }
    }

    Table field_0;
    u8 field_20[0x60];
};
// 0x7100697090
template void std::vector<Unk_697090_Item, Unk_2771620_Allocator<Unk_697090_Item>>::
    __push_back_slow_path<const Unk_697090_Item&>(const Unk_697090_Item&);
template void std::vector<Unk_697090_Item, Unk_2771620_Allocator<Unk_697090_Item>>::
    __push_back_slow_path<Unk_697090_Item>(Unk_697090_Item&&);

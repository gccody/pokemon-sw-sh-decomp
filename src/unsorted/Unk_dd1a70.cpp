// Scope: common
#include <map>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct alignas(16) Unk_dd1a70_Value {
    explicit Unk_dd1a70_Value(Unk_239a418_Allocator* allocator) : field_0(allocator) {}

    Unk_239a418_Allocator* field_0;
    u32 field_8 = 2;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    void* field_20 = nullptr;
    void* field_28 = nullptr;
    void* field_30 = nullptr;
};
static_assert(sizeof(Unk_dd1a70_Value) == 0x40, "Unk_dd1a70_Value");

struct Unk_dd1a70_Self {
    bool Unk_Has(const u32& key) const { return field_8.count(key) != 0; }

    Unk_239a418_Allocator* field_0;
    std::map<u32,
             std::unique_ptr<Unk_dd1a70_Value, Unk_23f4660_Deleter>,
             std::less<u32>,
             Unk_2771620_Allocator<
                 std::pair<const u32, std::unique_ptr<Unk_dd1a70_Value, Unk_23f4660_Deleter>>>>
        field_8;
};
PKMN_OFFSET_ASSERT(Unk_dd1a70_Self, field_8, 8);

inline std::unique_ptr<Unk_dd1a70_Value, Unk_23f4660_Deleter> Unk_Make(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator* const& argument) {
    void* p = allocator->vf2(sizeof(Unk_dd1a70_Value), alignof(Unk_dd1a70_Value));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_dd1a70_Value, Unk_23f4660_Deleter>(
        ::new (p) Unk_dd1a70_Value(argument),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_dd1a70_Value), alignof(Unk_dd1a70_Value)});
}

// The map's insertion it uses is this file's too:
// 0x7100dd2090

// 0x7100dd1a70
Unk_dd1a70_Value* Unk_dd1a70(void* a0, u32 key) {
    Unk_dd1a70_Self* self = static_cast<Unk_dd1a70_Self*>(a0);
    if (self->Unk_Has(key))
        return nullptr;
    std::unique_ptr<Unk_dd1a70_Value, Unk_23f4660_Deleter> made =
        Unk_Make(self->field_0, self->field_0);
    Unk_dd1a70_Value* value = made.get();
    self->field_8[key] = std::move(made);
    return value;
}

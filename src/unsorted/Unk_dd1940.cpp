// Scope: common
#include <map>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_dd1940_Value {
    explicit Unk_dd1940_Value(Unk_239a418_Allocator* allocator) : field_0(allocator) {}

    Unk_239a418_Allocator* field_0;
    u32 field_8 = 0;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
};
static_assert(sizeof(Unk_dd1940_Value) == 0x20, "Unk_dd1940_Value");

struct Unk_dd1940_Self {
    bool Unk_Has(const u64& key) const { return field_68.count(key) != 0; }

    Unk_239a418_Allocator* field_0;
    u8 _8[0x60];
    std::map<u64,
             std::unique_ptr<Unk_dd1940_Value, Unk_23f4660_Deleter>,
             std::less<u64>,
             Unk_2771620_Allocator<
                 std::pair<const u64, std::unique_ptr<Unk_dd1940_Value, Unk_23f4660_Deleter>>>>
        field_68;
};
PKMN_OFFSET_ASSERT(Unk_dd1940_Self, field_68, 0x68);

inline std::unique_ptr<Unk_dd1940_Value, Unk_23f4660_Deleter> Unk_Make(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator* const& argument) {
    void* p = allocator->vf2(sizeof(Unk_dd1940_Value), 0x10);
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_dd1940_Value, Unk_23f4660_Deleter>(
        ::new (p) Unk_dd1940_Value(argument),
        Unk_23f4660_Deleter{allocator, sizeof(Unk_dd1940_Value), 0x10});
}

// The map's insertion it uses is this file's too:
// 0x7100dd1f00

// 0x7100dd1940
Unk_dd1940_Value* Unk_dd1940(void* a0, const u64& key) {
    Unk_dd1940_Self* self = static_cast<Unk_dd1940_Self*>(a0);
    if (self->Unk_Has(key))
        return nullptr;
    std::unique_ptr<Unk_dd1940_Value, Unk_23f4660_Deleter> made =
        Unk_Make(self->field_0, self->field_0);
    Unk_dd1940_Value* value = made.get();
    self->field_68[key] = std::move(made);
    return value;
}

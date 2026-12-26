// Scope: common
// Two of an object's maps (the other two: src/unsorted/Unk_dd1940.cpp, Unk_dd1a70.cpp): each makes
// a value for a key that has none yet. Placeholder names: rename once the classes are known.
#include <map>
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// One with a name, found by the name's hash.
struct alignas(16) Unk_dd1740_Value {
    Unk_dd1740_Value(Unk_239a418_Allocator* allocator, const Unk_5cfaf0_Name& name)
        : field_0(allocator), field_20(name.field_8) {}

    Unk_239a418_Allocator* field_0;
    u32 field_8 = 0;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    Unk_d0c0_String field_20;
};
static_assert(sizeof(Unk_dd1740_Value) == 0x30, "Unk_dd1740_Value");

// One between two objects, found by their names' hash (0x7100dd2220).
struct Unk_dd2220_Object;
struct Unk_dd1ba0_Value {
    Unk_dd1ba0_Value(const Unk_dd2220_Object* a,
                     const Unk_dd2220_Object* b,
                     Unk_239a418_Allocator* allocator)
        : field_0(a),
          field_8(b),
          field_10(Unk_2771620_Allocator<void*>(allocator)),
          field_40(Unk_2771620_Allocator<void*>(allocator)) {}

    const Unk_dd2220_Object* field_0;
    const Unk_dd2220_Object* field_8;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_10;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_40;
    void* field_70 = nullptr;
    u32 field_78 = 0;
};
static_assert(sizeof(Unk_dd1ba0_Value) == 0x80, "Unk_dd1ba0_Value");
PKMN_OFFSET_ASSERT(Unk_dd1ba0_Value, field_40, 0x40);

template <class T>
using Unk_dd1740_Map =
    std::map<u64,
             std::unique_ptr<T, Unk_23f4660_Deleter>,
             std::less<u64>,
             Unk_2771620_Allocator<std::pair<const u64, std::unique_ptr<T, Unk_23f4660_Deleter>>>>;

struct Unk_dd1740_Self {
    bool Unk_Has(const u64& key) const { return field_38.count(key) != 0; }
    bool Unk_HasBetween(const u64& key) const { return field_98.count(key) != 0; }

    Unk_239a418_Allocator* field_0;
    u8 _8[0x30];
    Unk_dd1740_Map<Unk_dd1740_Value> field_38;
    u8 _68[0x30];
    Unk_dd1740_Map<Unk_dd1ba0_Value> field_98;
};
PKMN_OFFSET_ASSERT(Unk_dd1740_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_dd1740_Self, field_98, 0x98);

u64 Unk_dd2220(const Unk_dd2220_Object* a, const Unk_dd2220_Object* b);

inline u64 Unk_HashOf(const char* chars, u64 length) {
    u64 hash = 0xcbf29ce484222645;
    for (; length != 0; --length)
        hash = (hash ^ static_cast<u8>(*chars++)) * 0x100000001b3;
    return hash;
}

// The maps' insertions they use are this file's too:
// 0x7100dd1d70
// 0x7100dd2330

// 0x7100dd1740
Unk_dd1740_Value* Unk_dd1740(Unk_dd1740_Self* self, const Unk_5cfaf0_Name& name) {
    u64 key = Unk_HashOf(name.field_8, name.field_10);
    if (self->Unk_Has(key))
        return nullptr;
    std::unique_ptr<Unk_dd1740_Value, Unk_23f4660_Deleter> made =
        Unk_2771620_MakeUnique<Unk_dd1740_Value>(self->field_0, self->field_0, name);
    Unk_dd1740_Value* value = made.get();
    self->field_38[key] = std::move(made);
    return value;
}

// 0x7100dd1ba0
Unk_dd1ba0_Value* Unk_dd1ba0(Unk_dd1740_Self* self,
                             const Unk_dd2220_Object* a,
                             const Unk_dd2220_Object* b) {
    u64 key = Unk_dd2220(a, b);
    if (self->Unk_HasBetween(key))
        return nullptr;
    std::unique_ptr<Unk_dd1ba0_Value, Unk_23f4660_Deleter> made =
        Unk_2771620_MakeUnique<Unk_dd1ba0_Value>(self->field_0, a, b, self->field_0);
    Unk_dd1ba0_Value* value = made.get();
    self->field_98[key] = std::move(made);
    return value;
}

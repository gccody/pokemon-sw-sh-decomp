// Scope: common
//
// An archive list's slot 7 (vtable 0x7102442218): reads the names that it holds, and requests the
// file of each (0x71014b1570). Placeholder names: rename once the classes are known.
#include <vector>

#include <flatbuffers/flatbuffers.h>

#include "gflib3/Unk_239a360.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_62b1d0_Item : Unk_5cf0f0_Name {
    using Unk_5cf0f0_Name::Unk_5cf0f0_Name;
};
extern template void std::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>>::__append(
    size_type);

// A callable (src/unsorted/Unk_14b24e0.cpp).
class Unk_14b18e0_Callable {
public:
    Unk_14b18e0_Callable() = default;
    Unk_14b18e0_Callable(const Unk_14b18e0_Callable& other);
    ~Unk_14b18e0_Callable();

    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_14b18e0_Callable, 0x80);

// A holder (src/unsorted/Unk_14b24e0.cpp).
class Unk_236d4b8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_236d4b8() = default;
    Unk_236d4b8(const Unk_236d4b8& other);
    ~Unk_236d4b8();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_14b18e0_Callable field_10;
    Unk_14b18e0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d4b8, 0x110);
using Unk_14b18e0_Vector = std::vector<Unk_236d4b8, Unk_2771620_Allocator<Unk_236d4b8>>;
extern template void Unk_14b18e0_Vector::resize(size_t);

class Unk_23a1510;
extern void* Unk_24ba5d8;
u32 Unk_7c2b60(void* language);
Unk_23f4660_Name Unk_14b1a60(u64 path, bool localized, u32 language);

// A file of the list.
struct Unk_14b1570_Entry : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};

// What the file holds.
struct Unk_14b1570_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_14b1570_Entry>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_14b1570_Entry>>*>(4);
    }
    bool field_c() const { return GetField<u8>(12, 0) != 0; }
};

class Unk_14b1570_Self : public Unk_239a360_Self {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    const void* field_190;
    u8 _198[0x18];
    const Unk_14b1570_Table* field_1b0;
    std::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>> field_1b8;
    Unk_14b18e0_Vector field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_14b1570_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14b1570_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14b1570_Self, field_1e8, 0x1e8);

// 0x71014b1570
// NON_MATCHING: the registers of the hash's prime and of the holder's size are swapped.
nn::Result Unk_14b1570(Unk_14b1570_Self* self) {
    Unk_5e2750(self);
    nn::Result result = self->vf8();
    Unk_5e2830(self);
    if (!result.IsSuccess())
        return result;
    self->field_1b0 = flatbuffers::GetRoot<Unk_14b1570_Table>(self->field_190);
    const auto* names = self->field_1b0->field_4();
    self->field_1e8.resize(names->size());
    self->field_1b8.resize(names->size());
    for (u32 i = 0; i < names->size(); ++i) {
        const char* name = names->Get(i)->field_4()->c_str();
        self->field_1b8[i] = Unk_62b1d0_Item(name);
        Unk_5dd790_Request<Unk_23a1510>(
            self->field_1e8[i],
            Unk_14b1a60(reinterpret_cast<u64>(name), self->field_1b0->field_c(),
                        Unk_7c2b60(Unk_24ba5d8)),
            self->field_178 ? reinterpret_cast<void*>(self->field_178) : self->field_8);
    }
    return result;
}

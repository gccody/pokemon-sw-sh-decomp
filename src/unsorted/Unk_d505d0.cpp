// Scope: common
//
// The constructor of Unk_d505d0_Object (vtable 0x71023ead78), one of the
// objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h), on
// Unk_23eaf68: a field object with a sound of its own, named by a number of
// its table's. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <memory>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// A handle to a sound's object (src/unsorted/Unk_793990.h).
class Unk_23a8158 final {
public:
    Unk_23a8158() {}
    virtual ~Unk_23a8158() {}

    Unk_d0c0_String field_8;
};
PKMN_SIZE_ASSERT(Unk_23a8158, 0x10);
// Names it (src/unsorted/Unk_793d10.cpp).
bool Unk_793d10(Unk_23a8158* self, const Unk_5cfaf0_Name& name);

// Its base (vtable 0x71023eaf68).
class Unk_23eaf68 : public Unk_23dc940 {
public:
    Unk_23eaf68(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);  // 0x7100c91790

    u8 _390[0x98];
    s32 field_428;
    u8 _42c[0xc];
};
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_428, 0x428);

class Unk_d505d0_Object : public Unk_23eaf68 {
public:
    Unk_d505d0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);

    std::unique_ptr<Unk_23a8158, Unk_23f4660_Deleter> field_438;
    char field_458[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d505d0_Object, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_d505d0_Object, field_458, 0x458);
PKMN_SIZE_ASSERT(Unk_d505d0_Object, 0x480);

// The name of characters that aren't a literal, without a string object: laid
// out as an Unk_5cfaf0_Name.
struct Unk_TextName {
    explicit Unk_TextName(const char* text) : Unk_TextName(text, strlen(text)) {}
    Unk_TextName(const char* text, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(text)), field_8(text), field_10(length) {}
    const Unk_5cfaf0_Name& Name() const { return reinterpret_cast<const Unk_5cfaf0_Name&>(*this); }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d0c0_String field_18;
};
PKMN_SIZE_ASSERT(Unk_TextName, sizeof(Unk_5cfaf0_Name));

// 0x7100d505d0
Unk_d505d0_Object::Unk_d505d0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23eaf68(allocator, field_78, arg->GetPointer<Unk_Table>(4)), field_438(), field_458() {
    if (field_428 == -1) {
        field_438 = Unk_2771620_MakeUnique<Unk_23a8158>(allocator);
        const Unk_ccb8c0_Arg* table = arg->GetPointer<Unk_Table>(4)->GetPointer<Unk_ccb8c0_Arg>(4);
        snprintf(field_458, sizeof(field_458), "%lu", table->Get<u64>(0x16, 0));
        Unk_793d10(field_438.get(), Unk_TextName(field_458).Name());
    }
    field_378 |= 0x4000000;
}

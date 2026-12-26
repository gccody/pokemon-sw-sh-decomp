// Scope: common
//
// The constructor and a function of Unk_d505d0_Object (vtable 0x71023ead78), one of the
// objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h), on
// Unk_23eaf68: a field object with a sound of its own, named by a number of
// its table's. Placeholder names: rename once the classes are known.
#include <stdio.h>
#include <string.h>

#include <memory>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_23eaf68.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_TextName.h"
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
u32 Unk_794040(void* handle, void* name);
bool Unk_793de0(Unk_23a8158* self);

// The places objects can take (src/unsorted/Unk_d62240.cpp).
struct Unk_d62240_Self;
extern Unk_d62240_Self* Unk_27e06f0;
void Unk_d62500(Unk_d62240_Self* self, Unk_239a418_Ref<Unk_239a418_Handle> object);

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

// 0x7100d505d0
Unk_d505d0_Object::Unk_d505d0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23eaf68(allocator, field_78, arg->GetPointer<Unk_Table>(4)), field_438(), field_458() {
    if (field_428 == -1) {
        field_438 = Unk_2771620_MakeUnique<Unk_23a8158>(allocator);
        const Unk_ccb8c0_Arg* table = arg->GetPointer<Unk_Table>(4)->GetPointer<Unk_ccb8c0_Arg>(4);
        snprintf(field_458, sizeof(field_458), "%lu", table->Get<u64>(0x16, 0));
        Unk_793d10(field_438.get(), Unk_TextName(static_cast<const char*>(field_458)).Name());
    }
    field_378 |= 0x4000000;
}

// Plays the sound of a copy of the name.
inline void Unk_Play(Unk_23a8158* sound, const Unk_5cfaf0_Name& name) {
    Unk_5cfaf0_Name copy = name;
    Unk_794040(sound, &copy);
}

// Gives its place back, if it took one, or lets its sound go, after the sound's name if that has
// characters.
// 0x7100d50c20
void Unk_d50c20(Unk_d505d0_Object* self) {
    if (self->field_428 != -1) {
        Unk_d62240_Self* places = Unk_27e06f0;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
        Unk_d62500(places, std::move(handle));
    }
    if (self->field_428 == -1 && self->field_438 != nullptr) {
        if ((self->field_42c == 1 || self->field_42c == 2) && self->field_408.field_8[0] != '\0') {
            Unk_Play(self->field_438.get(), self->field_408.Name());
        }
        Unk_793de0(self->field_438.get());
        self->field_438.reset();
    }
}

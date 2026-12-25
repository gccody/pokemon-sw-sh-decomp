// Scope: common
// Ten objects and the ones of them that are shown. Placeholder names: rename
// once the classes are known.
#include <algorithm>
#include <array>
#include <iterator>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// What an object shows itself with.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
};

struct Unk_dd4a00_View {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_View, field_80, 0x80);

struct Unk_dd4a00_Object {
    // Takes the object off the screen.
    void Unk_Hide() {
        Unk_239a418_Ref<Unk_239a418_Handle> handle =
            field_350 != nullptr ? field_350->field_80 : Unk_239a418_Ref<Unk_239a418_Handle>();
        if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
            Unk_Lock<Unk_23991b0>(handle.m_ptr).m_ptr->field_60 = false;
        field_558 = false;
    }

    u8 _0[0x238];
    bool field_238;
    u8 _239[0x117];
    Unk_dd4a00_View* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x27];
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_580, 0x580);

struct Unk_dd4a00_Self {
    std::array<Unk_dd4a00_Object*, 10> field_0;
    std::array<Unk_dd4a00_Object*, 10> field_50;
    Unk_dd4a00_Object* field_a0;
    s32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Self, field_a8, 0xa8);

// 0x7100dd4a00: puts the first object that isn't shown into the first free
// place of the shown ones.
Unk_dd4a00_Object* Unk_dd4a00(Unk_dd4a00_Self* self) {
    auto object = std::find_if(std::begin(self->field_0), std::end(self->field_0),
                               [](const Unk_dd4a00_Object* p) { return !p->field_580; });
    if (object == std::end(self->field_0))
        return nullptr;
    auto slot = std::find(std::begin(self->field_50), std::end(self->field_50), nullptr);
    if (slot != std::end(self->field_50)) {
        *slot = *object;
        (*object)->field_580 = true;
        ++self->field_a8;
    }
    return *object;
}

// 0x7100ddc6d0: hides them all.
void Unk_ddc6d0(Unk_dd4a00_Self* self) {
    for (Unk_dd4a00_Object*& object : self->field_0) {
        object->Unk_Hide();
        object->field_238 = false;
        object->field_580 = false;
    }
    self->field_50.fill(nullptr);
    self->field_a0->Unk_Hide();
    self->field_a0->field_238 = false;
    self->field_a8 = 0;
}

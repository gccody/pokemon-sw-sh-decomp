// Scope: common
// Puts three of a view's parts under its scene. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/framework.h"

class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
void Unk_602930(void*, void*);

namespace {

struct Unk_12d6600_Part {
    u8 _0[0x70];
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_12d6600_Part, field_70, 0x70);

struct Unk_12d6600_Self {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_239a418> field_70;  // the scene's handle
    u8 _78[0x5e8 - 0x78];
    Unk_12d6600_Part* field_5e8;
    u8 _5f0[0x18];
    Unk_12d6600_Part* field_608;
    u8 _610[0x18];
    Unk_12d6600_Part* field_628;
};
PKMN_OFFSET_ASSERT(Unk_12d6600_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12d6600_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12d6600_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12d6600_Self, field_628, 0x628);

inline void Unk_12d6600_Add(Unk_12d6600_Part* const& part, Unk_239a418_Ref<Unk_239bd80> scene) {
    Unk_602930(scene.m_ptr, part->field_70);
}

inline Unk_239bd80* Unk_12d6600_Scene(const Unk_12d6600_Self* self) {
    return Unk_DynamicCast<Unk_239bd80>(Unk_HandleObject(self->field_70));
}

}  // namespace

// 0x71012d6600
// NON_MATCHING: the original loads each part before the cast of the scene. With
// that order the compiler here threads the reference's null test, which the
// original keeps in a register.
void Unk_12d6600(void* a0) {
    Unk_12d6600_Self* self = static_cast<Unk_12d6600_Self*>(a0);
    Unk_12d6600_Add(self->field_5e8, Unk_239a418_Ref<Unk_239bd80>(Unk_12d6600_Scene(self)));
    Unk_12d6600_Add(self->field_608, Unk_239a418_Ref<Unk_239bd80>(Unk_12d6600_Scene(self)));
    Unk_12d6600_Add(self->field_628, Unk_239a418_Ref<Unk_239bd80>(Unk_12d6600_Scene(self)));
}

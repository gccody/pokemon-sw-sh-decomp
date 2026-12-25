// Scope: common
#include <array>
#include <vector>

#include <types.h>

#include "gflib3/Unk_Random128.h"

struct Unk_c99770_Actor {
    u8 _0[0x6ac];
    bool field_6ac;
};
PKMN_OFFSET_ASSERT(Unk_c99770_Actor, field_6ac, 0x6ac);

struct Unk_c99770_Self {
    u8 _0[0x88];
    Unk_c99770_Actor* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c99770_Self, field_88, 0x88);

struct Unk_27e0700_Objects {
    u8 _0[0x148];
    std::vector<void*> field_148;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Objects, field_148, 0x148);
extern Unk_27e0700_Objects* Unk_27e0700;

bool Unk_c73800(void*);
bool Unk_d46c00(void*);
u32 Unk_d63270();

// One of two values, at random.
inline u32 Unk_c99770_OneOf(std::array<u32, 2> values) {
    return values[Unk_RandomBelow(2)];
}

inline u32 Unk_c99770_Pick(void* actor) {
    return Unk_d46c00(actor) ? Unk_c99770_OneOf({{1, 2}}) : 2;
}

// 0x7100c99770
u32 Unk_c99770(void* a0) {
    Unk_c99770_Self* self = static_cast<Unk_c99770_Self*>(a0);
    if (self->field_88->field_6ac) {
        return 6;
    }
    if (Unk_27e0700->field_148.size() == 0) {
        return 0;
    }
    void* object = Unk_27e0700->field_148[0];
    if (object == nullptr) {
        return 0;
    }
    if (Unk_c73800(object)) {
        return Unk_c99770_Pick(self->field_88);
    }
    switch (Unk_d63270()) {
        case 2:
            return 4;
        case 3:
            return 5;
        case 4:
            return 4;
        case 5:
            return 5;
        case 6:
            return 3;
        case 7:
            return 5;
        default:
            return Unk_c99770_Pick(self->field_88);
    }
}

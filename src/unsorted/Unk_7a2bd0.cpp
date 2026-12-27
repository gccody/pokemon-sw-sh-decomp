// Scope: common
// What the two arrows of a page do when chosen. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

// An arrow, with what it calls.
struct Unk_7a2bd0_Arrow {
    u8 _0[0x230];
    Unk_c6e010_Callable field_230;
};
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Arrow, field_230, 0x230);

struct Unk_7a2bd0_Self {
    void Unk_Play();

    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;  // which way the page turns
    u8 _5d0[0x70];
    u32 field_640;  // the page
    u32 field_644;  // the one before
    u32 field_648;  // how many there are
    u8 _64c[0x3c];
    Unk_7a2bd0_Arrow* field_688;
    Unk_7a2bd0_Arrow* field_690;
};
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7a2bd0_Self, field_690, 0x690);

void Unk_1500c40(u64);

inline void Unk_7a2bd0_Self::Unk_Play() {
    if (field_4c0 != 0)
        Unk_1500c40(field_4c0);
}

namespace {

// What the arrows' closures hold: the page.
struct Unk_7a2bd0_Closure {
    Unk_7a2bd0_Self* field_0;
};
PKMN_SIZE_ASSERT(Unk_7a2bd0_Closure, 0x8);

// The previous page, around the ends.
// 0x71007a6bc0
void Unk_7a6bc0(Unk_7a2bd0_Closure* closure) {
    Unk_7a2bd0_Self* self = closure->field_0;
    if (self->field_648 >= 2) {
        const s32 page = self->field_640;
        self->field_640 = (page < 1 ? self->field_648 : page) - 1;
        self->field_644 = page;
        self->field_5cc = 1;
    }
    self->Unk_Play();
}

// 0x71007a6c00
void Unk_7a6c00(Unk_7a2bd0_Closure*) {}

// 0x71007a6c10
void Unk_7a6c10(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// 0x71007a6c20
void Unk_7a6c20(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// The next page, around the ends.
// 0x71007a6c30
void Unk_7a6c30(Unk_7a2bd0_Closure* closure) {
    Unk_7a2bd0_Self* self = closure->field_0;
    if (self->field_648 >= 2) {
        const u32 page = self->field_640;
        self->field_640 = page + 1 >= self->field_648 ? 0 : page + 1;
        self->field_644 = page;
        self->field_5cc = 2;
    }
    self->Unk_Play();
}

// 0x71007a6c70
void Unk_7a6c70(Unk_7a2bd0_Closure*) {}

// 0x71007a6c80
void Unk_7a6c80(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// 0x71007a6c90
void Unk_7a6c90(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// Only the sound.
// 0x71007a6ca0
void Unk_7a6ca0(Unk_7a2bd0_Closure* closure) {
    closure->field_0->Unk_Play();
}

// 0x71007a6cc0
void Unk_7a6cc0(Unk_7a2bd0_Closure*) {}

// 0x71007a6cd0
void Unk_7a6cd0(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// 0x71007a6ce0
void Unk_7a6ce0(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// Only the sound.
// 0x71007a6cf0
void Unk_7a6cf0(Unk_7a2bd0_Closure* closure) {
    closure->field_0->Unk_Play();
}

// 0x71007a6d10
void Unk_7a6d10(Unk_7a2bd0_Closure*) {}

// 0x71007a6d20
void Unk_7a6d20(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

// 0x71007a6d30
void Unk_7a6d30(const Unk_7a2bd0_Closure* from, Unk_7a2bd0_Closure* to) {
    *to = *from;
}

}  // namespace

void Unk_14e1a00(void* arrow, bool active);

// Shows the arrows or hides them. Shown, they turn the page's own pages.
// 0x71007a2bd0
void Unk_7a2bd0(void* page, bool active) {
    Unk_7a2bd0_Self* self = static_cast<Unk_7a2bd0_Self*>(page);
    Unk_14e1a00(self->field_688, active);
    Unk_14e1a00(self->field_690, active);
    if (active) {
        self->field_688->field_230.Unk_HoldNew<Unk_7a2bd0_Closure>(
            Unk_c6e010_Words(&Unk_7a6bc0, &Unk_7a6c00, &Unk_7a6c10, &Unk_7a6c20), self);
        self->field_690->field_230.Unk_HoldNew<Unk_7a2bd0_Closure>(
            Unk_c6e010_Words(&Unk_7a6c30, &Unk_7a6c70, &Unk_7a6c80, &Unk_7a6c90), self);
    } else {
        self->field_688->field_230.Unk_HoldNew<Unk_7a2bd0_Closure>(
            Unk_c6e010_Words(&Unk_7a6ca0, &Unk_7a6cc0, &Unk_7a6cd0, &Unk_7a6ce0), self);
        self->field_690->field_230.Unk_HoldNew<Unk_7a2bd0_Closure>(
            Unk_c6e010_Words(&Unk_7a6cf0, &Unk_7a6d10, &Unk_7a6d20, &Unk_7a6d30), self);
    }
}

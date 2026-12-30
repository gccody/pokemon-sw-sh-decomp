#pragma once
// Who the camp's camera looks at: what 0x710121a3f0 gives, and the callable it's given each object
// to find the nearest one with (0x7101220c20). Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// A vector, copied whole.
struct Unk_1220c20_Vector {
    float32x4_t v;
};

// One or two Pokemon, or a player.
struct Unk_1220c20_Found {
    bool Unk_IsNone() const {
        return field_0 == nullptr && field_8 == nullptr && field_10 == nullptr;
    }

    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_SIZE_ASSERT(Unk_1220c20_Found, 0x18);

// From where and which way it's looked, how far the best one is, and which it is.
struct Unk_1220c20_Bound {
    const Unk_1220c20_Vector& from;
    const Unk_1220c20_Vector& way;
    f32& best;
    Unk_1220c20_Found& found;
};
PKMN_SIZE_ASSERT(Unk_1220c20_Bound, 0x20);

[[gnu::visibility("hidden")]] void Unk_1220c20(const Unk_1220c20_Bound* bound,
                                               Unk_239a418* const& object);

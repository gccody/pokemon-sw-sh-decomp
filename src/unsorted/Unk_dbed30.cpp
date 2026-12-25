// Scope: common
// A part of the sort of entries by what they have at +0xb0. Its other
// instances are only made where the sort is called (0x7100db7e80).
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>

struct Unk_dbe6c0_Vector {
    float32x4_t field_0;
    f32 X() const { return vgetq_lane_f32(field_0, 0); }
};
struct Unk_dbe6c0_Entry {
    u64 _0[0x16];
    Unk_dbe6c0_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_dbe6c0_Entry, field_b0, 0xb0);

struct Unk_dbe6c0_Less {
    bool operator()(const Unk_dbe6c0_Entry* a, const Unk_dbe6c0_Entry* b) const {
        return a->field_b0.X() < b->field_b0.X();
    }
};

// 0x7100dbed30
template unsigned std::__sort5<Unk_dbe6c0_Less&>(Unk_dbe6c0_Entry**,
                                                 Unk_dbe6c0_Entry**,
                                                 Unk_dbe6c0_Entry**,
                                                 Unk_dbe6c0_Entry**,
                                                 Unk_dbe6c0_Entry**,
                                                 Unk_dbe6c0_Less&);

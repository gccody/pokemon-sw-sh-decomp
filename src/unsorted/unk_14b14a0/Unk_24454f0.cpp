// Scope: common
//
// A row's way to its new place, one place at a time.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

#include <algorithm>

// How a value goes from 0 to 1.
extern f32 (*Unk_23c1e98[])(f32 rate);

inline f32 Unk_Mix(f32 from, f32 to, f32 rate) {
    f32 eased = Unk_23c1e98[0](rate);
    return from + (to - from) * eased;
}
inline Unk_24454f0_Vector Unk_Mix(const Unk_24454f0_Vector& from,
                                  const Unk_24454f0_Vector& to,
                                  f32 rate) {
    return Unk_24454f0_Vector(Unk_Mix(from.m_value[0], to.m_value[0], rate),
                              Unk_Mix(from.m_value[1], to.m_value[1], rate),
                              Unk_Mix(from.m_value[2], to.m_value[2], rate));
}

// 0x71014f3680
// NON_MATCHING: in the inlined At, the original has the zero of the y in a
// register before it branches on field_640; ours loads it in the branch.
Unk_24454f0::Unk_24454f0(u32 from, u32 to, Unk_24454f0_List* list)
    : field_80(from), field_84(to), field_b0(list), field_b8(0), field_bc(0), field_c0(6) {
    field_88 = from;
    field_8c = Unk_14f37c0();
    field_90 = field_b0->At(field_88);
    field_a0 = field_b0->At(field_8c);
}

// 0x71014f37c0
u32 Unk_24454f0::Unk_14f37c0() {
    field_b8 = 0;
    if (field_84 >= field_88)
        return field_84;
    if (StartsLine()) {
        field_b8 = 1;
        Show(false);
    }
    return field_88 - 1;
}

// 0x71014f3940
// NON_MATCHING: in the inlined At, the original has the zero of the y in a
// register before it branches on field_640; ours loads it in the branch.
void Unk_24454f0::vf7(s32 frames) {
    s32 before = field_bc;
    field_bc = std::min(before + frames, field_c0);
    if (field_b8 == 0) {
        f32 from = static_cast<f32>(before) / static_cast<f32>(field_c0);
        f32 to = static_cast<f32>(field_bc) / static_cast<f32>(field_c0);
        Unk_24454f0_Vector place = Unk_Mix(field_90, field_a0, to);
        Unk_24454f0_Vector last = Unk_Mix(field_90, field_a0, from);
        Unk_14f6740(field_b0->field_6b8, field_80, &place, &last);
    } else if (field_b8 == 1) {
        if (field_c0 <= before + frames) {
            Show(true);
            Unk_14f6740(field_b0->field_6b8, field_80, &field_a0, &field_90);
        }
    }
    if (field_c0 <= field_bc) {
        if (field_88 == field_84) {
            Unk_142a1b0();
            return;
        }
        field_bc = 0;
        field_88 = field_8c;
        field_8c = Unk_14f37c0();
        field_90 = field_b0->At(field_88);
        field_a0 = field_b0->At(field_8c);
    }
}

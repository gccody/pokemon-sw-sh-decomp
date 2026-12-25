// Scope: common
//
// A page of a job, one of Unk_242be70's derived classes (Unk_12adc20.h): how
// many hours the job still takes. Placeholder names: rename once the classes
// are known.
#include <algorithm>

#include "unsorted/Unk_1298270.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_23d3240_Parts.h"

void Unk_14ab040(u64, const u64&, bool);
bool Unk_14ab080(u64, u64);
s32 Unk_12a3c50();

struct Unk_12b63d0_Job {
    u8 field_0;   // its state
    s64 field_8;  // when it began
    u64 field_10;
    u8 field_18;  // how many hours it takes
};
PKMN_OFFSET_ASSERT(Unk_12b63d0_Job, field_18, 0x18);

struct Unk_12b63d0_Self : public Unk_242be70 {
    // Shows a text (the names' strings aren't in the executable) on a pane.
    void Unk_SetText(const u64& pane, const u64& text, u32 id) {
        Unk_12adfd0(reinterpret_cast<u64>(&pane), const_cast<u64*>(&text), id);
    }
    Unk_239a418_Ref2<Unk_242be70_Parts> Unk_Parts() { return Body()->field_1b0; }

    u8 _6e0[0x158];
    s32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_12b63d0_Self, field_838, 0x838);

inline s32 Unk_Left(const Unk_12b63d0_Job* job, s32 now) {
    return std::max(static_cast<s32>(job->field_8) - now + job->field_18 * 3600, 0);
}

inline void Unk_Show(Unk_12b63d0_Self* self, const u64& pane, bool visible) {
    if (Unk_14ab080(reinterpret_cast<u64>(self->Unk_Parts().Get()), reinterpret_cast<u64>(&pane)) !=
        visible)
        Unk_14ab040(reinterpret_cast<u64>(self->Unk_Parts().Get()), pane, visible);
}

// NON_MATCHING: it matches once Unk_14ab040 and Unk_14ab080 take a reference to
// a class that isn't defined here (no known size): every other file that
// declares them has `const u64&` and `u64`.
// 0x71012b63d0
void Unk_12b63d0(void* a0) {
    Unk_12b63d0_Self* self = static_cast<Unk_12b63d0_Self*>(a0);
    Unk_239a418_Ref<Unk_13736e0_Owner> jobs = Unk_24ba4e0->field_268;
    const Unk_12b63d0_Job* job =
        reinterpret_cast<const Unk_12b63d0_Job*>(Unk_13736e0(jobs.m_ptr, self->field_838));
    Unk_23d3240_Parts parts{};
    u64 pane = parts.Pane("N_contents_03");
    if (job->field_0 == 2) {
        u64 text = parts.Pane("T_contents_03_01");
        s32 left = Unk_Left(job, Unk_12a3c50());
        self->Unk_12ae130(0, left % 3600 != 0 ? left / 3600 + 1 : left / 3600, 2);
        self->Unk_SetText(text, 0x28c9af26a58e840, 0);
        Unk_Show(self, pane, true);
    } else {
        Unk_Show(self, pane, false);
    }
}

// Scope: common
// Puts something that plays into the list of 0x71024df158, which is in the
// order of their priorities. Written from the executable. Placeholder names.
#include "wwise/src/Unk_2384a98.h"
#include "wwise/src/Unk_368a60.h"

typedef Unk_ListPolicy<Unk_368a60_T, Unk_ListCount, Unk_ListLast> Unk_3c61c0_List;
extern Unk_3c61c0_List Unk_24df158;

u32 Unk_3db3f0(Unk_2384a98_T* self);
void Unk_3c6390(Unk_2384a98_T* self);

// The higher one of its two sources', at least 0.
static inline s32 Unk_3c61c0_Priority(const Unk_368a60_T* object) {
    Unk_3dd7b0_T* const* sources = reinterpret_cast<const Unk_2384a98_T*>(object)->field_70;
    s32 priority = 0;
    if (sources[0]) {
        priority = 0 > sources[0]->vf27() ? 0 : sources[0]->vf27();
    }
    if (sources[1]) {
        priority = priority > sources[1]->vf27() ? priority : sources[1]->vf27();
    }
    return priority;
}

// 0x71003c61c0
u32 Unk_3c61c0(Unk_2384a98_T* self) {
    if (self->field_60_0) {
        if (Unk_3db3f0(self) != 1) {
            Unk_368a60(reinterpret_cast<Unk_368a60_T*>(self), 1);
            return 2;
        }
    }
    Unk_3c6390(self);

    Unk_368a60_T* item = reinterpret_cast<Unk_368a60_T*>(self);
    Unk_3c61c0_List::IteratorEx it = Unk_24df158.BeginEx();
    for (; it != Unk_24df158.End(); ++it) {
        if (Unk_3c61c0_Priority(*it) >= Unk_3c61c0_Priority(item)) {
            break;
        }
    }
    Unk_24df158.AddItem(item, it.item, it.prev);
    return 1;
}

#pragma once
// The counts of a node that go with it to another bus (Unk_382630.cpp).
// Written from the executable. Placeholder names.
#include "Unk_237c170.h"

struct Unk_382630_Arg {
    u32 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    bool field_1c;
    bool field_1d;

    Unk_382630_Arg()
        : field_0(0), field_8(0), field_10(0), field_18(1), field_1c(false), field_1d(true) {}
};
PKMN_OFFSET_ASSERT(Unk_382630_Arg, field_1c, 0x1c);

struct Unk_382630_Counts {
    s16 field_0;
    s16 field_2;
};


void Unk_382630(void* a0, Unk_382630_Counts counts);
bool Unk_382740(Unk_2382098* self, Unk_2382098* bus, Unk_382630_Counts counts);

// Takes the counts away from a bus.
static inline void Unk_382630_Remove(Unk_2382098* bus, Unk_382630_Counts counts) {
    for (u16 i = 0; i < counts.field_0; ++i)
        bus->vf38(true);
    Unk_382630_Arg arg;
    for (u16 i = 0; i < counts.field_2; ++i) {
        arg.field_1c = false;
        bus->vf36(&arg);
    }
}

static inline void Unk_382630_Remove(Unk_2382098* bus, u16 first, u16 second) {
    Unk_382630_Counts counts;
    counts.field_0 = first;
    counts.field_2 = second;
    Unk_382630_Remove(bus, counts);
}

// Scope: common
// Written from the executable. Placeholder names.
#include "Unk_382630.h"

// 0x7100382740: gives the counts to a bus, all or none
bool Unk_382740(Unk_2382098* self, Unk_2382098* bus, Unk_382630_Counts counts) {
    if (bus == nullptr)
        return true;
    for (u16 i = 0; i < counts.field_0; ++i) {
        if (!bus->vf37(true)) {
            Unk_382630_Remove(bus, i, 0);
            return false;
        }
    }
    Unk_382630_Arg arg;
    for (u16 i = 0; i < counts.field_2; ++i) {
        arg.field_1c = false;
        if (bus->vf35(reinterpret_cast<Unk_NodeArg35*>(&arg), true, true) == 0) {
            Unk_382630_Counts done = {counts.field_0, static_cast<s16>(i)};
            Unk_382630_Remove(bus, done);
            return false;
        }
    }
    return true;
}

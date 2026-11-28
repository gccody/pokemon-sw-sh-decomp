// Scope: common
// Battle event handlers (0x7100861580-0x7100861680), as in Unk_861020.cpp:
// they read the event's variables through the handler object's leaf
// accessors (src/unsorted/leaf/Unk_819600.cpp) and set others. Placeholder
// names.
#include "unsorted/unk_82e410/Unk_860110.h"

// 0x7100861580
void Unk_861580(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 3)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

// 0x7100861610
void Unk_861610(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 4)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 1)
        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}

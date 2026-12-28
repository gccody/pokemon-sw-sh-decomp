// Scope: common
#include "unsorted/unk_82e410/Blocks.h"
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Event.h"
#include "unsorted/unk_82e410/Params.h"
#include "unsorted/unk_82e410/Unk_85c190.h"
#include "unsorted/unk_82e410/Unk_862a90.h"

struct Unk_803830_Ring;
bool Unk_8038c0(const Unk_803830_Ring*, u32, u32);
u8 Unk_8198f0(const Unk_819600_Self*);
struct Unk_819920;
void* Unk_819920_call(const Unk_819920*);

// A move's power, from how many of the turns before this one it was used in in a row.
// 0x7100876c50
void Unk_876c50(void* self, u8 pokeId) {
    if (Unk_Value(self, 3) != pokeId)
        return;
    const Unk_803830_Ring* ring =
        static_cast<const Unk_803830_Ring*>(Unk_819920_call(static_cast<const Unk_819920*>(self)));
    const u16 move = Unk_Source(self);
    const u8 turn = Unk_8198f0(Unk_Flow(self));
    u32 power = 40;
    if (turn != 0) {
        s32 count = 0;
        for (s32 i = turn - 1; i >= 0; --i) {
            if (!Unk_8038c0(ring, move, i))
                break;
            ++count;
        }
        switch (count) {
            case 0:
                power = 40;
                break;
            case 1:
                power = 80;
                break;
            case 2:
                power = 120;
                break;
            case 3:
                power = 160;
                break;
            default:
                power = 200;
                break;
        }
    }
    Unk_SetValue(self, 0x33, power);
}

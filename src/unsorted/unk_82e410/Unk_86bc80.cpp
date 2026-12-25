// Scope: common
// A battle event handler: refuses (0x27) a move used on one target unless the
// move the target is about to use is of the right kind. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"

struct Unk_819910;
struct Unk_82d7e0_Arg;
void* Unk_819910_call(const Unk_819910* self, u8 pokeId, bool flag);
u32 Unk_82d7e0(const Unk_82d7e0_Arg* arg);
bool Unk_780ec0(u32 move);

// 0x710086bc80
void Unk_86bc80(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 5) != 0) {
        u32 target = Unk_819600_call(static_cast<const Unk_819600*>(self), 6);
        if (!Unk_7f0aa0(Unk_8196d0(flow, target), 3)) {
            void* action = Unk_819910_call(static_cast<const Unk_819910*>(self), target, true);
            if (action != nullptr) {
                u32 move = Unk_82d7e0(static_cast<const Unk_82d7e0_Arg*>(action));
                if (move != 0 && Unk_780ec0(move))
                    return;
            }
        }
    }
    Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
}

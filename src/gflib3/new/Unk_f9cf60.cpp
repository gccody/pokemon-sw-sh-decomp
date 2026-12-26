// Scope: common
// Unk_New::Create of the Max Raid den (network/net_contents/source/nesthole/Unk_101b780.cpp),
// whose reference-counted base is its second. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

// The interface the den's channel calls.
class Unk_24086a8 {
public:
    virtual void vf0();
};
class Unk_2408598 : public Unk_24086a8, public Unk_239a418 {
public:
    Unk_2408598();

    u8 _68[0x670];
};
PKMN_SIZE_ASSERT(Unk_2408598, 0x6d8);

// 0x7100f9cf60
template Unk_2408598* Unk_New::Create<Unk_2408598>(Unk_239a418_Allocator*);

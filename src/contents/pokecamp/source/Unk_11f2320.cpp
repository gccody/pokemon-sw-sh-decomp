// Scope: common
// Starts gflnet3's framework object for a sequence number
// (src/gflnet3/src/p2p/framework/Unk_11f2320.h), for its two instances in game/pokecamp, whose code
// is the same. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflnet3/src/p2p/framework/Unk_11f2320.h"

// The two instances' parameters (src/gflnet3/src/p2p/framework/gen/), with
// the channels: the message each keeps at +0x88 isn't touched here.
class Unk_11f5c80_Data;
struct Unk_11f4ee0 {
    using Data = Unk_11f5c80_Data;
    using First = Unk_241a398;
    using Second = Unk_241a398;
};
struct Unk_120b710 {
    using Data = Unk_11f5c80_Data;
    using First = Unk_241a398;
    using Second = Unk_241a398;
};

// 0x71011f2320 (shield 0x71011f2350)
template void Unk_11f2320<Unk_11f4ee0>(void* object, u16 seqNo, bool arg2);
// 0x71012097b0 (shield 0x71012097e0)
template void Unk_11f2320<Unk_120b710>(void* object, u16 seqNo, bool arg2);

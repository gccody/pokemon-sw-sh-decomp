// Scope: common
//
// gflnet3's framework object's instance in game/battle_logic (vtable 0x71023b9d30), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x71008b2540).
class Unk_8b2540_Data {
public:
    virtual ~Unk_8b2540_Data();
};

struct Unk_8b17a0 {
    using Data = Unk_8b2540_Data;
};

// 0x71008b17a0 constructor
// 0x71008b1980 D2
// 0x71008b1b70 D0
// 0x71008b1b80 vf_type
// 0x71008b1c70 vf1
// 0x71008b1c90 vf8
// 0x71008b1cf0 vf9
// 0x71008b1d80 vf3 (RequestForcedProceed)
// 0x71008b1ef0 vf1 (RequestCancel)
// 0x71008b2070 vf2 (RequestCancelAll)
// 0x71008b2240 vf0 (CancelAccepted)
// 0x71008b22f0 (+0x48) D1
// 0x71008b2300 (+0x48) D0
// 0x71008b2310 (+0x48) vf_type
// 0x71008b2320 (+0x50) vf_type
// 0x71008b2330 (+0x50) D1
// 0x71008b2340 (+0x50) D0
// 0x71008b2350 (+0x60) vf8
// 0x71008b23b0 (+0x60) vf9
// 0x71008b2440 (+0x68) vf0 (CancelAccepted)
// 0x71008b24f0 (+0x68) vf1 (RequestCancel)
// 0x71008b2500 (+0x68) vf2 (RequestCancelAll)
// 0x71008b2510 (+0x68) vf3 (RequestForcedProceed)
// 0x71008b2520 (+0x70) vf1
// 0x71008b2540 the message's deleter
// 0x71008b2610 vf3's task: DoInvoke
// 0x71008b2660 vf3's task: DoDispose
// 0x71008b2670 vf3's task: DoCopy
// 0x71008b2680 vf3's task: DoMove
// 0x71008b2690 vf1's task: DoInvoke
// 0x71008b2710 vf1's task: DoDispose
// 0x71008b2720 vf1's task: DoCopy
// 0x71008b2740 vf1's task: DoMove
// 0x71008b2760 vf2's task: DoInvoke
// 0x71008b2840 vf2's task: DoDispose
// 0x71008b2850 vf2's task: DoCopy
// 0x71008b2870 vf2's task: DoMove
template Unk_23b8128<Unk_8b17a0>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

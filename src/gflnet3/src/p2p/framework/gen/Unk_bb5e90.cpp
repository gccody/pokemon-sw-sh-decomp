// Scope: common
//
// gflnet3's framework object's instance in game/comp_organize (vtable 0x71023d3870), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x7100bb5420).
class Unk_bb5420_Data {
public:
    virtual ~Unk_bb5420_Data();
};

struct Unk_bb5e90 {
    using Data = Unk_bb5420_Data;
};

// 0x7100bb5420 the message's deleter
// 0x7100bb5e90 constructor
// 0x7100bb6070 D2
// 0x7100bb6260 D0
// 0x7100bb6270 vf_type
// 0x7100bb6360 vf1
// 0x7100bb6380 vf8
// 0x7100bb63e0 vf9
// 0x7100bb6470 vf3 (RequestForcedProceed)
// 0x7100bb65e0 vf1 (RequestCancel)
// 0x7100bb6760 vf2 (RequestCancelAll)
// 0x7100bb6930 vf0 (CancelAccepted)
// 0x7100bb69e0 (+0x48) D1
// 0x7100bb69f0 (+0x48) D0
// 0x7100bb6a00 (+0x48) vf_type
// 0x7100bb6a10 (+0x50) vf_type
// 0x7100bb6a20 (+0x50) D1
// 0x7100bb6a30 (+0x50) D0
// 0x7100bb6a40 (+0x60) vf8
// 0x7100bb6aa0 (+0x60) vf9
// 0x7100bb6b30 (+0x68) vf0 (CancelAccepted)
// 0x7100bb6be0 (+0x68) vf1 (RequestCancel)
// 0x7100bb6bf0 (+0x68) vf2 (RequestCancelAll)
// 0x7100bb6c00 (+0x68) vf3 (RequestForcedProceed)
// 0x7100bb6c10 (+0x70) vf1
// 0x7100bb6c30 vf3's task: DoInvoke
// 0x7100bb6c80 vf3's task: DoDispose
// 0x7100bb6c90 vf3's task: DoCopy
// 0x7100bb6ca0 vf3's task: DoMove
// 0x7100bb6cb0 vf1's task: DoInvoke
// 0x7100bb6d30 vf1's task: DoDispose
// 0x7100bb6d40 vf1's task: DoCopy
// 0x7100bb6d60 vf1's task: DoMove
// 0x7100bb6d80 vf2's task: DoInvoke
// 0x7100bb6e60 vf2's task: DoDispose
// 0x7100bb6e70 vf2's task: DoCopy
// 0x7100bb6e90 vf2's task: DoMove
template Unk_23b8128<Unk_bb5e90>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

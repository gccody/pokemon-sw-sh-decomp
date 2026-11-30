// Scope: common
//
// gflnet3's framework object's instance in game/pokecamp (vtable 0x7102423430), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x71011f5c80).
class Unk_11f5c80_Data {
public:
    virtual ~Unk_11f5c80_Data();
};

struct Unk_120b710 {
    using Data = Unk_11f5c80_Data;
};

// 0x71011f5c80 (shield 0x71011f5cb0) the message's deleter
// 0x710120b710 (shield 0x710120b740) constructor
// 0x710120b8f0 (shield 0x710120b920) D2
// 0x710120bae0 (shield 0x710120bb10) D0
// 0x710120baf0 (shield 0x710120bb20) vf_type
// 0x710120bbe0 (shield 0x710120bc10) vf1
// 0x710120bc00 (shield 0x710120bc30) vf8
// 0x710120bc60 (shield 0x710120bc90) vf9
// 0x710120bcf0 (shield 0x710120bd20) vf3 (RequestForcedProceed)
// 0x710120be60 (shield 0x710120be90) vf1 (RequestCancel)
// 0x710120bfe0 (shield 0x710120c010) vf2 (RequestCancelAll)
// 0x710120c1b0 (shield 0x710120c1e0) vf0 (CancelAccepted)
// 0x710120c260 (shield 0x710120c290) (+0x48) D1
// 0x710120c270 (shield 0x710120c2a0) (+0x48) D0
// 0x710120c280 (shield 0x710120c2b0) (+0x48) vf_type
// 0x710120c290 (shield 0x710120c2c0) (+0x50) vf_type
// 0x710120c2a0 (shield 0x710120c2d0) (+0x50) D1
// 0x710120c2b0 (shield 0x710120c2e0) (+0x50) D0
// 0x710120c2c0 (shield 0x710120c2f0) (+0x60) vf8
// 0x710120c320 (shield 0x710120c350) (+0x60) vf9
// 0x710120c3b0 (shield 0x710120c3e0) (+0x68) vf0 (CancelAccepted)
// 0x710120c460 (shield 0x710120c490) (+0x68) vf1 (RequestCancel)
// 0x710120c470 (shield 0x710120c4a0) (+0x68) vf2 (RequestCancelAll)
// 0x710120c480 (shield 0x710120c4b0) (+0x68) vf3 (RequestForcedProceed)
// 0x710120c490 (shield 0x710120c4c0) (+0x70) vf1
// 0x710120c4b0 (shield 0x710120c4e0) vf3's task: DoInvoke
// 0x710120c500 (shield 0x710120c530) vf3's task: DoDispose
// 0x710120c510 (shield 0x710120c540) vf3's task: DoCopy
// 0x710120c520 (shield 0x710120c550) vf3's task: DoMove
// 0x710120c530 (shield 0x710120c560) vf1's task: DoInvoke
// 0x710120c5b0 (shield 0x710120c5e0) vf1's task: DoDispose
// 0x710120c5c0 (shield 0x710120c5f0) vf1's task: DoCopy
// 0x710120c5e0 (shield 0x710120c610) vf1's task: DoMove
// 0x710120c600 (shield 0x710120c630) vf2's task: DoInvoke
// 0x710120c6e0 (shield 0x710120c710) vf2's task: DoDispose
// 0x710120c6f0 (shield 0x710120c720) vf2's task: DoCopy
// 0x710120c710 (shield 0x710120c740) vf2's task: DoMove
template Unk_23b8128<Unk_120b710>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

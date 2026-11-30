// Scope: common
//
// gflnet3's framework object's instance in game/pokecamp (vtable 0x71024227f8), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x71011f5c80).
class Unk_11f5c80_Data {
public:
    virtual ~Unk_11f5c80_Data();
};

struct Unk_11f4ee0 {
    using Data = Unk_11f5c80_Data;
};

// 0x71011f4ee0 (shield 0x71011f4f10) constructor
// 0x71011f50c0 (shield 0x71011f50f0) D2
// 0x71011f52b0 (shield 0x71011f52e0) D0
// 0x71011f52c0 (shield 0x71011f52f0) vf_type
// 0x71011f53b0 (shield 0x71011f53e0) vf1
// 0x71011f53d0 (shield 0x71011f5400) vf8
// 0x71011f5430 (shield 0x71011f5460) vf9
// 0x71011f54c0 (shield 0x71011f54f0) vf3 (RequestForcedProceed)
// 0x71011f5630 (shield 0x71011f5660) vf1 (RequestCancel)
// 0x71011f57b0 (shield 0x71011f57e0) vf2 (RequestCancelAll)
// 0x71011f5980 (shield 0x71011f59b0) vf0 (CancelAccepted)
// 0x71011f5a30 (shield 0x71011f5a60) (+0x48) D1
// 0x71011f5a40 (shield 0x71011f5a70) (+0x48) D0
// 0x71011f5a50 (shield 0x71011f5a80) (+0x48) vf_type
// 0x71011f5a60 (shield 0x71011f5a90) (+0x50) vf_type
// 0x71011f5a70 (shield 0x71011f5aa0) (+0x50) D1
// 0x71011f5a80 (shield 0x71011f5ab0) (+0x50) D0
// 0x71011f5a90 (shield 0x71011f5ac0) (+0x60) vf8
// 0x71011f5af0 (shield 0x71011f5b20) (+0x60) vf9
// 0x71011f5b80 (shield 0x71011f5bb0) (+0x68) vf0 (CancelAccepted)
// 0x71011f5c30 (shield 0x71011f5c60) (+0x68) vf1 (RequestCancel)
// 0x71011f5c40 (shield 0x71011f5c70) (+0x68) vf2 (RequestCancelAll)
// 0x71011f5c50 (shield 0x71011f5c80) (+0x68) vf3 (RequestForcedProceed)
// 0x71011f5c60 (shield 0x71011f5c90) (+0x70) vf1
// 0x71011f5c80 (shield 0x71011f5cb0) the message's deleter
// 0x71011f5d50 (shield 0x71011f5d80) vf3's task: DoInvoke
// 0x71011f5da0 (shield 0x71011f5dd0) vf3's task: DoDispose
// 0x71011f5db0 (shield 0x71011f5de0) vf3's task: DoCopy
// 0x71011f5dc0 (shield 0x71011f5df0) vf3's task: DoMove
// 0x71011f5dd0 (shield 0x71011f5e00) vf1's task: DoInvoke
// 0x71011f5e50 (shield 0x71011f5e80) vf1's task: DoDispose
// 0x71011f5e60 (shield 0x71011f5e90) vf1's task: DoCopy
// 0x71011f5e80 (shield 0x71011f5eb0) vf1's task: DoMove
// 0x71011f5ea0 (shield 0x71011f5ed0) vf2's task: DoInvoke
// 0x71011f5f80 (shield 0x71011f5fb0) vf2's task: DoDispose
// 0x71011f5f90 (shield 0x71011f5fc0) vf2's task: DoCopy
// 0x71011f5fb0 (shield 0x71011f5fe0) vf2's task: DoMove
template Unk_23b8128<Unk_11f4ee0>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

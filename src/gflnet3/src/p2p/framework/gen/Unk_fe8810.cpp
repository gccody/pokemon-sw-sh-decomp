// Scope: common
//
// gflnet3's framework object's instance in game/net_contents/live (vtable 0x71024057c8), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x7100fe85a0).
class Unk_fe85a0_Data {
public:
    virtual ~Unk_fe85a0_Data();
};

struct Unk_fe8810 {
    using Data = Unk_fe85a0_Data;
};

// 0x7100fe85a0 (shield 0x7100fe85d0) the message's deleter
// 0x7100fe8810 (shield 0x7100fe8840) constructor
// 0x7100fe89f0 (shield 0x7100fe8a20) D2
// 0x7100fe8be0 (shield 0x7100fe8c10) D0
// 0x7100fe8bf0 (shield 0x7100fe8c20) vf_type
// 0x7100fe8ce0 (shield 0x7100fe8d10) vf1
// 0x7100fe8d00 (shield 0x7100fe8d30) vf8
// 0x7100fe8d60 (shield 0x7100fe8d90) vf9
// 0x7100fe8df0 (shield 0x7100fe8e20) vf3 (RequestForcedProceed)
// 0x7100fe8f60 (shield 0x7100fe8f90) vf1 (RequestCancel)
// 0x7100fe90e0 (shield 0x7100fe9110) vf2 (RequestCancelAll)
// 0x7100fe92b0 (shield 0x7100fe92e0) vf0 (CancelAccepted)
// 0x7100fe9360 (shield 0x7100fe9390) (+0x48) D1
// 0x7100fe9370 (shield 0x7100fe93a0) (+0x48) D0
// 0x7100fe9380 (shield 0x7100fe93b0) (+0x48) vf_type
// 0x7100fe9390 (shield 0x7100fe93c0) (+0x50) vf_type
// 0x7100fe93a0 (shield 0x7100fe93d0) (+0x50) D1
// 0x7100fe93b0 (shield 0x7100fe93e0) (+0x50) D0
// 0x7100fe93c0 (shield 0x7100fe93f0) (+0x60) vf8
// 0x7100fe9420 (shield 0x7100fe9450) (+0x60) vf9
// 0x7100fe94b0 (shield 0x7100fe94e0) (+0x68) vf0 (CancelAccepted)
// 0x7100fe9560 (shield 0x7100fe9590) (+0x68) vf1 (RequestCancel)
// 0x7100fe9570 (shield 0x7100fe95a0) (+0x68) vf2 (RequestCancelAll)
// 0x7100fe9580 (shield 0x7100fe95b0) (+0x68) vf3 (RequestForcedProceed)
// 0x7100fe9590 (shield 0x7100fe95c0) (+0x70) vf1
// 0x7100fe95b0 (shield 0x7100fe95e0) vf3's task: DoInvoke
// 0x7100fe9600 (shield 0x7100fe9630) vf3's task: DoDispose
// 0x7100fe9610 (shield 0x7100fe9640) vf3's task: DoCopy
// 0x7100fe9620 (shield 0x7100fe9650) vf3's task: DoMove
// 0x7100fe9630 (shield 0x7100fe9660) vf1's task: DoInvoke
// 0x7100fe96b0 (shield 0x7100fe96e0) vf1's task: DoDispose
// 0x7100fe96c0 (shield 0x7100fe96f0) vf1's task: DoCopy
// 0x7100fe96e0 (shield 0x7100fe9710) vf1's task: DoMove
// 0x7100fe9700 (shield 0x7100fe9730) vf2's task: DoInvoke
// 0x7100fe97e0 (shield 0x7100fe9810) vf2's task: DoDispose
// 0x7100fe97f0 (shield 0x7100fe9820) vf2's task: DoCopy
// 0x7100fe9810 (shield 0x7100fe9840) vf2's task: DoMove
template Unk_23b8128<Unk_fe8810>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

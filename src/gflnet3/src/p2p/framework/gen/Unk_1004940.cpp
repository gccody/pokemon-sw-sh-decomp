// Scope: common
//
// gflnet3's framework object's instance in game/net_contents/nbr (vtable 0x7102406a70), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x71010056e0).
class Unk_10056e0_Data {
public:
    virtual ~Unk_10056e0_Data();
};

struct Unk_1004940 {
    using Data = Unk_10056e0_Data;
};

// 0x7101004940 (shield 0x7101004970) constructor
// 0x7101004b20 (shield 0x7101004b50) D2
// 0x7101004d10 (shield 0x7101004d40) D0
// 0x7101004d20 (shield 0x7101004d50) vf_type
// 0x7101004e10 (shield 0x7101004e40) vf1
// 0x7101004e30 (shield 0x7101004e60) vf8
// 0x7101004e90 (shield 0x7101004ec0) vf9
// 0x7101004f20 (shield 0x7101004f50) vf3 (RequestForcedProceed)
// 0x7101005090 (shield 0x71010050c0) vf1 (RequestCancel)
// 0x7101005210 (shield 0x7101005240) vf2 (RequestCancelAll)
// 0x71010053e0 (shield 0x7101005410) vf0 (CancelAccepted)
// 0x7101005490 (shield 0x71010054c0) (+0x48) D1
// 0x71010054a0 (shield 0x71010054d0) (+0x48) D0
// 0x71010054b0 (shield 0x71010054e0) (+0x48) vf_type
// 0x71010054c0 (shield 0x71010054f0) (+0x50) vf_type
// 0x71010054d0 (shield 0x7101005500) (+0x50) D1
// 0x71010054e0 (shield 0x7101005510) (+0x50) D0
// 0x71010054f0 (shield 0x7101005520) (+0x60) vf8
// 0x7101005550 (shield 0x7101005580) (+0x60) vf9
// 0x71010055e0 (shield 0x7101005610) (+0x68) vf0 (CancelAccepted)
// 0x7101005690 (shield 0x71010056c0) (+0x68) vf1 (RequestCancel)
// 0x71010056a0 (shield 0x71010056d0) (+0x68) vf2 (RequestCancelAll)
// 0x71010056b0 (shield 0x71010056e0) (+0x68) vf3 (RequestForcedProceed)
// 0x71010056c0 (shield 0x71010056f0) (+0x70) vf1
// 0x71010056e0 (shield 0x7101005710) the message's deleter
// 0x71010057b0 (shield 0x71010057e0) vf3's task: DoInvoke
// 0x7101005800 (shield 0x7101005830) vf3's task: DoDispose
// 0x7101005810 (shield 0x7101005840) vf3's task: DoCopy
// 0x7101005820 (shield 0x7101005850) vf3's task: DoMove
// 0x7101005830 (shield 0x7101005860) vf1's task: DoInvoke
// 0x71010058b0 (shield 0x71010058e0) vf1's task: DoDispose
// 0x71010058c0 (shield 0x71010058f0) vf1's task: DoCopy
// 0x71010058e0 (shield 0x7101005910) vf1's task: DoMove
// 0x7101005900 (shield 0x7101005930) vf2's task: DoInvoke
// 0x71010059e0 (shield 0x7101005a10) vf2's task: DoDispose
// 0x71010059f0 (shield 0x7101005a20) vf2's task: DoCopy
// 0x7101005a10 (shield 0x7101005a40) vf2's task: DoMove
template Unk_23b8128<Unk_1004940>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

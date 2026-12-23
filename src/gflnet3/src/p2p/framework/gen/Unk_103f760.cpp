// Scope: common
//
// gflnet3's framework object's instance in game/net_contents/nbr (vtable 0x710240a5d0), written by
// tools/framegen.py from its vtables (generated: rewrite, don't edit). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The object's constructor, inline in this TU. 0x710102a330 makes an object's
// handle and holds it in `handle`, the owner being its interface at +0x50.
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* handle, Unk_239a498* owner);

inline Unk_239a418::Unk_239a418() {
    Unk_102a330(&m_handle, this);
}

// The message it keeps at +0x88 (its deleter is 0x7101040580).
class Unk_1040580_Data {
public:
    virtual ~Unk_1040580_Data();
};

struct Unk_103f760 {
    using Data = Unk_1040580_Data;
};

// 0x710103f760 (shield 0x710103f790) constructor
// 0x710103f9c0 (shield 0x710103f9f0) D2
// 0x710103fbb0 (shield 0x710103fbe0) D0
// 0x710103fbc0 (shield 0x710103fbf0) vf_type
// 0x710103fcb0 (shield 0x710103fce0) vf1
// 0x710103fcd0 (shield 0x710103fd00) vf8
// 0x710103fd30 (shield 0x710103fd60) vf9
// 0x710103fdc0 (shield 0x710103fdf0) vf3 (RequestForcedProceed)
// 0x710103ff30 (shield 0x710103ff60) vf1 (RequestCancel)
// 0x71010400b0 (shield 0x71010400e0) vf2 (RequestCancelAll)
// 0x7101040280 (shield 0x71010402b0) vf0 (CancelAccepted)
// 0x7101040330 (shield 0x7101040360) (+0x48) D1
// 0x7101040340 (shield 0x7101040370) (+0x48) D0
// 0x7101040350 (shield 0x7101040380) (+0x48) vf_type
// 0x7101040360 (shield 0x7101040390) (+0x50) vf_type
// 0x7101040370 (shield 0x71010403a0) (+0x50) D1
// 0x7101040380 (shield 0x71010403b0) (+0x50) D0
// 0x7101040390 (shield 0x71010403c0) (+0x60) vf8
// 0x71010403f0 (shield 0x7101040420) (+0x60) vf9
// 0x7101040480 (shield 0x71010404b0) (+0x68) vf0 (CancelAccepted)
// 0x7101040530 (shield 0x7101040560) (+0x68) vf1 (RequestCancel)
// 0x7101040540 (shield 0x7101040570) (+0x68) vf2 (RequestCancelAll)
// 0x7101040550 (shield 0x7101040580) (+0x68) vf3 (RequestForcedProceed)
// 0x7101040560 (shield 0x7101040590) (+0x70) vf1
// 0x7101040580 (shield 0x71010405b0) the message's deleter
// 0x7101040650 (shield 0x7101040680) vf3's task: DoInvoke
// 0x71010406a0 (shield 0x71010406d0) vf3's task: DoDispose
// 0x71010406b0 (shield 0x71010406e0) vf3's task: DoCopy
// 0x71010406c0 (shield 0x71010406f0) vf3's task: DoMove
// 0x71010406d0 (shield 0x7101040700) vf1's task: DoInvoke
// 0x7101040750 (shield 0x7101040780) vf1's task: DoDispose
// 0x7101040760 (shield 0x7101040790) vf1's task: DoCopy
// 0x7101040780 (shield 0x71010407b0) vf1's task: DoMove
// 0x71010407a0 (shield 0x71010407d0) vf2's task: DoInvoke
// 0x7101040880 (shield 0x71010408b0) vf2's task: DoDispose
// 0x7101040890 (shield 0x71010408c0) vf2's task: DoCopy
// 0x71010408b0 (shield 0x71010408e0) vf2's task: DoMove
template Unk_23b8128<Unk_103f760>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

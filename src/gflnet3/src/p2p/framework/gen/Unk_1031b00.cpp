// Scope: common
//
// gflnet3's framework object's instance in game/net_contents/nbr (vtable 0x7102409770), written by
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

// The message it keeps at +0x88 (its deleter is 0x7101032920).
class Unk_1032920_Data {
public:
    virtual ~Unk_1032920_Data();
};

struct Unk_1031b00 {
    using Data = Unk_1032920_Data;
};

// 0x7101031b00 (shield 0x7101031b30) constructor
// 0x7101031d60 (shield 0x7101031d90) D2
// 0x7101031f50 (shield 0x7101031f80) D0
// 0x7101031f60 (shield 0x7101031f90) vf_type
// 0x7101032050 (shield 0x7101032080) vf1
// 0x7101032070 (shield 0x71010320a0) vf8
// 0x71010320d0 (shield 0x7101032100) vf9
// 0x7101032160 (shield 0x7101032190) vf3 (RequestForcedProceed)
// 0x71010322d0 (shield 0x7101032300) vf1 (RequestCancel)
// 0x7101032450 (shield 0x7101032480) vf2 (RequestCancelAll)
// 0x7101032620 (shield 0x7101032650) vf0 (CancelAccepted)
// 0x71010326d0 (shield 0x7101032700) (+0x48) D1
// 0x71010326e0 (shield 0x7101032710) (+0x48) D0
// 0x71010326f0 (shield 0x7101032720) (+0x48) vf_type
// 0x7101032700 (shield 0x7101032730) (+0x50) vf_type
// 0x7101032710 (shield 0x7101032740) (+0x50) D1
// 0x7101032720 (shield 0x7101032750) (+0x50) D0
// 0x7101032730 (shield 0x7101032760) (+0x60) vf8
// 0x7101032790 (shield 0x71010327c0) (+0x60) vf9
// 0x7101032820 (shield 0x7101032850) (+0x68) vf0 (CancelAccepted)
// 0x71010328d0 (shield 0x7101032900) (+0x68) vf1 (RequestCancel)
// 0x71010328e0 (shield 0x7101032910) (+0x68) vf2 (RequestCancelAll)
// 0x71010328f0 (shield 0x7101032920) (+0x68) vf3 (RequestForcedProceed)
// 0x7101032900 (shield 0x7101032930) (+0x70) vf1
// 0x7101032920 (shield 0x7101032950) the message's deleter
// 0x71010329f0 (shield 0x7101032a20) vf3's task: DoInvoke
// 0x7101032a40 (shield 0x7101032a70) vf3's task: DoDispose
// 0x7101032a50 (shield 0x7101032a80) vf3's task: DoCopy
// 0x7101032a60 (shield 0x7101032a90) vf3's task: DoMove
// 0x7101032a70 (shield 0x7101032aa0) vf1's task: DoInvoke
// 0x7101032af0 (shield 0x7101032b20) vf1's task: DoDispose
// 0x7101032b00 (shield 0x7101032b30) vf1's task: DoCopy
// 0x7101032b20 (shield 0x7101032b50) vf1's task: DoMove
// 0x7101032b40 (shield 0x7101032b70) vf2's task: DoInvoke
// 0x7101032c20 (shield 0x7101032c50) vf2's task: DoDispose
// 0x7101032c30 (shield 0x7101032c60) vf2's task: DoCopy
// 0x7101032c50 (shield 0x7101032c80) vf2's task: DoMove
template Unk_23b8128<Unk_1031b00>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

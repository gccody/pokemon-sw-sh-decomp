// Scope: common
//
// gflnet3's framework object's instance in game/net_contents/nbr (vtable 0x710240a0b8), written by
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

// The message it keeps at +0x88 (its deleter is 0x710103ac20).
class Unk_103ac20_Data {
public:
    virtual ~Unk_103ac20_Data();
};

struct Unk_1039e00 {
    using Data = Unk_103ac20_Data;
};

// 0x7101039e00 (shield 0x7101039e30) constructor
// 0x710103a060 (shield 0x710103a090) D2
// 0x710103a250 (shield 0x710103a280) D0
// 0x710103a260 (shield 0x710103a290) vf_type
// 0x710103a350 (shield 0x710103a380) vf1
// 0x710103a370 (shield 0x710103a3a0) vf8
// 0x710103a3d0 (shield 0x710103a400) vf9
// 0x710103a460 (shield 0x710103a490) vf3 (RequestForcedProceed)
// 0x710103a5d0 (shield 0x710103a600) vf1 (RequestCancel)
// 0x710103a750 (shield 0x710103a780) vf2 (RequestCancelAll)
// 0x710103a920 (shield 0x710103a950) vf0 (CancelAccepted)
// 0x710103a9d0 (shield 0x710103aa00) (+0x48) D1
// 0x710103a9e0 (shield 0x710103aa10) (+0x48) D0
// 0x710103a9f0 (shield 0x710103aa20) (+0x48) vf_type
// 0x710103aa00 (shield 0x710103aa30) (+0x50) vf_type
// 0x710103aa10 (shield 0x710103aa40) (+0x50) D1
// 0x710103aa20 (shield 0x710103aa50) (+0x50) D0
// 0x710103aa30 (shield 0x710103aa60) (+0x60) vf8
// 0x710103aa90 (shield 0x710103aac0) (+0x60) vf9
// 0x710103ab20 (shield 0x710103ab50) (+0x68) vf0 (CancelAccepted)
// 0x710103abd0 (shield 0x710103ac00) (+0x68) vf1 (RequestCancel)
// 0x710103abe0 (shield 0x710103ac10) (+0x68) vf2 (RequestCancelAll)
// 0x710103abf0 (shield 0x710103ac20) (+0x68) vf3 (RequestForcedProceed)
// 0x710103ac00 (shield 0x710103ac30) (+0x70) vf1
// 0x710103ac20 (shield 0x710103ac50) the message's deleter
// 0x710103acf0 (shield 0x710103ad20) vf3's task: DoInvoke
// 0x710103ad40 (shield 0x710103ad70) vf3's task: DoDispose
// 0x710103ad50 (shield 0x710103ad80) vf3's task: DoCopy
// 0x710103ad60 (shield 0x710103ad90) vf3's task: DoMove
// 0x710103ad70 (shield 0x710103ada0) vf1's task: DoInvoke
// 0x710103adf0 (shield 0x710103ae20) vf1's task: DoDispose
// 0x710103ae00 (shield 0x710103ae30) vf1's task: DoCopy
// 0x710103ae20 (shield 0x710103ae50) vf1's task: DoMove
// 0x710103ae40 (shield 0x710103ae70) vf2's task: DoInvoke
// 0x710103af20 (shield 0x710103af50) vf2's task: DoDispose
// 0x710103af30 (shield 0x710103af60) vf2's task: DoCopy
// 0x710103af50 (shield 0x710103af80) vf2's task: DoMove
template Unk_23b8128<Unk_1039e00>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

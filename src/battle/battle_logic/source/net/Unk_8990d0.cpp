// Scope: common
//
// game/battle_logic's instance of gflnet3's framework object
// (src/gflnet3/src/p2p/framework/Unk_23b8128.h): vtable 0x71023b8138.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8128.h"

// The message it keeps at +0x88 (its deleter is 0x710089a1c0).
class Unk_89a1c0_Data {
public:
    virtual ~Unk_89a1c0_Data();
};

struct Unk_8990d0 {
    using Data = Unk_89a1c0_Data;
};

PKMN_SIZE_ASSERT(Unk_23b8128<Unk_8990d0>, 0x380);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_372, 0x372);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_8990d0>, field_374, 0x374);

// 0x7100899e50
void Unk_23b8260::vf0() {}

// 0x71008990d0 constructor
// 0x71008992b0 D2
// 0x71008994a0 D0
// 0x71008994b0 vf_type
// 0x71008995a0 vf1
// 0x71008995c0 vf8
// 0x7100899620 vf9
// 0x71008996b0 vf3 (RequestForcedProceed)
// 0x7100899820 vf1 (RequestCancel)
// 0x71008999a0 vf2 (RequestCancelAll)
// 0x7100899b70 vf0 (CancelAccepted)
// 0x7100899c20 (+0x48) D1
// 0x7100899c30 (+0x48) D0
// 0x7100899c40 (+0x48) vf_type
// 0x7100899c50 (+0x50) vf_type
// 0x7100899c60 (+0x50) D1
// 0x7100899c70 (+0x50) D0
// 0x7100899c80 (+0x60) vf8
// 0x7100899ce0 (+0x60) vf9
// 0x7100899d70 (+0x68) vf0 (CancelAccepted)
// 0x7100899e20 (+0x68) vf1 (RequestCancel)
// 0x7100899e30 (+0x68) vf2 (RequestCancelAll)
// 0x7100899e40 (+0x68) vf3 (RequestForcedProceed)
// 0x7100899e60 (+0x70) vf1
// 0x7100899e80 shared: Unk_899e80_Array::Unk_899e80 (reserve's)
// 0x710089a0f0 shared: the message's deleter
// 0x710089a1c0 the message's deleter
// 0x710089a290 vf3's task: DoInvoke
// 0x710089a2e0 vf3's task: DoDispose
// 0x710089a2f0 vf3's task: DoCopy
// 0x710089a300 vf3's task: DoMove
// 0x710089a310 shared: Unk_899e80_Array::push_back
// 0x710089a460 shared: Unk_899e80_Array::Unk_89a460 (push_back's)
// 0x710089a6a0 vf1's task: DoInvoke
// 0x710089a720 vf1's task: DoDispose
// 0x710089abc0 vf1's task: DoCopy
// 0x710089abe0 vf1's task: DoMove
// 0x710089ac00 vf2's task: DoInvoke
// 0x710089ace0 vf2's task: DoDispose
// 0x710089acf0 vf2's task: DoCopy
// 0x710089ad10 vf2's task: DoMove
template Unk_23b8128<Unk_8990d0>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);

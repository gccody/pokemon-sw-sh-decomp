// Scope: common
//
// The box trade's framework object sending a message to every peer through the sync state
// channel (Unk_102fff0.h): a TU apart from the channel's, which builds the messages. Part of
// the segment 0x710102fff0-0x7101035760. Placeholder names: rename once the classes are known.
#include "gflnet3/src/p2p/Unk_6d7ab0.h"
#include "network/net_contents/source/trade/box/box_sync_state/Unk_102fff0.h"

// The box trade's framework object (src/gflnet3/src/p2p/framework/Unk_23b8128.h, its
// instance in src/gflnet3/src/p2p/framework/gen/Unk_1031b00.cpp), with what's used here.
struct Unk_2409760 {
    // Send a message to every peer through the async channel at +0x2b0.
    bool Unk_1031380(const pb::BoxSendPokemon& boxSendPokemon);
    bool Unk_1031530(const pb::BoxSyncStateCommand& boxSyncStateCommand);

    u8 _0[0x78];
    Unk_239a418_Allocator* field_78;
    u8 _80[0x220];
    u64 field_2a0;  // the session (Unk_6d7ab0)
    u8 _2a8[0x8];
    Unk_2409a48* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_2409760, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2409760, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2409760, field_2b0, 0x2b0);

// 0x7101031380 (Shield 0x71010313b0)
bool Unk_2409760::Unk_1031380(const pb::BoxSendPokemon& boxSendPokemon) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_2409a48* channel = field_2b0;
        Unk_2409a48::Message message = channel->Unk_1035480(boxSendPokemon, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x7101031530 (Shield 0x7101031560)
bool Unk_2409760::Unk_1031530(const pb::BoxSyncStateCommand& boxSyncStateCommand) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_2409a48* channel = field_2b0;
        Unk_2409a48::Message message = channel->Unk_10355b0(boxSyncStateCommand, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

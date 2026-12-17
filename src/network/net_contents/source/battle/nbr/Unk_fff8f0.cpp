// Scope: common
//
// The link battle's framework object sending a message to every peer through the async
// channel (Unk_ff91e0.h): a TU apart from the channel's, which builds the messages. Part of
// the segment 0x7100ff91e0-0x710100abf0. Placeholder names: rename once the classes are known.
#include "gflnet3/src/p2p/Unk_6d7ab0.h"
#include "network/net_contents/source/battle/nbr/Unk_ff91e0.h"

// The link battle's framework object (src/gflnet3/src/p2p/framework/Unk_23b8128.h, its
// instance in src/gflnet3/src/p2p/framework/gen/Unk_1004940.cpp), with what's used here.
struct Unk_2406a60 {
    // Send a message to every peer through the async channel at +0x2b0.
    bool Unk_fff8f0(const pb::PlayerReadyAsync& playerReadyAsync);
    bool Unk_10006e0(const pb::PlayerPositionAsync& playerPositionAsync);

    u8 _0[0x78];
    Unk_239a418_Allocator* field_78;
    u8 _80[0x220];
    u64 field_2a0;  // the session (Unk_6d7ab0)
    u8 _2a8[0x8];
    Unk_24072b8* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_2406a60, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2406a60, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2406a60, field_2b0, 0x2b0);

// 0x7100fff8f0 (Shield 0x7100fff920)
bool Unk_2406a60::Unk_fff8f0(const pb::PlayerReadyAsync& playerReadyAsync) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_24072b8* channel = field_2b0;
        Unk_24072b8::Message message = channel->Unk_100a2e0(playerReadyAsync, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71010006e0 (Shield 0x7101000710)
bool Unk_2406a60::Unk_10006e0(const pb::PlayerPositionAsync& playerPositionAsync) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_24072b8* channel = field_2b0;
        Unk_24072b8::Message message = channel->Unk_100a7e0(playerPositionAsync, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

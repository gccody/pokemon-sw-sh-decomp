// Scope: common
//
// The battle watch's framework object sending a message to every peer through the async
// channel (Unk_8b2fa0.h): a TU apart from the channel's, which builds the messages. Part of
// the segment 0x71008adb30-0x71008b4b10. Placeholder names: rename once the classes are known.
#include "battle/battle_logic/source/netwatch/Unk_8b2fa0.h"
#include "gflnet3/src/p2p/Unk_6d7ab0.h"

// The battle watch's framework object (src/gflnet3/src/p2p/framework/Unk_23b8128.h,
// Unk_23b9c10's +0xd8), with what's used here.
struct Unk_23b9c10_d8 {
    // Send a message to every peer through the async channel at +0x2b0.
    bool Unk_8aef60(const pb::WatchSeq& watchSeq);
    bool Unk_8af730(const pb::WatchBody& watchBody);
    bool Unk_8afb10(const pb::WatchParty& watchParty);
    bool Unk_8afef0(const pb::WatchTargetParty& watchTargetParty);
    bool Unk_8b0260(const pb::WatchCommand& watchCommand);
    bool Unk_8b0530(const pb::WatchTimer& watchTimer);
    bool Unk_8b0880(const pb::WatchClientTimer& watchClientTimer);
    bool Unk_8b0b70(const pb::WatchWinLose& watchWinLose);

    u8 _0[0x78];
    Unk_239a418_Allocator* field_78;
    u8 _80[0x220];
    u64 field_2a0;  // the session (Unk_6d7ab0)
    u8 _2a8[0x8];
    Unk_23ba000* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23b9c10_d8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23b9c10_d8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b9c10_d8, field_2b0, 0x2b0);

// 0x71008aef60
bool Unk_23b9c10_d8::Unk_8aef60(const pb::WatchSeq& watchSeq) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b3fb0(watchSeq, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008af730
bool Unk_23b9c10_d8::Unk_8af730(const pb::WatchBody& watchBody) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b4250(watchBody, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008afb10
bool Unk_23b9c10_d8::Unk_8afb10(const pb::WatchParty& watchParty) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b4380(watchParty, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008afef0
bool Unk_23b9c10_d8::Unk_8afef0(const pb::WatchTargetParty& watchTargetParty) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b44b0(watchTargetParty, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008b0260
bool Unk_23b9c10_d8::Unk_8b0260(const pb::WatchCommand& watchCommand) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b45e0(watchCommand, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008b0530
bool Unk_23b9c10_d8::Unk_8b0530(const pb::WatchTimer& watchTimer) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b4710(watchTimer, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008b0880
bool Unk_23b9c10_d8::Unk_8b0880(const pb::WatchClientTimer& watchClientTimer) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b4840(watchClientTimer, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008b0b70
bool Unk_23b9c10_d8::Unk_8b0b70(const pb::WatchWinLose& watchWinLose) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23ba000* channel = field_2b0;
        Unk_23ba000::Message message = channel->Unk_8b4970(watchWinLose, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

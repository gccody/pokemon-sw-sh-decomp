// Scope: common
//
// gflnet3's framework channel's functions (src/gflnet3/src/p2p/framework/
// Unk_23b8590.h): SequenceDataHolder.
// The segment 0x7100898dd0-0x710089db10 (one or more TUs). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflnet3/src/p2p/framework/Unk_23b8590.h"

namespace pb = gflnet::p2p::framework::pb;

// 0x710089a730
bool Unk_23b8590::Unk_89a730(const pb::CancelAccepted& cancelAccepted, u64 peer) {
    return Unk_6b89b0(Unk_89a920(cancelAccepted, field_8), peer);
}

// 0x710089a920
Unk_23b8590::Message Unk_23b8590::Unk_89a920(const pb::CancelAccepted& cancelAccepted,
                                             Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_cancelaccepted()->CopyFrom(cancelAccepted);
    return message;
}

// 0x710089c760
// NON_MATCHING: the paths for the kinds are placed in another order (they
// load the listener's slots in another order); the original's comes from no
// order of the cases (see Unk_23a3660::vf8, src/gflnet3/src/p2p/sync/ping).
void Unk_23b8590::vf8(const void* data, int size, u64 peer) {
    if (field_168 == nullptr)
        return;
    Message message(field_8);
    message->ParseFromArray(data, size);
    switch (message->message_case()) {
        case pb::SequenceDataHolder::kCancelAccepted:
            field_168->vf0(message.get()->cancelaccepted(), peer);
            break;
        case pb::SequenceDataHolder::kRequestCancel:
            field_168->vf1(message.get()->requestcancel(), peer);
            break;
        case pb::SequenceDataHolder::kRequestCancelAll:
            field_168->vf2(message.get()->requestcancelall(), peer);
            break;
        case pb::SequenceDataHolder::kRequestForcedProceed:
            field_168->vf3(message.get()->requestforcedproceed(), peer);
            break;
        default:
            break;
    }
}

// Scope: common
// The camp's PokecampDataHolder channel (src/contents/pokecamp/source/
// Unk_1149b50.h): what it receives, handed to its listener by kind. vf8 is
// the key function: the vtables, the D0 and the destructor thunks (copies of
// Unk_23a3578's inline destructor) are this TU's. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"

namespace pb = contents::pokecamp::pb;

// 0x7101149bf0
// D0 0x7101149b50, thunks 0x7101149e60/0x7101149f00 (+0x48) and
// 0x7101149fa0/0x710114a040 (+0x50)
// NON_MATCHING: the paths for CookingMatchingData and CookingToolsSyncParam
// are placed in the other order (they load the listener's slots in another
// order); no order of the cases changes it (as Unk_23a3660::vf8,
// src/gflnet3/src/p2p/sync/ping).
void Unk_241a398::vf8(const void* data, int size, u64 peer) {
    if (field_168 == nullptr)
        return;
    Message message(field_8);
    message->ParseFromArray(data, size);
    switch (message->message_case()) {
        case pb::PokecampDataHolder::kCookingData:
            field_168->vf0(message.get()->cookingdata(), peer);
            break;
        case pb::PokecampDataHolder::kCookingMatchingData:
            field_168->vf1(message.get()->cookingmatchingdata(), peer);
            break;
        case pb::PokecampDataHolder::kSpice:
            field_168->vf2(message.get()->spice(), peer);
            break;
        case pb::PokecampDataHolder::kCookingToolsSyncParam:
            field_168->vf3(message.get()->cookingtoolssyncparam(), peer);
            break;
        case pb::PokecampDataHolder::kKwSyncData:
            field_168->vf4(message.get()->kwsyncdata(), peer);
            break;
        default:
            break;
    }
}

// 0x710114a200 (Shield 0x710114a230)
Unk_241a398::Message Unk_241a398::Unk_114a200(const pb::KwSyncData& kwSyncData,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_kwsyncdata()->CopyFrom(kwSyncData);
    return message;
}

// 0x710114a4a0 (Shield 0x710114a4d0)
template bool Unk_23a3578::Unk_6b8d70(const Unk_241a398::Message& message);

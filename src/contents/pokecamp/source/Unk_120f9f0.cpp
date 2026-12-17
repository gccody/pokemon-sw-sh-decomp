// Scope: common
//
// The camp's PokecampDataHolder channel (src/contents/pokecamp/source/Unk_1149b50.h) sending a
// CookingMatchingData to one peer: functions of a later TU than the channel's. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"

namespace pb = contents::pokecamp::pb;

// 0x710120f9f0 (Shield 0x710120fa20)
bool Unk_241a398::Unk_120f9f0(const pb::CookingMatchingData& cookingMatchingData, u64 peer) {
    return Unk_6b89b0(Unk_1210de0(cookingMatchingData, field_8), peer);
}

// 0x7101210de0 (Shield 0x7101210e10)
Unk_241a398::Message Unk_241a398::Unk_1210de0(const pb::CookingMatchingData& cookingMatchingData,
                                              Unk_239a418_Allocator* heap) {
    Message message(heap);
    message->mutable_cookingmatchingdata()->CopyFrom(cookingMatchingData);
    return message;
}

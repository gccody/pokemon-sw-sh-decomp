// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"

namespace pb = contents::pokecamp::pb;
using Unk_11f6cb0_Message = Unk_6b8ad0_Message<pb::PokecampDataHolder>;

// 0x71011f6cb0
Unk_11f6cb0_Message Unk_11f6cb0(void*, void* cookingData, void* heap) {
    Unk_11f6cb0_Message message(static_cast<Unk_239a418_Allocator*>(heap));
    message->mutable_cookingdata()->CopyFrom(*static_cast<const pb::CookingData*>(cookingData));
    return message;
}

// 0x71011f6e80
Unk_11f6cb0_Message Unk_11f6e80(void*, void* cookingToolsSyncParam, void* heap) {
    Unk_11f6cb0_Message message(static_cast<Unk_239a418_Allocator*>(heap));
    message->mutable_cookingtoolssyncparam()->CopyFrom(
        *static_cast<const pb::CookingToolsSyncParam*>(cookingToolsSyncParam));
    return message;
}

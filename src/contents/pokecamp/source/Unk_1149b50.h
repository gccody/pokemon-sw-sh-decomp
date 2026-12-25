#pragma once
// The camp's PokecampDataHolder channel (vtable 0x710241a3a8), on gflnet3's
// p2p channel (src/gflnet3/src/p2p/Unk_23a3578.h), and what it hands the
// messages it receives to (Unk_241a360: one slot per message kind, all but
// the last empty). Unk_241a2a8 (src/contents/pokecamp/source/Unk_11490b0.cpp)
// makes it and listens to it. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "cooking_data.pb.h"
#include "cooking_matching_data.pb.h"
#include "cooking_spiece.pb.h"
#include "cooking_transform.pb.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "kw_sync_data.pb.h"
#include "pokecamp_data_holder.pb.h"

// What the channel hands each message to, with the peer it's from. The
// handlers do nothing unless a derived class overrides them (they're emitted
// with Unk_241a2a8's vtables, 0x7101149b10-0x7101149b40).
// claims Unk_241a360
class Unk_241a360 {
public:
    virtual void vf0(const contents::pokecamp::pb::CookingData& cookingData, u64 peer) {}
    virtual void vf1(const contents::pokecamp::pb::CookingMatchingData& cookingMatchingData,
                     u64 peer) {}
    virtual void vf2(const contents::pokecamp::pb::Spice& spice, u64 peer) {}
    virtual void vf3(const contents::pokecamp::pb::CookingToolsSyncParam& cookingToolsSyncParam,
                     u64 peer) {}
    virtual void vf4(const contents::pokecamp::pb::KwSyncData& kwSyncData, u64 peer) {}
};

// The channel. vf8 is its key function (src/contents/pokecamp/source/
// Unk_1149b50.cpp): its vtables, D0 and destructor thunks are that TU's.
class Unk_241a398 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<contents::pokecamp::pb::PokecampDataHolder>;

    explicit Unk_241a398(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;

    // A message holding a KwSyncData (0x710114a200).
    Message Unk_114a200(const contents::pokecamp::pb::KwSyncData& kwSyncData,
                        Unk_239a418_Allocator* heap);

    // Sends a CookingMatchingData to one peer (Unk_120f9f0.cpp, with the next).
    bool Unk_120f9f0(const contents::pokecamp::pb::CookingMatchingData& cookingMatchingData,
                     u64 peer);
    // A message holding a CookingMatchingData.
    Message Unk_1210de0(const contents::pokecamp::pb::CookingMatchingData& cookingMatchingData,
                        Unk_239a418_Allocator* heap);

    Unk_241a360* field_168;
};
PKMN_OFFSET_ASSERT(Unk_241a398, field_168, 0x168);
static_assert(sizeof(Unk_241a398) == 0x170, "Unk_241a398");

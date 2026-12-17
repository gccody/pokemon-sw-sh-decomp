// Scope: common
//
// The Pokémon trade channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "pokemon_trade_data_holder.pb.h"

// 0x710103beb0 (Shield 0x710103bee0)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<
        net_contents::trade::common::pokemon_trade::protocol_buffers::PokemonTradeDataHolder>&
        message,
    u64 peer);

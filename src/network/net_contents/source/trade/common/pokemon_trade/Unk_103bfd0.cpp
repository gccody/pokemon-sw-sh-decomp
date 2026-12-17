// Scope: common
//
// The Pokémon trade channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "gflnet3/src/p2p/Unk_6b8c00.h"
#include "pokemon_trade_data_holder.pb.h"

// 0x710103bfd0 (Shield 0x710103c000)
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<
        net_contents::trade::common::pokemon_trade::protocol_buffers::PokemonTradeDataHolder>&
        message);

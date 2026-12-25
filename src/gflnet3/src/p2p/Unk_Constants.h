#pragma once
// Scope: common
// Constants of the local network's addresses, which every generated message of
// gflnet3 has its own copy of (tools/protos.py includes this header in them).
// The names of the constants aren't in the binary.
#include <cstring>

#include <types.h>

namespace nn {
namespace ldn {

struct Ipv4Address {
    u8 raw[4];
};
struct MacAddress {
    explicit MacAddress(const u8 (&address)[6]) { memcpy(raw, address, sizeof(raw)); }

    u8 raw[6];
    u8 _6[2];
};

Ipv4Address MakeIpv4Address(u8 a, u8 b, u8 c, u8 d);

}  // namespace ldn
}  // namespace nn

#include "unsorted/Unk_b0f170_Tags.h"

const nn::ldn::Ipv4Address Unk_LoopbackAddress = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
const nn::ldn::Ipv4Address Unk_BroadcastAddress = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
const nn::ldn::Ipv4Address Unk_ZeroAddress = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
const u8 Unk_BroadcastMac[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
const u8 Unk_ZeroMac[6] = {};
const nn::ldn::MacAddress Unk_BroadcastMacAddress(Unk_BroadcastMac);
const nn::ldn::MacAddress Unk_ZeroMacAddress(Unk_ZeroMac);

#pragma once
// An IPv4 address as common::InetAddress takes it (0x7101652d50): a class of one word. The
// callers that get it from nn::ldn's functions clear the register's upper half, which passing a
// plain u32 doesn't.
#include <types.h>

namespace nn {
namespace pia {

struct Unk_1652d50_Host {
    Unk_1652d50_Host(u32 value) : field_0(value) {}

    u32 field_0;
};
PKMN_SIZE_ASSERT(Unk_1652d50_Host, 0x4);

}  // namespace pia
}  // namespace nn

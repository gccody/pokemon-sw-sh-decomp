// Scope: common
// The statics of a trainer's ball fight: the local network's addresses, the particle's name, an
// angle and four more names, constructed by the TU's static initialiser. The names of the
// constants aren't in the binary. Placeholder names: rename once the class is known.
#include <nn/util.h>
#include <types.h>
#include <cstring>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b0f170_Tags.h"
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
const nn::ldn::Ipv4Address Unk_LoopbackAddress = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
const nn::ldn::Ipv4Address Unk_BroadcastAddress = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
const nn::ldn::Ipv4Address Unk_ZeroAddress = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
const u8 Unk_BroadcastMac[6] = {0xff, 0xff, 0xff, 0xff, 0xff, 0xff};
const u8 Unk_ZeroMac[6] = {};
const nn::ldn::MacAddress Unk_ZeroMacAddress(Unk_ZeroMac);
const nn::ldn::MacAddress Unk_BroadcastMacAddress(Unk_BroadcastMac);
// The original registers 0x7100611220 as its destructor, which has a name of its own here
// (Unk_611220_call): the reference passes check.py as one to an unknown symbol.
struct Unk_d5cb30_Name {
    Unk_d5cb30_Name(u64 hash, const char* text, u64 length)
        : field_0(hash), field_8(text), field_10(length) {}
    ~Unk_d5cb30_Name();
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418* field_18 = nullptr;
};
// 0x7100d5cb30: _GLOBAL__sub_I_Unk_d5cb30.cpp
extern const Unk_d5cb30_Name Unk_27dce00;
extern const f32 Unk_27dce20;
const Unk_d5cb30_Name Unk_27dce00(0xe2c66acd6f45a56c, "fi_trainer_ballfight", 0x14);
const f32 Unk_27dce20 = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * 180.0f;
static const Unk_d5cb30_Name Unk_27dce58(0x6e1be0e0eecba78b, "loc_eff_eye", 0xb);
static const Unk_d5cb30_Name Unk_27dce78(0x0fd1bc77d66ce561, "loc_ob_ball", 0xb);
static const Unk_d5cb30_Name Unk_27dce98(0x9f359693c667a99f, "loc_attach", 0xa);
static const Unk_d5cb30_Name Unk_27dceb8(0x6d9c759828f96b18, "fi_ball_shine", 0xd);

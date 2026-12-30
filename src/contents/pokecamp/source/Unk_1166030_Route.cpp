// Scope: common
// Where a race of the camp's pokemon starts and ends (0x7101166030), and the TU's static
// initialiser (0x7101169090). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/os.h>
#include <types.h>
#include <cfloat>
#include <cstring>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_b0f170_Tags.h"

// The points of contents/pokecamp/include/Unk_Points.h, whose class is also made from a vector
// here.
struct Unk_1166030_Vector {
    Unk_1166030_Vector(f32 x, f32 y, f32 z) : field_0{x, y, z, 0.0f} {}
    explicit Unk_1166030_Vector(float32x4_t v) : field_0(v) {}

    float32x4_t field_0;
};

PKMN_SIZE_ASSERT(Unk_1166030_Vector, 0x10);

const Unk_1166030_Vector Unk_1166030_Point0(20000.0f, 0.0f, 20000.0f);
const Unk_1166030_Vector Unk_1166030_Point1(2000.0f, 0.0f, 2000.0f);
const Unk_1166030_Vector Unk_1166030_Point2(20000.0f, 0.0f, 19650.0f);

// The corners of a square around Point0.
const Unk_1166030_Vector Unk_1166030_Corners[4] = {{0.0f, 0.0f, 700.0f},
                                                   {0.0f, 0.0f, -1100.0f},
                                                   {-1200.0f, 0.0f, -250.0f},
                                                   {1200.0f, 0.0f, -250.0f}};

// The constants of gflnet3/src/p2p/Unk_Constants.h, with the zero MAC address before the broadcast
// one: this TU's initialiser and the places of its statics have them so.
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

PKMN_SIZE_ASSERT(Ipv4Address, 0x4);
PKMN_SIZE_ASSERT(MacAddress, 0x8);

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

struct Unk_1166030_Route {
    Unk_1166030_Vector start;
    Unk_1166030_Vector end;
};
PKMN_SIZE_ASSERT(Unk_1166030_Route, 0x20);
PKMN_OFFSET_ASSERT(Unk_1166030_Route, end, 0x10);

// The middle of a side of the square, moved 300 away from Point2.
inline Unk_1166030_Vector Unk_1166030_Side(u32 a, u32 b) {
    const float32x4_t place =
        Unk_1166030_Point0.field_0 +
        (Unk_1166030_Corners[a].field_0 + Unk_1166030_Corners[b].field_0) * vdupq_n_f32(0.5f);
    const float32x4_t away =
        Unk_Normalize(place - Unk_1166030_Point2.field_0) * vdupq_n_f32(150.0f);
    return Unk_1166030_Vector(place + away * vdupq_n_f32(2.0f));
}

// The route that starts nearest to a position: it ends at the opposite side.
// 0x7101166030 (Shield 0x7101166060)
void Unk_1166030(void* start, void* end, void* position) {
    static const Unk_1166030_Vector places[4] = {Unk_1166030_Side(0, 2), Unk_1166030_Side(2, 1),
                                                 Unk_1166030_Side(1, 3), Unk_1166030_Side(0, 3)};
    static const Unk_1166030_Route routes[4] = {{places[0], places[2]},
                                                {places[1], places[3]},
                                                {places[2], places[0]},
                                                {places[3], places[1]}};
    const float32x4_t from = *static_cast<const float32x4_t*>(position);
    const Unk_1166030_Route* found = nullptr;
    f32 nearest = FLT_MAX;
    for (const Unk_1166030_Route& route : routes) {
        const float32x4_t d = route.start.field_0 - from;
        const f32 distance = Unk_Sum(d * d);
        if (distance < nearest) {
            nearest = distance;
            found = &route;
        }
    }
    if (found == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    *static_cast<Unk_1166030_Vector*>(start) = found->start;
    *static_cast<Unk_1166030_Vector*>(end) = found->end;
}

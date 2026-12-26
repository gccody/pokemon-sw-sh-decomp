#pragma once
// How nn::pia::nex::NatTraverser starts a NatDetecter: with the job to report to, the job whose state
// tells whether to go on, what it is to fill in, two addresses of the servers and this console's own.
#include "pia/common/Unk_165e060.h"

struct Unk_1655080;
struct Unk_16c9290_Entry;

namespace nn {
namespace pia {
class Unk_1652c70;
struct Unk_1653bb0_flags;
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;
    StationLocation& operator=(const StationLocation& other);

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

nn::pia::Unk_165e060 Unk_16ce030(void* self, Unk_1655080* job, Unk_1655080* owner, Unk_16c9290_Entry* found,
                                 const nn::pia::Unk_1652c70& first, const nn::pia::Unk_1652c70& second,
                                 const nn::pia::Unk_1652c70& own, const nn::pia::transport::StationLocation& location,
                                 const nn::pia::transport::StationLocation& other, bool arg9);
nn::pia::Unk_165e060 Unk_16ce5f0(void* self, Unk_1655080* job, Unk_1655080* owner, Unk_16c9290_Entry* found,
                                 const nn::pia::Unk_1652c70& first, const nn::pia::Unk_1652c70& second,
                                 const nn::pia::Unk_1652c70& own);

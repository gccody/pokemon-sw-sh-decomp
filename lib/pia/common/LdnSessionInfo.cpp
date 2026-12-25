// Scope: common
// local::LdnSessionInfo (RTTI N2nn3pia5local14LdnSessionInfoE, vtable 0x7102459908): what is known
// of a session on the local network, with its network's description (N2nn3pia5local21LdnNetworkDescriptionE)
// and its stations (N2nn3pia5local14LdnStationInfoE). Its small slots are in
// lib/nx_middleware/class/nn_pia_local_LdnSessionInfo.cpp.
#include <string.h>

#include "pia/common/SessionStationInfo.h"
#include "pia/common/Unk_1654a80.h"

// local::LdnNetworkDescription
class Unk_24591a8 {
public:
    Unk_24591a8() { memset(field_8, 0, sizeof(field_8)); }
    virtual ~Unk_24591a8() {}
    virtual void vf2();

    u8 field_8[0x480];
};
PKMN_SIZE_ASSERT(Unk_24591a8, 0x488);

namespace nn {
namespace pia {
namespace common {

// Empties it.
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

}  // namespace common

namespace local {

class LocalSessionInfo {
public:
    // 0x710169ac20, 0x710169ac40
    LocalSessionInfo();
    virtual ~LocalSessionInfo();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;

    u8 field_8[3];
};
PKMN_SIZE_ASSERT(LocalSessionInfo, 0x10);

class LdnStationInfo : public Unk_245fef0 {
public:
    LdnStationInfo() { LdnStationInfo::vf0(); }
    // 0x71016868f0
    void vf0() override;
    // 0x71016861d0, 0x7101686940 (deleting)
    ~LdnStationInfo() override {}

    common::FixedString<32> m_name;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(LdnStationInfo, field_b0, 0xb0);
PKMN_SIZE_ASSERT(LdnStationInfo, 0xb8);

class LdnSessionInfo : public LocalSessionInfo {
public:
    LdnSessionInfo();
    ~LdnSessionInfo() override;
    void vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;
    void vf6() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;
    // 0x7101686410: sets everything to nothing
    void vf10() override;

    Unk_24591a8 field_10;
    LdnStationInfo m_stations[8];
    u8 field_a58[0x188];
};
PKMN_OFFSET_ASSERT(LdnSessionInfo, m_stations, 0x498);
PKMN_SIZE_ASSERT(LdnSessionInfo, 0xbe0);

inline void LdnStationInfo::vf0() {
    Unk_245fef0::vf0();
    m_name.vf3();
    field_b0 = 0;
}

// 0x7101685cb0
LdnSessionInfo::LdnSessionInfo() {
    LdnSessionInfo* self = this;
    self->vf10();
}

// 0x7101686150, 0x71016861e0 (deleting)
LdnSessionInfo::~LdnSessionInfo() {}

}  // namespace local
}  // namespace pia
}  // namespace nn

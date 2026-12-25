// Scope: common
// nn::pia::nex::NexJoinSessionSetting (RTTI
// N2nn3pia3nex21NexJoinSessionSettingE; vtable 0x710245ce88), derived from
// session::JoinSessionSetting (N2nn3pia7session18JoinSessionSettingE; vtable
// 0x710245f4b8), and the common::FixedString<16>
// (N2nn3pia6common11FixedStringILj16EEE) it holds. Member names are
// placeholders (vf<slot>, lib/pia/README.md); the members tools/leafgen.py
// matched are in lib/nx_middleware/class/nn_pia_nex_NexJoinSessionSetting.cpp
// and nn_pia_session_JoinSessionSetting.cpp.
#include "pia/common/Unk_16d34e0.h"

namespace nn {
namespace pia {
namespace session {

class JoinSessionSetting {
public:
    JoinSessionSetting();
    virtual ~JoinSessionSetting();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();  // resets it

    u64 field_8;
    u32 field_10;
    u16 field_14;
};
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_10, 0x10);
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_14, 0x14);
PKMN_SIZE_ASSERT(JoinSessionSetting, 0x18);

}  // namespace session

namespace nex {

class NexJoinSessionSetting : public session::JoinSessionSetting {
public:
    NexJoinSessionSetting();
    ~NexJoinSessionSetting() override;

    void vf8() override;

    Unk_165e060 Unk_16d3750(const Unk_23a2c98* text);  // sets field_18

    common::FixedString<32> field_18;
    common::FixedString<16> field_b8;
    u16 field_118;
    u32 field_11c;
    bool field_120;
    bool field_121;
    bool field_122;
};
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_18, 0x18);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_118, 0x118);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_120, 0x120);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_122, 0x122);
PKMN_SIZE_ASSERT(NexJoinSessionSetting, 0x128);

// 0x71016d34e0
NexJoinSessionSetting::NexJoinSessionSetting()
    : field_118(0), field_11c(0), field_120(false), field_121(true), field_122(true) {
    field_18.vf3();
    field_b8.vf3();
}

// 0x71016d3660 (and 0x71016d3680, deleting)
NexJoinSessionSetting::~NexJoinSessionSetting() {}

// 0x71016d36c0
void NexJoinSessionSetting::vf8() {
    JoinSessionSetting::vf8();
    field_118 = 0;
    field_11c = 0;
    field_120 = false;
    field_121 = true;
    field_122 = true;
    field_18.vf3();
    field_b8.vf3();
}

// 0x71016d3750
Unk_165e060 NexJoinSessionSetting::Unk_16d3750(const Unk_23a2c98* text) {
    if (Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(text)) == 0 ||
        Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(text)) > 32) {
        return Unk_165e060Value<0x10c07>();
    }
    return field_18.vf2(text);
}

}  // namespace nex
}  // namespace pia
}  // namespace nn

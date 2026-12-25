// Scope: common
// nn::pia::nex::NexCreateSessionSetting (RTTI N2nn3pia3nex23NexCreateSessionSettingE),
// derived from session::CreateSessionSetting: its constructor and vf8, which resets it. Member
// names are placeholders; its other functions are in lib/pia/lifted/Unk_16c4560.cpp,
// Unk_16c45e0.cpp and lib/nx_middleware/class/nn_pia_nex_NexCreateSessionSetting.cpp.
#include <string.h>

#include "pia/common/Unk_16d34e0.h"

namespace nn {
namespace pia {

// common::InetAddress
class Unk_1652c70 {
public:
    Unk_1652c70();
    virtual ~Unk_1652c70();

    void Unk_16538d0();  // clears it

    u8 field_8[0x10];
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_1652c70, 0x20);

namespace session {

class CreateSessionSetting {
public:
    CreateSessionSetting();
    virtual ~CreateSessionSetting();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual u32 vf7();
    virtual void vf8();  // resets it
    virtual void vf9();

    u16 field_8;
    u8 field_a;
    u16 field_c;
    u8 field_e;
};
PKMN_SIZE_ASSERT(CreateSessionSetting, 0x10);

}  // namespace session

namespace nex {

class NexCreateSessionSetting : public session::CreateSessionSetting {
public:
    // A time and what it's for.
    struct Period {
        Period() : field_0(0), field_8(0) {}
        void Unk_Clear() {
            field_0 = 0;
            field_8 = 0;
        }

        u64 field_0;
        u32 field_8;
    };

    NexCreateSessionSetting();
    ~NexCreateSessionSetting() override;

    void vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;
    u32 vf6() override;
    u32 vf7() override;
    void vf8() override;
    void vf9() override;

    u64 field_10;
    bool field_18;
    u32 field_1c[6];       // the attributes
    u8 field_34[0x200];    // the application's data
    u32 field_234;         // its size
    u16 field_238;
    u32 field_23c;
    u32 field_240;
    u32 field_244;
    bool field_248;
    common::FixedString<2> field_250;
    Unk_1652c70 field_278;
    u16 field_298;
    u32 field_29c;
    common::FixedString<32> field_2a0;
    u32 field_340;
    common::FixedString<8> field_348[3];
    Period field_408[3];
    common::FixedString<8> field_438;
    common::FixedString<64> field_478;
    common::FixedString<32> field_598;
    u32 field_638;
};
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_234, 0x234);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_250, 0x250);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_278, 0x278);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_348, 0x348);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_408, 0x408);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_438, 0x438);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_598, 0x598);
PKMN_OFFSET_ASSERT(NexCreateSessionSetting, field_638, 0x638);
PKMN_SIZE_ASSERT(NexCreateSessionSetting, 0x640);

// NON_MATCHING: the same stores, but clang joins two of the last strings' lengths otherwise.
// 0x71016c41a0
NexCreateSessionSetting::NexCreateSessionSetting()
    : field_10(0), field_18(false), field_234(0), field_238(0), field_23c(0), field_240(0),
      field_244(0), field_248(false), field_298(0), field_29c(0), field_340(0), field_638(0) {
    field_278.Unk_16538d0();
    field_2a0.vf3();
    field_598.vf3();
    memset(field_1c, 0, sizeof(field_1c));
    memset(field_34, 0, sizeof(field_34));
    for (u32 i = 0; i < 3; i++) {
        field_348[i].Unk_Clear();
        field_408[i].Unk_Clear();
    }
    field_438.Unk_Clear();
    field_478.Unk_Clear();
    field_250.vf3();
}

// 0x71016c4780
void NexCreateSessionSetting::vf8() {
    CreateSessionSetting::vf8();
    field_10 = 0;
    field_18 = false;
    memset(field_34, 0, sizeof(field_34));
    field_234 = 0;
    field_238 = 0;
    field_23c = 0;
    field_240 = 0;
    field_244 = 0;
    field_248 = false;
    field_298 = 0;
    field_29c = 0;
    field_340 = 0;
    field_638 = 0;
    field_278.Unk_16538d0();
    field_2a0.vf3();
    field_598.vf3();
    memset(field_1c, 0, sizeof(field_1c));
    for (u32 i = 0; i < 3; i++) {
        field_348[i].Unk_Clear();
        field_408[i].Unk_Clear();
    }
    field_438.Unk_Clear();
    field_478.Unk_Clear();
    field_250.vf3();
}

}  // namespace nex
}  // namespace pia
}  // namespace nn

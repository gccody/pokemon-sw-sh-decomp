// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_245f510_0 {
    virtual ~Unk_245f510_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23() = 0;
};
struct Unk_245f510 : Unk_245f510_0 {
    ~Unk_245f510();
    u8 _8[0x130];
};
struct Unk_245dd28 : Unk_245f510 {
    ~Unk_245dd28();
    virtual void vf6();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf23();
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245dd28, field_138, 0x138);
struct nn::pia::transport::StationLocation {
    ~StationLocation();
};
struct nn_pia_session_BrowseMatchmakeJob_0 {
    virtual ~nn_pia_session_BrowseMatchmakeJob_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct nn::pia::session::BrowseMatchmakeJob : nn_pia_session_BrowseMatchmakeJob_0 {
    ~BrowseMatchmakeJob();
    u8 _8[0x58];
};
struct Unk_245dfc8 : nn::pia::session::BrowseMatchmakeJob {
    ~Unk_245dfc8();
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245dfc8, field_60, 0x60);
struct nn_pia_common_StepSequenceJob_0 {
    virtual ~nn_pia_common_StepSequenceJob_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct nn::pia::common::StepSequenceJob : nn_pia_common_StepSequenceJob_0 {
    ~StepSequenceJob();
    u8 _8[0x58];
};
struct Unk_245e358 : nn::pia::common::StepSequenceJob {
    ~Unk_245e358();
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245e358, field_60, 0x60);
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
void Unk_1655170_update(u64);

// 0x71016f6480
Unk_245dd28::~Unk_245dd28() {
    reinterpret_cast<nn::pia::transport::StationLocation*>(field_138)->~StationLocation();
}

// 0x7101707be0
Unk_245dfc8::~Unk_245dfc8() {
    Unk_1655170_update(reinterpret_cast<u64>(field_60));
}

// 0x7101710400
Unk_245e358::~Unk_245e358() {
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_60)->~ProtocolCallContext();
}

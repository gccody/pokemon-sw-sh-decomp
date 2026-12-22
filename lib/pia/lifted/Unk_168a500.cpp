// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace local { struct LocalForceDisconnectNetworkJob; } } }
struct nn::pia::local::LocalForceDisconnectNetworkJob {
    ~LocalForceDisconnectNetworkJob();
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalForceDisconnectNetworkJob, field_60, 0x60);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_2459f68 {
    virtual ~Unk_2459f68();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2459f68() {}
};

// 0x710168a500
nn::pia::local::LocalForceDisconnectNetworkJob::~LocalForceDisconnectNetworkJob() {
    new (this) Unk_2459f68;
    field_60 = 0;
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}

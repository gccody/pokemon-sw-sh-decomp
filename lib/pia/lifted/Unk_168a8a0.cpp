// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace local { struct LocalHostMigrationJob; } } }
struct nn::pia::local::LocalHostMigrationJob {
    ~LocalHostMigrationJob();
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalHostMigrationJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalHostMigrationJob, field_78, 0x78);
struct nn::pia::common::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_2459fc8 {
    virtual ~Unk_2459fc8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_2459fc8() {}
};
void Unk_1655170_update(u64);
void Unk_1716390(void*);

// 0x710168a8a0
nn::pia::local::LocalHostMigrationJob::~LocalHostMigrationJob() {
    new (this) Unk_2459fc8;
    void* p0 = field_60;
    if (p0 != nullptr) {
        Unk_1655170_update(reinterpret_cast<u64>(p0));
        Unk_1716390(p0);
    }
    field_78 = 0;
    reinterpret_cast<nn::pia::common::StepSequenceJob*>(this)->~StepSequenceJob();
}

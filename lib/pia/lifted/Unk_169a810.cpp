// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace pead { struct Heap; }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_1655080;
struct Unk_245b408 : nn::pia::common::StepSequenceJob {
    ~Unk_245b408();
    Unk_245b408(u64);
    u64 field_58;
    Unk_1655080* field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_245b408, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245b408, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245b408, field_68, 0x68);
struct Unk_1655080 {
    Unk_1655080();
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x710169a810
Unk_245b408::Unk_245b408(u64 a0) : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_68 = a0;
    void* r0 = operator new(0x30, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_1655080();
    }
    field_60 = static_cast<Unk_1655080*>(r0);
}

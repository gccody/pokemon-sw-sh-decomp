// Scope: common
// common::StepSequenceJob's constructor, destructor and vf2, and the vtable of
// its Step (RTTI N2nn3pia6common15StepSequenceJob4StepE), whose key function
// is its vf2. Step's destructor is inline and empty: StepSequenceJob's D2 only
// tail-calls Job's (common::Job, RTTI N2nn3pia6common3JobE, under the
// placeholder name Unk_1655760 its members have), and Step's own D2 and D0
// are emitted with its vtable. Member names are placeholders (vf<slot>,
// lib/pia/README.md).
// RTTI: N2nn3pia6common15StepSequenceJobE
#include <types.h>

struct Unk_165bb20_result;

namespace nn {
namespace pia {
namespace common {

class Unk_1655760 {
public:
    Unk_1655760();
    virtual ~Unk_1655760();

    virtual void vf2(bool arg);
    virtual void vf3() = 0;

    u8 _8[0x28 - 0x8];
};
PKMN_SIZE_ASSERT(Unk_1655760, 0x28);

// claims nn::pia::common::StepSequenceJob::Step
class StepSequenceJob : public Unk_1655760 {
public:
    typedef Unk_165bb20_result (StepSequenceJob::*StepFunc)();

    StepSequenceJob();
    ~StepSequenceJob() override;

    void vf2(bool arg) override;
    void vf3() override;
    virtual void vf4();
    virtual void vf5();

    class Step {
    public:
        virtual ~Step() {}
        virtual void vf2();

        StepFunc m_Func;
        const char* m_Name;
    };

    Step m_Step;
    bool field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
};
PKMN_OFFSET_ASSERT(StepSequenceJob, m_Step, 0x28);
PKMN_OFFSET_ASSERT(StepSequenceJob, field_48, 0x48);
PKMN_OFFSET_ASSERT(StepSequenceJob, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(StepSequenceJob, field_54, 0x54);
PKMN_SIZE_ASSERT(StepSequenceJob, 0x58);

// 0x710165ba50
// NON_MATCHING: scheduling. The original stores field_48 to field_54 after
// both vptrs; here they fill the wait for the vtables' GOT loads.
StepSequenceJob::StepSequenceJob()
    : m_Step(), field_48(false), field_4c(0), field_50(0), field_54(0) {}

// 0x710165baa0 (D2), 0x710165bac0 (D0)
StepSequenceJob::~StepSequenceJob() {}

// 0x710165baf0
void StepSequenceJob::vf2(bool arg) {
    Unk_1655760::vf2(arg);
    field_48 = false;
}

// 0x710165bc80; Step's D2 (0x710165bab0) and D0 (0x710165bc70) come with its
// vtable
void StepSequenceJob::Step::vf2() {}

}  // namespace common
}  // namespace pia
}  // namespace nn

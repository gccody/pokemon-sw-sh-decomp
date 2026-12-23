// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace session { struct SessionStatusCheckJob; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    nn::pia::Unk_165e060 Unk_16c1910(nn::pia::common::Unk_16c1200::Data*, u8);
    nn::pia::Unk_165e060 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct nn::pia::session::SessionStatusCheckJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    nn::pia::Unk_165e060 Unk_1733f00();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::SessionStatusCheckJob, field_40, 0x40);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual nn::pia::Unk_165e060 vf6();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x60];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
void Unk_17346a0();
void Unk_1733fe0();
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101733f00
nn::pia::Unk_165e060 nn::pia::session::SessionStatusCheckJob::Unk_1733f00() {
    nn::pia::Unk_165e060 l0 = Unk_27fc0a8->field_8->vf6();
    if (l0.m_Value != 0) {
        return l0;
    }
    vf2(1);
    u64 v0 = Unk_27fc0a8->field_70;
    field_30 = v0 == 0 ? reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17346a0)) : reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1733fe0));
    field_38 = 0;
    field_40 = v0 == 0 ? "SessionStatusCheckJob::CheckSessionStatus" : "SessionStatusCheckJob::CheckSessionStatus4JointSession";
    return nn::pia::Unk_165e060Value<0>();
}

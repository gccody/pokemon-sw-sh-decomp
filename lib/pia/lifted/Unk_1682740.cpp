// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalCreateNetworkJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1655080;
struct Unk_1682740_Self_68;
struct Unk_1682740_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::local::LocalCreateNetworkJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    void* field_60;
    Unk_1682740_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1682740_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1682740_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1682740_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1682740_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1682740_Self, field_68, 0x68);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1682740_Self_68 {
    u64 _0[0x80];
    nn::pia::common::Unk_1655760* field_400;
    u8 _408[0x75];
    bool field_47d;
    u8 _47e[0xeb];
    u8 field_569;
    u8 _56a[0x7ed2];
    u8 field_843c;
};
PKMN_OFFSET_ASSERT(Unk_1682740_Self_68, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_1682740_Self_68, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(Unk_1682740_Self_68, field_569, 0x569);
PKMN_OFFSET_ASSERT(Unk_1682740_Self_68, field_843c, 0x843c);
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual nn::pia::Unk_165e060 vf6(void*, u64);
    void Unk_1655850(bool);
};
struct nn::pia::local::LocalCreateNetworkJob {
    void WaitCreateNetwork();
};
nn::pia::Unk_165e060 Unk_1683e00(void*, void*, void*, bool);
void Unk_1655190_update(Unk_1655190*);

// 0x7101682740
nn::pia::Unk_165e060 Unk_1682740(void* a0, void* a1, u64 a2) {
    Unk_1682740_Self* self = static_cast<Unk_1682740_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    Unk_1682740_Self_68* p0 = self->field_68;
    if (p0->field_843c != 0) {
        *(&l0) = Unk_1683e00(p0->field_400, self->field_60, reinterpret_cast<void*>(a2), true);
    } else {
        *(&l0) = p0->field_400->vf6(self->field_60, a2);
    }
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_58 = static_cast<Unk_1655080*>(a1);
    static_cast<Unk_1655080*>(a1)->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_58));
    self->field_68->field_400->Unk_1655850(true);
    Unk_1682740_Self_68* p1 = self->field_68;
    p1->field_47d = false;
    p1->field_569 = 1;
    self->field_30 = &nn::pia::local::LocalCreateNetworkJob::WaitCreateNetwork;
    self->field_40 = "LocalCreateNetworkJob::WaitCreateNetwork";
    return nn::pia::Unk_165e060Value<0>();
}

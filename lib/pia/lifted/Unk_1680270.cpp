// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace ldn { struct SecurityParameter; } }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_1680270_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x480];
};
struct Unk_1682310_Local30 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1682310_Local30, field_0, 0x0);
struct nn::pia::local::LdnProtocol {
    nn::pia::Unk_165e060 Unk_167fab0(const nn::Result&);
};
struct Unk_1682310_Self {
    u32 _0[0x2107];
    u8 field_841c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1682310_Self, field_841c, 0x841c);
u64 Unk_17163e0(void*);
void Unk_1716390(void*);
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* GetSecurityParameter(nn::ldn::SecurityParameter*); }}

// 0x7101680270
void Unk_1680270(void* a0, void* a1) {
    Unk_1680270_Arg1* p1_ = static_cast<Unk_1680270_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    u64 r0 = Unk_17163e0(p1_);
    if (r0 >= 0x488) {
        Unk_1680270_Arg1* p0 = p1_;
        u64 v0 = 0;
        do {
            p0->vf6();
            p0 = p0 + 1;
            v0 = v0 + 1;
        } while (v0 < r0 / 1160);
    }
    Unk_1716390(p1_);
}

// 0x7101682310
nn::pia::Unk_165e060 Unk_1682310(void* a0) {
    Unk_1682310_Self* self = static_cast<Unk_1682310_Self*>(a0);
    nn::pia::local::LdnProtocol* r0 = nn::ldn::GetSecurityParameter(reinterpret_cast<nn::ldn::SecurityParameter*>(self->field_841c));
    Unk_1682310_Local30 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    nn::pia::Unk_165e060 l1 = r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    if (l1.m_Value != 0) {
        return l1;
    }
    return nn::pia::Unk_165e060Value<0>();
}

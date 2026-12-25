// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16928b0;
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_1683050_Local58 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1683050_Local58, field_0, 0x0);
struct Unk_1655080;
struct Unk_1683050_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 _60[0x10];
    nn::pia::local::LdnProtocol* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1683050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1683050_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1683050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1683050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1683050_Self, field_70, 0x70);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct nn::pia::local::LdnProtocol {
    nn::pia::Unk_165e060 Unk_167fab0(const nn::Result&);
};
nn::pia::Unk_165e060 Unk_167fcb0(void*);
namespace nn { namespace ldn { u32 GetState(); }}
namespace nn { namespace ldn { u32 DestroyNetwork(); }}
void Unk_16822d0(void*);
nn::pia::Unk_165e060 Unk_16807f0(u64);
void Unk_16928b0_set(Unk_16928b0*, u32);
void Unk_1655290(Unk_1655080*);

struct Unk_1683050_Result { u16 field_0; u16 field_2; Unk_1683050_Result(u32 a, u32 b) : field_0(a), field_2(b) {} };
// lib/pia/Unk_1687ae0.cpp has its steps.
namespace nn { namespace pia { namespace local {
class LdnBackgroundProcessJob {
public:
    Unk_1683050_Result WaitDisconnected();
};
} } }
template <typename T>
inline void Unk_SetStep(T* job, Unk_1683050_Result (nn::pia::local::LdnBackgroundProcessJob::*step)(), const char* name) {
    reinterpret_cast<Unk_1683050_Result (nn::pia::local::LdnBackgroundProcessJob::*&)()>(job->field_30) = step;
    job->field_40 = name;
}
// 0x7101683050
Unk_1683050_Result Unk_1683050(void* a0) {
    Unk_1683050_Self* self = static_cast<Unk_1683050_Self*>(a0);
    Unk_1683050_Result result(0, 0);
    nn::pia::Unk_165e060 l0((0));
        nn::pia::Unk_165e060 l1((nn::pia::Unk_165e060Value<0>()));
        *(&l0) = Unk_167fcb0(self->field_70);
        if (l0.m_Value != 0 && l1.m_Value == 0) {
            *(&l1) = l0;
        }
        if (nn::ldn::GetState() == 3) {
            Unk_1683050_Local58 l2;
            l2.field_0 = nn::ldn::DestroyNetwork();
            *(&l0) = self->field_70->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l2));
            if (l0.m_Value != 0 && l1.m_Value == 0) {
                *(&l1) = l0;
            }
        }
        nn::pia::local::LdnProtocol* p0 = self->field_70;
        Unk_16822d0(p0);
        *(&l0) = Unk_16807f0(reinterpret_cast<u64>(p0));
        if (l0.m_Value != 0 && l1.m_Value == 0) {
            *(&l1) = l0;
        }
        Unk_16928b0_set(reinterpret_cast<Unk_16928b0*>(self->field_70), 0);
        Unk_1655080* p1 = self->field_58;
        if (p1->field_28 != 0) {
            Unk_1655290(p1);
            self->field_58 = nullptr;
            result = Unk_1683050_Result(1, 0); return result;
        }
        if (l1.m_Value != 0) {
            p1->Unk_1655220(l1);
            self->field_58 = nullptr;
            result = Unk_1683050_Result(1, 0); return result;
        }
        Unk_SetStep(self, &nn::pia::local::LdnBackgroundProcessJob::WaitDisconnected, "LdnBackgroundProcessJob::WaitDisconnected");
        result = Unk_1683050_Result(4, 15); return result;
}

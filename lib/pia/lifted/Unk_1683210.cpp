// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace ldn { struct NetworkConfig; } }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_1683210_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x248];
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_1683210_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1683210_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1683210_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1683210_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1683210_Self, field_298, 0x298);
struct Unk_1683210_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1683210_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1683210_Arg2, field_8, 0x8);
struct Unk_1683bb0_Local30 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1683bb0_Local30, field_0, 0x0);
struct nn::pia::local::LdnProtocol {
    nn::pia::Unk_165e060 Unk_167fab0(const nn::Result&);
};
struct Unk_1683bb0_Self {
    u64 _0[0xe];
    nn::pia::local::LdnProtocol* field_70;
    u8 _78[0x278];
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1683bb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1683bb0_Self, field_2f0, 0x2f0);
struct Unk_1684360_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x248];
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_1684360_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684360_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684360_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684360_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1684360_Self, field_298, 0x298);
struct Unk_1684360_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1684360_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1684360_Arg2, field_8, 0x8);
nn::pia::Unk_165e060 Unk_1683320(void*);
nn::pia::Unk_165e060 Unk_1687700(void*, void*, u32);
void Unk_16833d0(void*);
namespace nn { namespace ldn { u32 GetNetworkConfig(nn::ldn::NetworkConfig*); }}
void Unk_1684470(void*);

// 0x7101683210
nn::pia::Unk_165e060 Unk_1683210(void* a0, void* a1, void* a2) {
    Unk_1683210_Self* self = static_cast<Unk_1683210_Self*>(a0);
    Unk_1683210_Arg2* p2_ = static_cast<Unk_1683210_Arg2*>(a2);
    u64 v0 = p2_->field_0;
    u64 v1 = p2_->field_8;
    self->field_290 = v0;
    self->field_298 = v1;
    nn::pia::Unk_165e060 l0((0));
    *(&l0) = Unk_1683320(self);
    if (l0.m_Value != 0) {
        return l0;
    }
    *(&l0) = Unk_1687700(self, a1, 7);
    if (l0.m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16833d0));
    self->field_38 = 0;
    self->field_40 = "LdnBackgroundProcessJob::ScanNetwork";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101683bb0
nn::pia::Unk_165e060 Unk_1683bb0(void* a0) {
    Unk_1683bb0_Self* self = static_cast<Unk_1683bb0_Self*>(a0);
    Unk_1683bb0_Local30 l0;
    l0.field_0 = nn::ldn::GetNetworkConfig(reinterpret_cast<nn::ldn::NetworkConfig*>(self->field_2f0));
    nn::pia::Unk_165e060 l1 = self->field_70->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    if (l1.m_Value != 0) {
        return l1;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101684360
nn::pia::Unk_165e060 Unk_1684360(void* a0, void* a1, void* a2) {
    Unk_1684360_Self* self = static_cast<Unk_1684360_Self*>(a0);
    Unk_1684360_Arg2* p2_ = static_cast<Unk_1684360_Arg2*>(a2);
    u64 v0 = p2_->field_0;
    u64 v1 = p2_->field_8;
    self->field_290 = v0;
    self->field_298 = v1;
    nn::pia::Unk_165e060 l0((0));
    *(&l0) = Unk_1683320(self);
    if (l0.m_Value != 0) {
        return l0;
    }
    *(&l0) = Unk_1687700(self, a1, 7);
    if (l0.m_Value != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1684470));
    self->field_38 = 0;
    self->field_40 = "LdnBackgroundProcessJob::ScanNetworkPrivate";
    return nn::pia::Unk_165e060Value<0>();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1654e50_arg1;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct MonitoringDataSendJob; } } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_27fa8b8_Data {
    u32 _0[0xb];
    u32 field_2c;
    u32 field_30;
    u8 _34[0x32c];
    u32 field_360;
    u32 field_364;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_364, 0x364);
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
struct nn::pia::Unk_1652c70 {
    bool Unk_1652f60() const;
};
struct Unk_1654190_Self {
    u32 _0[0x7];
    u32 field_1c;
    u8 field_20[0x548];
    u8 field_568;
    u8 _569[0x7];
    u8 field_570[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1654190_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1654190_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1654190_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1654190_Self, field_570, 0x570);
struct nn::pia::common::MonitoringDataSendJob {
    nn::pia::Unk_165e060 Unk_1654e50(Unk_1654e50_arg1*);
};
u32 Unk_1654cb0();
u32 Unk_1654ce0_get();
u64 Unk_1654d50();
u32 Unk_1654d80_get();
void Unk_1654a20();
void Unk_1654cf0();
u32 Unk_16542a0(void*, u32, bool);
nn::pia::Unk_165e060 Unk_1654720(Unk_1654e50_arg1*);
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x7101654190
void Unk_1654190(void* a0, u32 a1) {
    Unk_1654190_Self* self = static_cast<Unk_1654190_Self*>(a0);
    Unk_27fa8b8.field_2c = Unk_1654cb0();
    Unk_27fa8b8.field_30 = Unk_1654ce0_get();
    if (Unk_1654d50() != 0) {
        Unk_27fa8b8.field_360 = Unk_1654d50();
        Unk_27fa8b8.field_364 = Unk_1654d80_get();
    }
    Unk_1654a20();
    Unk_1654cf0();
    if (reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_20)->Unk_16559c0()) {
        return;
    }
    if (!reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_570)->Unk_1652f60()) {
        return;
    }
    u32 r0 = Unk_16542a0(self, a1, false);
    u32 v0;
    if (r0 == 1) {
        v0 = Unk_16542a0(self, a1, true);
    } else {
        v0 = r0;
    }
    if (v0 != 0) {
        return;
    }
    self->field_1c = a1;
    if (a1 == 0) {
        self->field_568 = 1;
    }
    nn::pia::Unk_165e060 l0 = Unk_1654720(reinterpret_cast<Unk_1654e50_arg1*>(self));
    if (l0.m_Value == 0) {
        return;
    }
    {
        nn::pia::Unk_165e060 l1 = reinterpret_cast<nn::pia::common::MonitoringDataSendJob*>(reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_20))->Unk_1654e50(reinterpret_cast<Unk_1654e50_arg1*>(self));
    }
    if (l0.m_Value != 0) {
        return;
    }
    reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_20)->Unk_1655850(false);
}

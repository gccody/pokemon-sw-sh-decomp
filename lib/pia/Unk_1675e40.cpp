// Scope: common
// nn::pia::lan's LanMatchmakeUpdateJob: the socket that answers those looking for a session.
#include <pia/NexMatchJobs.h>
#include <pia/common/Unk_165fb10.h>

nn::pia::Unk_165e060 Unk_165af90(void* socket, u8 a, u32 b, u32 c);  // opens a socket
nn::pia::Unk_165e060 Unk_165b040(void* socket);                      // closes it
nn::pia::Unk_165e060 Unk_165b0f0(void* socket, void* address, u32 a, bool b);  // binds it
Unk_JobResult Unk_1675fd0(void* a0);

// RTTI: N2nn3pia3lan21LanMatchmakeUpdateJobE
struct Unk_1675e40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(bool a);

    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0xd21];  // the socket and what it receives
    bool field_d81;
    u8 _d82[6];
    Unk_1655080 field_d88;
    u8 _db4[0xc];
    bool field_dc0;
    u8 _dc1[7];
    u64 field_dc8;
};
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_d81, 0xd81);
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_d88, 0xd88);
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_dc0, 0xdc0);
PKMN_OFFSET_ASSERT(Unk_1675e40_Self, field_dc8, 0xdc8);

// 0x7101675e40
// NON_MATCHING: the original loads the result again before the second check, and stores the last
// result before taking the address of what follows it.
nn::pia::Unk_165e060 Unk_1675e40(void* a0, u8 a1, u16* port) {
    auto* self = static_cast<Unk_1675e40_Self*>(a0);
    nn::pia::Unk_165e060 result = Unk_165af90(self->field_60, a1, 2, 0x11);
    if (result.m_Value != 0) return nn::pia::Unk_165e060Value<0x10c08>();
    nn::pia::Unk_1652c70 address;
    address.field_18 = 30000;
    result = Unk_165b0f0(self->field_60, &address, 0, true);
    if (result.m_Value == 0) {
        if (port != nullptr) *port = 30000;
    } else if (result.m_Value != 0) {
        Unk_165b040(self->field_60);
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_d88.Unk_1655110();
    self->field_dc0 = true;
    self->field_d81 = false;
    self->field_dc8 = 0;
    self->vf2(true);
    Unk_SetStep(self, &Unk_1675fd0, "LanMatchmakeUpdateJob::Update");
    return nn::pia::Unk_165e060Value<0>();
}

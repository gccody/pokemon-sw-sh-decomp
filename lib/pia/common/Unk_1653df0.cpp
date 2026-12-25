// Scope: common
// The constructor of what's behind Unk_27f9db8 (lib/pia/common/Unk_1653f70.cpp creates it):
// Pia's monitoring, which sends what it gathered to a server. Placeholder names.
#include "pia/common/Unk_1654a80.h"
#include "pia/common/Unk_1716330.h"

class Unk_1653df0 {
public:
    Unk_1653df0();

    void* m_Buffers[3];  // the data as it's gathered, encoded and sent
    u32 field_18;
    u32 field_1c;
    nn::pia::common::MonitoringDataSendJob m_SendJob;
    nn::pia::common::MonitoringServerAddressResolveJob m_ResolveJob;
    bool field_568;
    nn::pia::Unk_1652c70 m_Address;  // the server's
    u16 field_590;
    u8 _592[0xe];
};
PKMN_OFFSET_ASSERT(Unk_1653df0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1653df0, m_SendJob, 0x20);
PKMN_OFFSET_ASSERT(Unk_1653df0, m_ResolveJob, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1653df0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_1653df0, m_Address, 0x570);
PKMN_OFFSET_ASSERT(Unk_1653df0, field_590, 0x590);
PKMN_SIZE_ASSERT(Unk_1653df0, 0x5a0);

// 0x7101653df0
Unk_1653df0::Unk_1653df0() : field_18(0), field_1c(4), field_568(false), field_590(0) {
    m_Buffers[0] = Unk_NewCleared(0x720, 0x20);
    m_Buffers[1] = Unk_NewCleared(0x760, 0x20);
    m_Buffers[2] = Unk_NewCleared(0x2750, 0x20);
    m_Address.Unk_16538d0();
}

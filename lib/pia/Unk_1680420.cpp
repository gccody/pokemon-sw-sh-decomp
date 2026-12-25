// Scope: common
// Pia: a list of eight addresses of stations (0x83bc in its class).
#include <types.h>

struct Unk_1680420_Address {
    void Set(const Unk_1680420_Address& other) {
        m_Id = other.m_Id;
        u32 host = other.m_Host;
        m_Port = other.m_Port;
        m_Host = host;
    }

    u32 m_Id;
    u32 m_Host;
    u16 m_Port;
};
PKMN_SIZE_ASSERT(Unk_1680420_Address, 0xc);

struct Unk_1680420_Station {
    u8 _0[0x28];
    Unk_1680420_Address m_Address;
    u8 _34[0xc];
};
PKMN_SIZE_ASSERT(Unk_1680420_Station, 0x40);

struct Unk_1680420_Stations {
    u8 _0[0x80];
    Unk_1680420_Station m_Items[1];
};

class Unk_1680420 {
public:
    bool Unk_1693ca0(u8 index);
    bool Unk_1680420_Add(u8 index);

    u8 _0[0x308];
    Unk_1680420_Stations* m_Stations;
    u8 _310[0x80ac];
    Unk_1680420_Address m_Addresses[8];
};
PKMN_OFFSET_ASSERT(Unk_1680420, m_Addresses, 0x83bc);

// NON_MATCHING: the host goes through w11, in the original through w10.
// 0x7101680420: keeps a station's address, unless it's there already.
bool Unk_1680420::Unk_1680420_Add(u8 index) {
    bool result = Unk_1693ca0(index);
    const Unk_1680420_Address& address = m_Stations->m_Items[index].m_Address;
    for (int i = 0; i < 8; ++i) {
        if (m_Addresses[i].m_Id == address.m_Id) {
            return result;
        }
    }
    for (int i = 0; i < 8; ++i) {
        if (m_Addresses[i].m_Id == 0) {
            m_Addresses[i].Set(address);
            break;
        }
    }
    return result;
}

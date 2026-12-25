// Scope: common
// NEX: a connection made to a station and a packet sent to one, from the port its transport uses.
#include <map>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>

struct Unk_27f3b38_t {
    u8 _0[0x140];
    u64 field_140;
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

// The calling thread's instance's value (an inline helper).
template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

class Unk_1601d60_Result;
struct Unk_1602160_Result {
    u8 _0[0xa0];
    u32 field_a0;  // how many use it
};
struct Unk_1602160_Port {
    u8 _0[0x128];
    u16 field_128;
};
struct Unk_1602160_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0xc];
    Unk_1602160_Port* field_18;
    bool field_20;
    std::map<u32, u16, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u16>>> field_28;  // the ports

    u16 Unk_GetPort(u32 transport) {
        u16 port = field_28[transport];
        return port != 0 ? port : field_18->field_128;
    }
};
PKMN_OFFSET_ASSERT(Unk_1602160_Self, field_28, 0x28);

Unk_1601d60_Result* Unk_1601d60(void* self, void* url, u32 a2, bool a3);

// 0x7101602160
Unk_1602160_Result* Unk_1602160(Unk_1602160_Self* self, void* url) {
    Unk_ScopedCoreLock lock;
    u32 key = Unk_GetValue(Unk_27f3b38[self->field_8]).field_140;
    u16 port = self->Unk_GetPort(key);
    Unk_1602160_Result* result = reinterpret_cast<Unk_1602160_Result*>(Unk_1601d60(self, url, port, true));
    if (result != nullptr) ++result->field_a0;
    return result;
}

// A packet (the class's own size: 0x238).
class Unk_2451a60 : public nn::nex::RefCountedObject {
public:
    Unk_2451a60(u64, u32, u32, u64, u32);
    ~Unk_2451a60() override;

    u8 _d[0x133];
    u8 field_140[0xa8];  // where it goes (its address first)
    u32 field_1e8;       // the transport
    u8 _1ec[0x4c];
};
PKMN_OFFSET_ASSERT(Unk_2451a60, field_1e8, 0x1e8);
PKMN_SIZE_ASSERT(Unk_2451a60, 0x238);

u64 Unk_15ea560(void* url, u64 name, u64 value);
bool Unk_15fcb00(void* self, u32 port, u32 a2, Unk_2451a60* packet, u64 a4);

// 0x7101603a90
Unk_15bbc10 Unk_1603a90(Unk_1602160_Self* self, nn::nex::StationURL* url, u64 data) {
    u32 code;
    url->Parse();
    if (!url->field_6a) {
        code = 0x80050003;
        return Unk_15bbc10(code);
    }
    u32 transport = Unk_15ea560(url, reinterpret_cast<u64>("Tpt"), 0xffffffffu);
    if (transport == 0xffffffff) transport = Unk_GetValue(Unk_27f3b38[self->field_8]).field_140;
    if (data == 0) {
        code = 0x8001000a;
        return Unk_15bbc10(code);
    }
    Unk_2451a60* packet = new Unk_2451a60(0, 5, 0, data, 0);
    url->Parse();
    Unk_1618200(packet->field_140, url->m_address);
    packet->field_1e8 = transport;
    bool sent = Unk_15fcb00(self, self->Unk_GetPort(transport), self->field_20, packet, 0);
    packet->Release();
    if (!sent) {
        code = 0x80050007;
        return Unk_15bbc10(code);
    }
    code = 0x10001;
    return Unk_15bbc10(code);
}

// Scope: common
// Pia's packet senders: a message to one station.
#include <pia/Unk_16aa050.h>

using nn::pia::Unk_165fb30;

// To one station, for the stations of a mask.
// 0x71016c34a0
bool Unk_16c34a0(void* a0, u8 station, u32 stations, u32 total, u32 limit, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    if (stations == 0) return true;
    Unk_16aa1b0_Packet* found = nullptr;
    if (!b) {
        for (Unk_16aa1b0_Iterator it(self->field_30); !it.Unk_IsEnd(); it.Unk_Next()) {
            Unk_16aa1b0_Packet* p = it.Unk_Get();
            if (!Unk_173c950(self, p, c, limit, d)) continue;
            if (p->field_5ec != station) continue;
            found = p;
            break;
        }
    }
    Unk_16aa1b0_Packet* packet = found;
    if (packet == nullptr) {
        Unk_165fb30 address;
        if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->Unk_174b020(&address, station).m_Value != 0) return false;
        packet = static_cast<Unk_16aa1b0_Packet*>(Unk_16aaaf0(self, station, 1 << station, reinterpret_cast<u64>(&address), b, c, d));
        if (packet == nullptr) return false;
    }
    const u64 place = Unk_173ca60(reinterpret_cast<u64>(self), packet, total);
    Unk_173eed0(self->field_38, reinterpret_cast<u64>(packet), place, stations, a, true, true);
    self->field_1040 |= stations;
    return true;
}

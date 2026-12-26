// Scope: common
// Pia's packet senders: a message to one station.
#include <pia/Unk_16aa050.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165fb30;

struct Unk_16a8370;
struct Unk_16bfb90_Self;
extern void* Unk_27fb2d8;
Unk_16bfb90_Self* Unk_16a8370_get(const Unk_16a8370*);
Unk_165e060 Unk_16bfb90(const Unk_16bfb90_Self*, u8, u8, u8*);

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

// To one station or all of them, through the station that relays to it.
// 0x71016c3290
void* Unk_16c3290(void* a0, void* data, u8 station, u32 size, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    if (self->field_30 == nullptr || self->field_fd8 != 0) return nullptr;
    const u32 total = (size + 0x1b) & ~3u;
    if (total > self->field_10) return nullptr;
    const u32 limit = self->field_14 - total;
    self->vf21();
    Unk_173eb50_set(reinterpret_cast<Unk_173eb50*>(self->field_38), self->field_8);
    Unk_173eb60(self->field_38, data, size, false, b);
    if (station == 0xfe) {
        Unk_16aa1b0(self, total, limit, a, b, c, d);
    } else {
        if (station > 0x1f || self->field_1038 == 0xfd) return nullptr;
        if (Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)) != nullptr) {
            u8 next;
            if (Unk_16bfb90(Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)), self->field_1038, station, &next).m_Value != 0 || next == self->field_1038 || next == 0xfd) return nullptr;
            if (next == station) {
                Unk_16aa380(self, 1 << station, total, limit, a, b, c, d);
            } else {
                Unk_16c34a0(self, next, 1 << station, total, limit, a, b, c, d);
            }
        } else {
            Unk_16aa380(self, 1 << station, total, limit, a, b, c, d);
        }
    }
    return self->field_fd8 == 0 ? nullptr : self->field_38;
}

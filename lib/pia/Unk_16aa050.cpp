// Scope: common
// Pia's packet senders (transport): each puts a message for one station, some
// stations or all of them into a packet that's being filled, or a new one.
#include <pia/Unk_16aa050.h>

using nn::pia::Unk_165fb30;

// A new packet for a station.
// 0x71016aaaf0
void* Unk_16aaaf0(void* a0, u8 station, u32 stations, u64 address, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    nn::pia::transport::Station* target = nullptr;
    u8 v0 = 0;
    if (self->field_1038 <= 0x1f) {
        if (station <= 0x1f) {
            target = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(station);
            if (target != nullptr && d) {
                v0 = target->field_78;
                if (v0 == 0) {
                    target->vf3(Unk_173bb10_Event(0x4000000000));
                    return nullptr;
                }
            }
        }
    } else {
        v0 = 1;
    }
    auto* packet = static_cast<Unk_16aa1b0_Packet*>(Unk_173c9c0(self, address, b, c));
    if (packet == nullptr) return nullptr;
    const u16 id = target != nullptr ? target->field_58.Unk_17490f0() : 0;
    packet->field_5ec = station;
    packet->field_5f0 = stations;
    packet->field_e = id;
    packet->field_d = v0;
    self->field_1040 |= stations;
    return packet;
}

// 0x71016aa050
void* Unk_16aa050(void* a0, void* data, u8 station, u32 size, bool a, bool b, bool c, bool d) {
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
        Unk_16aa380(self, 1 << station, total, limit, a, b, c, d);
    }
    return self->field_fd8 == 0 ? nullptr : self->field_38;
}

// To all stations.
// 0x71016aa1b0
bool Unk_16aa1b0(void* a0, u32 total, u32 limit, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    Unk_16aa1b0_Packet* packet = nullptr;
    if (!b) {
        for (Unk_16aa1b0_Iterator it(self->field_30); !it.Unk_IsEnd(); it.Unk_Next()) {
            Unk_16aa1b0_Packet* p = it.Unk_Get();
            if (!Unk_173c950(self, p, c, limit, d)) continue;
            if (p->field_5ec != 0xfe) continue;
            packet = p;
            break;
        }
    }
    if (packet == nullptr) {
        Unk_165fb30 address(*reinterpret_cast<const Unk_165fb30*>(
            static_cast<u8*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))) + 0x108));
        const u8 own = self->field_1038;
        packet = static_cast<Unk_16aa1b0_Packet*>(Unk_173c9c0(self, reinterpret_cast<u64>(&address), b, c));
        if (packet == nullptr) return false;
        const bool noStation = own > 0x1f;
        packet->field_5ec = 0xfe;
        packet->field_5f0 = 0;
        packet->field_e = 0;
        packet->field_d = noStation;
    }
    const u64 place = Unk_173ca60(reinterpret_cast<u64>(self), packet, total);
    Unk_173eed0(self->field_38, reinterpret_cast<u64>(packet), place, 0, a, true, false);
    return true;
}

// To the stations of a mask.
// 0x71016aa800
bool Unk_16aa800(void* a0, u32 stations, u32 total, u32 limit, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    if (stations == 0) return true;
    Unk_16aa1b0_Packet* packet = nullptr;
    if (!b) {
        for (Unk_16aa1b0_Iterator it(self->field_30); !it.Unk_IsEnd(); it.Unk_Next()) {
            Unk_16aa1b0_Packet* p = it.Unk_Get();
            if (!Unk_173c950(self, p, c, limit, d)) continue;
            if (p->field_5ec != 0xff) continue;
            packet = p;
            break;
        }
    }
    if (packet == nullptr) {
        Unk_165fb30 address;
        const u8 own = self->field_1038;
        packet = static_cast<Unk_16aa1b0_Packet*>(Unk_173c9c0(self, reinterpret_cast<u64>(&address), b, c));
        if (packet == nullptr) return false;
        const bool noStation = own > 0x1f;
        packet->field_5ec = 0xff;
        packet->field_5f0 = stations;
        packet->field_e = 0;
        packet->field_d = noStation;
        self->field_1040 |= stations;
    }
    const u64 place = Unk_173ca60(reinterpret_cast<u64>(self), packet, total);
    Unk_173eed0(self->field_38, reinterpret_cast<u64>(packet), place, stations, a, true, false);
    return true;
}

// 0x71016aa9d0
void* Unk_16aa9d0(void* a0, void* data, u32 stations, u32 size, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    if (self->field_30 == nullptr || self->field_fd8 != 0) return nullptr;
    const u32 total = (size + 0x1b) & ~3u;
    if (total > self->field_10) return nullptr;
    const u64 v0 = self->field_8;
    const u32 v1 = self->field_14;
    self->vf21();
    if (self->field_1038 == 0xfd) return nullptr;
    const u32 limit = v1 - total;
    Unk_173eb50_set(reinterpret_cast<Unk_173eb50*>(self->field_38), v0);
    Unk_173eb60(self->field_38, data, size, false, b);
    Unk_16aa380(self, stations, total, limit, a, b, c, d);
    return self->field_fd8 == 0 ? nullptr : self->field_38;
}

// To the stations of a mask: packets that are for some of them are filled up,
// and new ones are made for the others.
// 0x71016aa380
bool Unk_16aa380(void* a0, u32 stations, u32 total, u32 limit, bool a, bool b, bool c, bool d) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    if (stations == 0) return true;
    Unk_16aa1b0_Ring* ring = self->field_30;
    s32 i = ring->field_8;
    if (b) i = ring->field_c;
    while (stations != 0) {
        Unk_16aa1b0_Packet* packet;
        u32 part;
        if (i == ring->field_c) {
            const s32 last = Unk_171b0c0(stations, self->field_fe8);
            part = stations;
            if (last >= 0) part = stations & ~(~0u << (last + 1));
            stations &= ~part;
            const u32 count = Unk_171b080(part);
            Unk_165fb30 address;
            u8 station;
            if (count == 1) {
                station = Unk_171b080((part & -part) - 1);
                if (Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->Unk_174b020(&address, station).m_Value != 0) continue;
            } else {
                address.Unk_165fb70();
                station = 0xfd;
            }
            bool ready = true;
            u8 v0 = 0;
            nn::pia::transport::Station* target = nullptr;
            if (self->field_1038 <= 0x1f) {
                if (station <= 0x1f) {
                    target = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(station);
                    if (target != nullptr && d) {
                        v0 = target->field_78;
                        if (v0 == 0) {
                            target->vf3(Unk_173bb10_Event(0x4000000000));
                            ready = false;
                        }
                    }
                }
            } else {
                v0 = 1;
            }
            packet = ready ? static_cast<Unk_16aa1b0_Packet*>(Unk_173c9c0(self, reinterpret_cast<u64>(&address), b, c)) : nullptr;
            if (packet == nullptr) return false;
            const u16 id = target != nullptr ? target->field_58.Unk_17490f0() : 0;
            packet->field_5ec = station;
            packet->field_5f0 = part;
            packet->field_e = id;
            packet->field_d = v0;
            self->field_1040 |= part;
            i = i + 1 >= static_cast<s32>(ring->field_0->field_0) ? 0 : i + 1;
        } else {
            packet = ring->field_0->Unk_At(i);
            i = i + 1 >= static_cast<s32>(ring->field_0->field_0) ? 0 : i + 1;
            if (!Unk_173c950(self, packet, c, limit, d)) continue;
            part = packet->field_5f0;
            if (part == 0) continue;
            if ((part & stations) != part) continue;
            stations &= ~part;
        }
        const u64 place = Unk_173ca60(reinterpret_cast<u64>(self), packet, total);
        Unk_173eed0(self->field_38, reinterpret_cast<u64>(packet), place, part, a, true, false);
    }
    return true;
}

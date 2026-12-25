// Scope: common
// Pia's packet senders: a message to an address, and a new packet for one.
#include <pia/Unk_16aa050.h>

using nn::pia::Unk_165fb30;

// To an address.
// 0x710173c720
void* Unk_173c720(void* a0, void* data, u64 a2, u32 size, bool a, bool b, bool c) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    const auto* address = reinterpret_cast<const Unk_165fb30*>(a2);
    if (!address->Unk_165fd30()) return nullptr;
    if (self->field_30 == nullptr || self->field_fd8 != 0) return nullptr;
    const u32 total = (size + 0x1b) & ~3u;
    if (total > self->field_10) return nullptr;
    Unk_16aa1b0_Packet* packet = nullptr;
    if (!b) {
        const u32 limit = self->field_14 - total;
        for (Unk_16aa1b0_Iterator it(self->field_30); !it.Unk_IsEnd(); it.Unk_Next()) {
            Unk_16aa1b0_Packet* p = it.Unk_Get();
            if (p->field_621) continue;
            if (self->field_18 != 0 && (p->field_622 != 0) != c) continue;
            if (p->field_5e8 > limit) continue;
            if (!p->field_624) continue;
            if (!reinterpret_cast<const Unk_165fb30*>(p->field_5f8)->Unk_165fd40(*address)) continue;
            packet = p;
            break;
        }
    }
    if (packet == nullptr) {
        packet = static_cast<Unk_16aa1b0_Packet*>(Unk_173bb80(reinterpret_cast<Unk_173bd40*>(self->field_30)));
        if (packet == nullptr) {
            self->field_30->Unk_173bb30(0x2000000000);
            return nullptr;
        }
        reinterpret_cast<nn::pia::Unk_1660390*>(packet)->Unk_1660440();
        *reinterpret_cast<Unk_165fb30*>(packet->field_5f8) = *address;
        packet->field_621 = b ? 1 : 0;
        packet->field_622 = c ? 1 : 0;
    }
    u32* place = static_cast<u32*>(reinterpret_cast<nn::pia::Unk_1660390*>(packet)->Unk_1660540(total));
    place[total / 4 - 1] = 0;
    self->vf21();
    Unk_173eb50_set(reinterpret_cast<Unk_173eb50*>(self->field_38), self->field_8);
    Unk_173eb60(self->field_38, data, size, false, b);
    Unk_173eed0(self->field_38, reinterpret_cast<u64>(packet), reinterpret_cast<u64>(place), 0, a, true, false);
    return self->field_38;
}

// A new packet for an address.
// 0x710173c9c0
void* Unk_173c9c0(void* a0, u64 a1, bool b, bool c) {
    auto* self = static_cast<Unk_16aa1b0_Self*>(a0);
    const auto* address = reinterpret_cast<const Unk_165fb30*>(a1);
    auto* packet = static_cast<Unk_16aa1b0_Packet*>(Unk_173bb80(reinterpret_cast<Unk_173bd40*>(self->field_30)));
    if (packet == nullptr) {
        self->field_30->Unk_173bb30(0x2000000000);
        return nullptr;
    }
        reinterpret_cast<nn::pia::Unk_1660390*>(packet)->Unk_1660440();
        *reinterpret_cast<Unk_165fb30*>(packet->field_5f8) = *address;
        packet->field_621 = b ? 1 : 0;
        packet->field_622 = c ? 1 : 0;
    return packet;
}

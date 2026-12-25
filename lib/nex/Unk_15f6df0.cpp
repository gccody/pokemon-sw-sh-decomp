// Scope: common
// NEX: a packet that came before its turn, kept by its sequence ID until the ones before it have come.
#include <map>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>

// A sequence ID, which starts again from 0 after 0xffff: the order is by the difference.
class Unk_2452af8 : public nn::nex::RootObject {
public:
    Unk_2452af8(const Unk_2452af8& other) : field_8(other.field_8) {}
    ~Unk_2452af8() override {}

    bool operator==(const Unk_2452af8& other) const { return field_8 == other.field_8; }
    bool operator<(const Unk_2452af8& other) const { return static_cast<s16>(other.field_8 - field_8) > 0; }

    u16 field_8;
};

struct Unk_15f6df0_Packet : nn::nex::RefCountedObject {
    u8 _10[0x58];
    Unk_2452af8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15f6df0_Packet, field_68, 0x68);

struct Unk_15f6df0_Self {
    u64 field_0;
    std::map<Unk_2452af8, Unk_15f6df0_Packet*, std::less<Unk_2452af8>,
             nn::nex::MemAllocator<std::pair<const Unk_2452af8, Unk_15f6df0_Packet*>>>
        field_8;
    Unk_2452af8 field_20;  // the ID that comes next
};
PKMN_OFFSET_ASSERT(Unk_15f6df0_Self, field_20, 0x20);

// 0x71015f6df0
void Unk_15f6df0(Unk_15f6df0_Self* self, Unk_15f6df0_Packet* packet) {
    if (!(packet->field_68 == self->field_20 || self->field_20 < packet->field_68)) return;
    if (self->field_8.find(packet->field_68) != self->field_8.end()) return;
    packet->AddRef();
    self->field_8[Unk_2452af8(packet->field_68)] = packet;
}

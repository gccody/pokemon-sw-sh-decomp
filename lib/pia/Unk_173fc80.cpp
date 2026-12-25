// Scope: common
// The block transfer reads one of its messages out of a received one
// (placeholder, after the function): the kind, the id and the stations' bits
// are in all of them, what follows depends on the kind. A piece of the block
// (kind 0x12) may be packed; it is then unpacked into the caller's buffer.
#include "pia/common/Unk_165e060.h"
using nn::pia::Unk_165e060;
Unk_165e060 Unk_173af00(void*, u64, u32);
class Unk_173e5e0 {
public:
    u8 Unk_173e650(u32 offset);
    u16 Unk_173e6a0(u32 offset);
    u32 Unk_173e700(u32 offset);
    u64 Unk_173e760(u32 offset);
    u32 Unk_HeaderSize() const {
        u32 size = 1;
        if (field_38 & 1)
            size += 1;
        if (field_38 & 2)
            size += 2;
        if (field_38 & 4)
            size += 4;
        if (field_38 & 8)
            size += 8;
        if (field_38 & 0x10)
            size += 8;
        return size;
    }
    const u8* Unk_Data(u32 offset) const { return field_8 + (Unk_HeaderSize() + offset); }
    bool Unk_IsPacked() const { return field_39 & 0x10; }
    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 field_39;
};
struct Unk_173fc80_Head {
    void Unk_Read(Unk_173e5e0* m) {
        kind = m->Unk_173e650(0);
        m->Unk_173e650(1);
        id = m->Unk_173e6a0(2);
        ids = m->Unk_173e700(4);
    }
    u8 kind;
    u16 id;
    u32 ids;
};
struct Unk_173fc80_Message {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    u16 field_c;
    u32 field_10;
    u16 field_14;
    u32 field_18;
    const u8* field_20;
    u16 field_28;
    u32 field_2c;
    u64 field_30;
};
struct Unk_173fc80_Buffer {
    u8 _0[0x100];
    const u8* field_100;
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_173e5e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173e5e0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_173e5e0, field_39, 0x39);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_173fc80_Message, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173fc80_Buffer, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_173fc80_Buffer, field_108, 0x108);

// 0x710173fc80
bool Unk_173fc80(void* a0, void* a1, void* a2, void* a3) {
    auto* to = static_cast<Unk_173fc80_Message*>(a0);
    auto* from = static_cast<Unk_173e5e0*>(a1);
    auto* ids = static_cast<u32*>(a2);
    auto* buffer = static_cast<Unk_173fc80_Buffer*>(a3);
    const u32 size = from->field_0;
    if (size < 8) {
        to->field_0 = 0;
        return false;
    }
    switch (from->Unk_173e650(0)) {
        case 0x18:
        case 0x19:
        case 0x28:
        case 0x29: {
            Unk_173fc80_Head head;
            head.Unk_Read(from);
            to->field_0 = head.kind;
            to->field_4 = head.id;
            *ids = head.ids;
            return true;
        }
        case 0x11: {
            if (size < 0x14)
                break;
            Unk_173fc80_Head head;
            head.Unk_Read(from);
            const u32 a = from->Unk_173e700(8);
            const u16 b = from->Unk_173e6a0(0xc);
            const u16 c = from->Unk_173e6a0(0xe);
            const u32 d = from->Unk_173e700(0x10);
            to->field_0 = head.kind;
            to->field_4 = head.id;
            *ids = head.ids;
            to->field_8 = a;
            to->field_c = b;
            to->field_10 = d;
            to->field_14 = c;
            return true;
        }
        case 0x12: {
            if (size < 0xc)
                break;
            Unk_173fc80_Head head;
            head.Unk_Read(from);
            const u32 index = from->Unk_173e700(8);
            const u32 length = (size - 0xc) & 0xffff;
            const u8* data;
            u32 dataSize;
            if (from->Unk_IsPacked()) {
                Unk_165e060 result =
                    Unk_173af00(buffer, reinterpret_cast<u64>(from->Unk_Data(0xc)), length);
                if (result.m_Value != 0)
                    break;
                data = buffer->field_100;
                dataSize = buffer->field_108;
            } else {
                data = from->Unk_Data(0xc);
                dataSize = length;
            }
            to->field_0 = head.kind;
            to->field_4 = head.id;
            *ids = head.ids;
            to->field_18 = index;
            to->field_28 = dataSize;
            to->field_20 = data;
            return true;
        }
        case 0x21: {
            if (size < 0x14)
                break;
            Unk_173fc80_Head head;
            head.Unk_Read(from);
            const u32 first = from->Unk_173e700(8);
            const u64 bits = from->Unk_173e760(0xc);
            to->field_0 = head.kind;
            to->field_4 = head.id;
            *ids = head.ids;
            to->field_2c = first;
            to->field_30 = bits;
            return true;
        }
        default:
            break;
    }
    to->field_0 = 0;
    return false;
}

// Scope: common
// N2nn3nex14PRUDPMessageV0E: its messages read.
#include "Unk_1609560.h"

struct Unk_15c85c0;
// 0x71015c85c0: drops a buffer's last byte.
void Unk_15c85c0_set(Unk_15c85c0* buffer);

// A variable's value for the calling thread.
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// Which key a packet is signed with.
// 0x7101606a00
u32 Unk_1606a00(void*, Unk_2451a00* packet, u32 kind, bool a3) {
    Unk_27f3b38_t* settings = Unk_PseudoGlobal<Unk_27f3b38_t>(Unk_27f3b38 + kind);
    if (settings->field_100 == nullptr) return 1;
    if (packet->field_cc) return 1;
    bool both = (kind | 8) == 0xa;
    u32 type = packet->field_60 & 0xf;
    if (both) {
        if (a3) {
            if (type != 2) return type == 3 ? type : 1;
            return 3;
        }
        if ((packet->field_60 & 0x1f) != 0x13) return 1;
        return 9;
    }
    if (type != 2) return type == 5 ? 2 : 1;
    return 2;
}

// 0x7101606b80
bool Unk_1606b80(void*, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* end) {
    if (Unk_GetBuffer(s)->m_size == 0) {
        return false;
    }
    u8 port;
    if (!Unk_Read(s, port)) {
        return false;
    }
    Unk_Split(port, packet->field_42.field_0, packet->field_42.field_1);
    if (!Unk_Read(s, port)) {
        return false;
    }
    Unk_Split(port, packet->field_44.field_0, packet->field_44.field_1);
    if (!Unk_Read(s, packet->field_60) || !Unk_Read(s, packet->field_a1[0])) {
        return false;
    }
    if (!s->Unk_15c8af0(packet->field_48.field_0, 4)) {
        return false;
    }
    packet->field_48.field_10 = 4;
    u16 id;
    if (!Unk_Read(s, id)) {
        return false;
    }
    packet->field_68.field_8 = id;
    if ((packet->field_60 & 0xe) == 0) {
        if (!s->Unk_15c8af0(packet->field_88.field_0, 4)) {
            return false;
        }
        packet->field_88.field_10 = 4;
    }
    if ((packet->field_60 & 0xf) == 2 && !Unk_Read(s, packet->field_a0)) {
        return false;
    }
    nn::nex::Buffer* buffer = s->m_buffer;
    size_t size = buffer->m_size;
    size_t total = size;
    if (packet->field_60 & 0x80) {
        u16 dataSize;
        if (!Unk_ReadBytes(s, dataSize)) {
            return false;
        }
        total = s->m_pos + dataSize + 1;
        if (total > size) {
            return false;
        }
    }
    buffer->m_size = total;
    u8 kind = packet->field_42.field_0;
    if (kind > 0xb) {
        return false;
    }
    bool ok = false;
    if (buffer->Unk_15c85d0(Unk_GetValue(Unk_27f3b38[kind]).field_24)) {
        Unk_15c85c0_set(reinterpret_cast<Unk_15c85c0*>(buffer));
        nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(packet->field_138);
        data->Clear();
        size_t left = buffer->m_size;
        size_t pos = s->m_pos;
        if (left < pos) {
            return false;
        }
        if (Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(data), buffer->GetData() + pos, left - pos, static_cast<u64>(-1))) {
            if (static_cast<nn::nex::Buffer*>(packet->field_138)->m_size != 0) {
                Unk_1609560_Codec* codec = Unk_GetValue(Unk_27f3b38[kind]).field_30;
                if (codec != nullptr) {
                    codec->vf5(static_cast<nn::nex::Buffer*>(packet->field_138));
                }
            }
            ok = true;
        }
    }
    packet->field_40 = 0;
    buffer->m_size = size;
    if (end != nullptr) {
        *end = total;
    }
    return ok;
}

// 0x7101606f70
bool Unk_1606f70(void*, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* end) {
    size_t start = s->m_pos;
    if (Unk_GetBuffer(s)->m_size <= start) {
        return false;
    }
    u8 port;
    if (!Unk_Read(s, port)) {
        return false;
    }
    Unk_Split(port, packet->field_42.field_0, packet->field_42.field_1);
    if (!Unk_Read(s, port)) {
        return false;
    }
    Unk_Split(port, packet->field_44.field_0, packet->field_44.field_1);
    if (!Unk_ReadBytes(s, packet->field_60)) {
        return false;
    }
    if (!Unk_Skip(s, 1) || !Unk_Skip(s, 4)) {
        return false;
    }
    u16 id;
    if (!Unk_Read(s, id)) {
        return false;
    }
    packet->field_68.field_8 = id;
    switch (packet->field_60 & 0xf) {
    case 0:
    case 1:
        if (!Unk_Skip(s, 4)) {
            return false;
        }
        break;
    case 2:
        if (!Unk_Skip(s, 1)) {
            return false;
        }
        break;
    }
    u16 size;
    size_t total;
    if (packet->field_60 & 0x80) {
        if (!Unk_ReadBytes(s, size)) {
            return false;
        }
        total = s->m_pos - start + size + 1;
    } else {
        total = Unk_GetBuffer(s)->m_size;
        size = total - s->m_pos - 1;
    }
    if (Unk_IsBadKind(packet->field_42.field_0)) {
        return false;
    }
    if (!Unk_Skip(s, size + 1)) {
        return false;
    }
    if (end != nullptr) {
        *end = total;
    }
    return true;
}

extern bool Unk_27f3ae1;
extern bool Unk_2450f8d;
extern bool Unk_2450f8c;

// Whether a message has its data's size.
inline bool Unk_HasSize(const Unk_2451a60* packet) {
    if (!Unk_27f3ae1 || packet->Unk_Type() != 2 || packet->field_42.field_0 != 1) {
        return false;
    }
    if ((packet->field_60 & 0x30) == 0 && !Unk_2450f8d) {
        return false;
    }
    bool other = Unk_2450f8c && !(packet->field_60 & 0x10);
    if ((packet->field_60 & 0x30) != 0 && !other) {
        return false;
    }
    return !packet->field_211;
}

inline bool Unk_IsShort(const Unk_2451a60* packet) {
    switch (packet->Unk_Type()) {
    case 3:
    case 7:
        return true;
    }
    return false;
}

// 0x7101607170
bool Unk_1607170(void*, Unk_2451a60* packet, nn::nex::ByteStream* s) {
    if (packet->Unk_Type() == 7) {
        Unk_15c8c60(s, *static_cast<nn::nex::Buffer*>(packet->field_138));
        packet->field_218 = s->m_buffer->m_size;
        return true;
    }
    if ((!Unk_IsShort(packet) && Unk_GetValue(Unk_27f3b38[packet->field_42.field_0]).field_40) || Unk_HasSize(packet)) {
        packet->field_60 |= 0x80;
    }
    Unk_WriteByte(s, Unk_GetByte(packet->field_42));
    Unk_WriteByte(s, Unk_GetByte(packet->field_44));
    if (!s->Write(&packet->field_60, sizeof(packet->field_60)) || !s->Write(&packet->field_a1[0], 1)) {
        return false;
    }
    if (!Unk_WriteSignature(s, packet->field_48, 4)) {
        return false;
    }
    Unk_WriteBytes(s, packet->field_68.field_8);
    if ((packet->field_60 & 0xe) == 0 && !Unk_WriteSignature(s, packet->field_88, 4)) {
        return false;
    }
    if ((packet->field_60 & 0xf) == 2) {
        Unk_WriteByte(s, packet->field_a0);
    }
    nn::nex::Buffer* buffer = s->m_buffer;
    u8 kind = packet->field_42.field_0;
    const nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(packet->field_138);
    if (data != nullptr) {
        Unk_1609560_Codec* codec = Unk_GetValue(Unk_27f3b38[kind]).field_30;
        nn::nex::Buffer coded(data->m_size, 0);
        if (codec != nullptr) {
            codec->vf2(data, &coded);
            data = &coded;
        }
        if (packet->field_60 & 0x80) {
            Unk_WriteBytes(s, data->m_size);
        }
        Unk_15c8c60(s, *data);
    } else if (packet->field_60 & 0x80) {
        Unk_WriteBytes(s, 0);
    }
    buffer->Unk_15c84a0(Unk_GetValue(Unk_27f3b38[kind]).field_24);
    packet->field_218 = s->m_buffer->m_size;
    return true;
}

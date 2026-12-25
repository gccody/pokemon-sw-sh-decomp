// Scope: common
// N2nn3nex18PRUDPLiteMessageV1E: its messages' header, options and data read.
#include "Unk_1609560.h"

// The options: `size` bytes of them.
// 0x7101609560
bool Unk_1609560(void*, nn::nex::ByteStream* s, Unk_2451a00* packet, u32 size) {
    if (size > 0x28) {
        return false;
    }
    size_t end = s->m_pos + size;
    if (Unk_GetBuffer(s)->m_size < end) {
        return false;
    }
    while (s->m_pos < end) {
        u8 option;
        u8 length;
        if (!Unk_Read(s, option) || !Unk_Read(s, length)) {
            return false;
        }
        if (s->m_pos + length > end) {
            return false;
        }
        switch (option) {
        case 0: {
            u32 value;
            if (length != sizeof(value) || !Unk_Read(s, value)) {
                return false;
            }
            packet->field_d0 = value;
            break;
        }
        case 1:
            if (!Unk_ReadSignature(s, packet->field_88, length)) {
                return false;
            }
            break;
        case 0x80:
            if (!Unk_ReadSignature(s, packet->field_48, length)) {
                return false;
            }
            break;
        case 5: {
            u8 value;
            if (length != sizeof(value) || !Unk_Read(s, value)) {
                return false;
            }
            packet->field_a8 = value;
            break;
        }
        case 0xff:
            if (!Unk_Skip(s, length)) {
                return false;
            }
            break;
        default:
            if (!Unk_Skip(s, length)) {
                return false;
            }
            break;
        }
    }
    return true;
}

inline bool Unk_ReadHeader(nn::nex::ByteStream* s, Unk_2451a00* packet, u8& optionsSize, u16& dataSize) {
    Unk_2451a00_LiteHeader& header = packet->field_b0;
    if (packet->field_cd) {
        if (!Unk_Skip(s, sizeof(header))) {
            return false;
        }
        optionsSize = header.field_1;
        dataSize = header.field_2;
        return true;
    }
    if (!s->Unk_15c8af0(&header, sizeof(header)) || header.field_0 != 0x80) {
        return false;
    }
    packet->field_cd = true;
    packet->field_40 = 0x80;
    optionsSize = header.field_1;
    dataSize = header.field_2;
    packet->field_42 = Unk_2451a00_Port(header.field_4 >> 4, header.field_5);
    packet->field_44 = Unk_2451a00_Port(header.field_4 & 0xf, header.field_6);
    packet->field_a0 = header.field_7;
    packet->field_60 = header.field_8;
    packet->field_68.field_8 = header.field_a;
    return true;
}

// 0x7101609780
bool Unk_1609780(void* self, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* pos) {
    if (Unk_GetBuffer(s)->m_size == 0) {
        return false;
    }
    u8 optionsSize;
    u16 size;
    if (!Unk_ReadHeader(s, packet, optionsSize, size)) {
        return false;
    }
    const Unk_1609560_Buffer* source = Unk_GetBuffer(s);
    if (optionsSize != 0 && !Unk_1609560(self, s, packet, optionsSize)) {
        return false;
    }
    if (packet->field_42.field_0 > 0xb) {
        return false;
    }
    nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(packet->field_138);
    data->Clear();
    bool ok = true;
    if (size != 0) {
        if (source->m_size < s->m_pos + size) {
            return false;
        }
        ok = Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(data), source->m_data + source->m_offset + s->m_pos, size, static_cast<u64>(-1));
        if (ok) {
            Unk_Skip(s, size);
        }
    }
    if (pos != nullptr) {
        *pos = s->m_pos;
    }
    return ok;
}

// 0x7101609920
bool Unk_1609920(void*, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* size) {
    size_t start = s->m_pos;
    if (Unk_GetBuffer(s)->m_size <= start) {
        return false;
    }
    u8 optionsSize;
    u16 dataSize;
    if (!Unk_ReadHeader(s, packet, optionsSize, dataSize)) {
        return false;
    }
    if (!Unk_Skip(s, optionsSize) || !Unk_Skip(s, dataSize)) {
        return false;
    }
    if (size != nullptr) {
        *size = s->m_pos - start;
    }
    return true;
}

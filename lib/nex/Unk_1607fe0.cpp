// Scope: common
// N2nn3nex14PRUDPMessageV1E: its messages' header, options and data read.
#include <cstring>

#include "Unk_1609560.h"

enum class Unk_1607fe0_Kind : u8 {};
struct Unk_1607fe0_Arg2 {
    u64 _0[0x10];
    u16 field_80;
    u8 _82[0x6];
    u8 field_88[0x10];
    u64 field_98;
    Unk_1607fe0_Kind field_a0;
    u8 _a1[0x2];
    Unk_1607fe0_Kind field_a3;
    u8 _a4[0x4];
    u32 field_a8;
    u8 _ac[0x24];
    u32 field_d0;
    u8 _d4[0xc];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u8 field_f8[0x34];
    u32 _12c;
    bool field_130;
};
template <class T>
inline bool Unk_Append(T* p, const void* data, u64 size) {
    if (size == 0) return true;
    u64 pos = p->field_f0;
    u64 end = pos + size > pos ? pos + size : pos;
    if (end > 0x34) {
        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/LiteBuffer.h", 0x4e, 0xe0000019, 0);
        return false;
    }
    p->field_f0 = end;
    memcpy(p->field_f8 + pos, data, size);
    return true;
}
template <class T>
inline bool Unk_AppendU8(T* p, u8* b, u8 v) { b[0] = v; return Unk_Append(p, b, 1); }
template <class T>
inline bool Unk_AppendU16(T* p, u8* b, u16 v) { b[0] = v; b[1] = v >> 8; return Unk_Append(p, b, 2); }
template <class T>
inline bool Unk_AppendU32(T* p, u8* b, u32 v) { b[0] = v; b[1] = v >> 8; b[2] = v >> 16; b[3] = v >> 24; return Unk_Append(p, b, 4); }
template <class T>
inline bool Unk_ReadValue(nn::nex::ByteStream* s, T& value) {
    if (Unk_GetBuffer(s)->m_size - s->m_pos >= sizeof(T)) { T v = *reinterpret_cast<T*>(Unk_GetBuffer(s)->m_data + Unk_GetBuffer(s)->m_offset + s->m_pos); s->m_pos += sizeof(T); value = v; return true; }
    s->m_error = true;
    return false;
}
template <class T>
inline bool Unk_ReadOption(nn::nex::ByteStream* s, u8 length, T& value) {
    return length == sizeof(T) && Unk_ReadValue(s, value);
}

// 0x7101607fe0
bool Unk_1607fe0(void*, nn::nex::ByteStream* s, Unk_1607fe0_Arg2* p, u32 size) {
    if (size > 0x33) {
        return false;
    }
    u64 start = s->m_pos;
    u64 end = start + size;
    if (Unk_GetBuffer(s)->m_size < end) {
        return false;
    }
    while (s->m_pos < end) {
        u8 type;
        u8 length;
        if (!Unk_ReadValue(s, type) || !Unk_ReadValue(s, length)) {
            return false;
        }
        if (s->m_pos + length > end) {
            return false;
        }
        switch (type) {
        case 0xff: {
            u64 next = s->m_pos + length;
            if (Unk_GetBuffer(s)->m_size < next) {
                return false;
            }
            s->m_pos = next;
            break;
        }
        default: {
            u64 next = s->m_pos + length;
            if (Unk_GetBuffer(s)->m_size < next) {
                return false;
            }
            s->m_pos = next;
            break;
        }
        case 0:
            if (!Unk_ReadOption(s, length, p->field_d0)) {
                return false;
            }
            break;
        case 1:
            if (length != 0x10 || !s->Unk_15c8af0(p->field_88, 0x10)) {
                return false;
            }
            p->field_98 = 0x10;
            break;
        case 2:
            if (!Unk_ReadOption(s, length, p->field_a0)) {
                return false;
            }
            break;
        case 3:
            if (!Unk_ReadOption(s, length, p->field_80)) {
                return false;
            }
            break;
        case 4:
            if (!Unk_ReadOption(s, length, p->field_a3)) {
                return false;
            }
            break;
        case 5: {
            u8 value;
            if (!Unk_ReadOption(s, length, value)) {
                return false;
            }
            p->field_a8 = value;
            break;
        }
        }
    }
    p->field_f0 = 0;
    p->field_e0 = 0;
    p->field_130 = false;
    if (Unk_Append(p, Unk_GetBuffer(s)->m_data + Unk_GetBuffer(s)->m_offset + start, size)) return true;
    return false;
}

// The start of a message, after two bytes.
struct Unk_1608290_Header {
    u8 field_0;
    u8 field_1;   // the options' size
    u16 field_2;  // the data's size
    u8 field_4;   // the ends' kinds and ports
    u8 field_5;
    u16 field_6;
    u8 field_8;
    u8 field_9;
    u16 field_a;
};

inline bool Unk_ReadHeader(nn::nex::ByteStream* s, Unk_2451a00* packet, u8& optionsSize, u16& dataSize) {
    Unk_1608290_Header& header = reinterpret_cast<Unk_1608290_Header&>(packet->field_b0);
    if (packet->field_cd) {
        packet->field_cd = true;
        if (!Unk_Skip(s, sizeof(header))) {
            return false;
        }
        optionsSize = header.field_1;
        dataSize = header.field_2;
        return true;
    }
    if (!s->Unk_15c8af0(&header, sizeof(header))) {
        return false;
    }
    packet->field_40 = 1;
    optionsSize = header.field_1;
    dataSize = header.field_2;
    packet->field_42 = Unk_GetPort(header.field_4);
    packet->field_44 = Unk_GetPort(header.field_5);
    packet->field_60 = header.field_6;
    packet->field_a1[0] = header.field_8;
    packet->field_a4 = header.field_9;
    packet->field_68.field_8 = header.field_a;
    return true;
}

// 0x7101608290
bool Unk_1608290(void* self, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* pos) {
    if (Unk_GetBuffer(s)->m_size == 0 || !Unk_Skip(s, 2)) {
        return false;
    }
    u8 optionsSize;
    u16 size;
    if (!Unk_ReadHeader(s, packet, optionsSize, size)) {
        return false;
    }
    if (!Unk_ReadSignature(s, packet->field_48, 0x10)) {
        return false;
    }
    const Unk_1609560_Buffer* source = Unk_GetBuffer(s);
    if (optionsSize != 0 && !Unk_1607fe0(self, s, reinterpret_cast<Unk_1607fe0_Arg2*>(packet), optionsSize)) {
        return false;
    }
    u8 kind = packet->field_42.field_0;
    if (kind > 0xb) {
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
            if (static_cast<nn::nex::Buffer*>(packet->field_138)->m_size != 0) {
                Unk_1609560_Codec* codec = Unk_GetValue(Unk_27f3b38[kind]).field_30;
                if (codec != nullptr) {
                    codec->vf5(static_cast<nn::nex::Buffer*>(packet->field_138));
                }
            }
        }
    }
    if (pos != nullptr) {
        *pos = s->m_pos;
    }
    return ok;
}

// 0x71016084e0
bool Unk_16084e0(void*, nn::nex::ByteStream* s, Unk_2451a00* packet, size_t* size) {
    size_t start = s->m_pos;
    if (Unk_GetBuffer(s)->m_size <= start) {
        return false;
    }
    if (!Unk_Skip(s, 2)) {
        return false;
    }
    u8 optionsSize;
    u16 dataSize;
    if (!Unk_ReadHeader(s, packet, optionsSize, dataSize)) {
        return false;
    }
    if (!Unk_Skip(s, 0x10) || !Unk_Skip(s, optionsSize) || !Unk_Skip(s, dataSize)) {
        return false;
    }
    if (size != nullptr) {
        *size = s->m_pos - start;
    }
    return true;
}

// 0x71016086a0: makes the options.
bool Unk_16086a0(void* self, void* packet);

// 0x7101608e90
bool Unk_1608e90(void* self, Unk_2451a60* packet, nn::nex::ByteStream* s) {
    if (packet->Unk_Type() == 7) {
        Unk_15c8c60(s, *static_cast<nn::nex::Buffer*>(packet->field_138));
        packet->field_218 = s->m_buffer->m_size;
        return true;
    }
    u8 kind = packet->field_42.field_0;
    if (!packet->field_cd) {
        Unk_1608290_Header& header = reinterpret_cast<Unk_1608290_Header&>(packet->field_b0);
        packet->field_cd = true;
        header.field_4 = Unk_GetByte(packet->field_42);
        header.field_5 = Unk_GetByte(packet->field_44);
        header.field_6 = packet->field_60;
        header.field_8 = packet->field_a1[0];
        header.field_9 = packet->field_a4;
        header.field_a = packet->field_68.field_8;
        if (!Unk_16086a0(self, packet)) {
            return false;
        }
    }
    nn::nex::Buffer* data = static_cast<nn::nex::Buffer*>(packet->field_138);
    bool coded = false;
    u16 size = 0;
    if (data != nullptr) {
        Unk_1609560_Codec* codec = Unk_GetValue(Unk_27f3b38[kind]).field_30;
        if (codec != nullptr) {
            nn::nex::Buffer* buffer = new nn::nex::Buffer(data->m_size, 0);
            codec->vf2(data, buffer);
            data = buffer;
            coded = true;
        }
        size = data->m_size;
    }
    Unk_WriteByte(s, 0xea);
    Unk_WriteByte(s, 0xd0);
    Unk_1608290_Header& header = reinterpret_cast<Unk_1608290_Header&>(packet->field_b0);
    header.field_0 = 1;
    header.field_1 = packet->field_d8.field_10.field_8;
    header.field_2 = size;
    if (!s->Write(&header, sizeof(header))) {
        return false;
    }
    if (!Unk_WriteSignature(s, packet->field_48, 0x10)) {
        return false;
    }
    size_t optionsSize = packet->field_d8.field_10.field_8;
    if (optionsSize != 0 && !s->Write(packet->field_d8.field_10._10, optionsSize)) {
        return false;
    }
    if (packet->field_138 != nullptr) {
        Unk_15c8c60(s, *data);
    }
    packet->field_218 = s->m_buffer->m_size;
    if (data != nullptr && coded) {
        delete data;
    }
    return true;
}

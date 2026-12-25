#pragma once
// What the readers of NEX's PRUDP messages share (0x7101606b80, 0x7101608290 and
// 0x7101609780, one for each kind of message, and the functions for their sizes).
#include <types.h>
#include <nn/nex/ByteStream.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>

#include "Unk_2451a60.h"

// 0x71015c3ee0: appends bytes to a buffer.
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);

// A buffer as these functions read it: only its bytes' stores are followed by
// its members' loads.
struct Unk_1609560_Buffer {
    u8 _0[0x10];
    u8* m_data;
    size_t m_size;
    size_t m_capacity;
    size_t m_offset;
};
inline const Unk_1609560_Buffer* Unk_GetBuffer(const nn::nex::ByteStream* s) {
    return reinterpret_cast<const Unk_1609560_Buffer*>(s->m_buffer);
}

template <class T>
inline bool Unk_Read(nn::nex::ByteStream* s, T& v) {
    const Unk_1609560_Buffer* b = Unk_GetBuffer(s);
    if (b->m_size - s->m_pos < sizeof(T)) {
        s->m_error = true;
        v = 0;
        return false;
    }
    v = *reinterpret_cast<const T*>(b->m_data + b->m_offset + s->m_pos);
    s->m_pos += sizeof(T);
    return true;
}
// The same from two bytes, the low one first.
inline bool Unk_ReadBytes(nn::nex::ByteStream* s, u16& v) {
    const Unk_1609560_Buffer* b = Unk_GetBuffer(s);
    if (b->m_size - s->m_pos < sizeof(u16)) {
        s->m_error = true;
        v = 0;
        return false;
    }
    const u8* p = b->m_data + b->m_offset + s->m_pos;
    v = p[0] | p[1] << 8;
    s->m_pos += sizeof(u16);
    return true;
}
inline bool Unk_Seek(nn::nex::ByteStream* s, size_t pos) {
    if (Unk_GetBuffer(s)->m_size < pos) {
        return false;
    }
    s->m_pos = pos;
    return true;
}
inline bool Unk_Skip(nn::nex::ByteStream* s, size_t size) {
    return Unk_Seek(s, s->m_pos + size);
}

inline bool Unk_ReadSignature(nn::nex::ByteStream* s, Unk_2451a00_Signature& signature, u32 size) {
    if (size != sizeof(signature.field_0)) {
        return false;
    }
    if (!s->Unk_15c8af0(signature.field_0, sizeof(signature.field_0))) {
        return false;
    }
    signature.field_10 = sizeof(signature.field_0);
    return true;
}

// A byte with an end's kind and port.
inline void Unk_Split(u8 value, u8& high, u8& low) {
    high = value >> 4;
    low = value & 0xf;
}
inline Unk_2451a00_Port Unk_GetPort(u8 value) {
    return Unk_2451a00_Port(value >> 4, value & 0xf);
}
inline u8 Unk_GetByte(const Unk_2451a00_Port& port) {
    return port.field_0 << 4 | (port.field_1 & 0xf);
}
inline bool Unk_IsBadKind(const u8& kind) {
    return kind > 0xb;
}

// The settings of each kind of stream.
struct Unk_1609560_Codec {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const nn::nex::Buffer* data, nn::nex::Buffer* coded);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(nn::nex::Buffer* data);
};
struct Unk_27f3b38_t {
    u8 _0[0x24];
    u8 field_24;  // the checksums' seed
    u8 _25[0xb];
    Unk_1609560_Codec* field_30;
    u8 _38[0x8];
    bool field_40;
    u8 _41[0xbf];
    void* field_100;
    u8 _108[0x40];
};
PKMN_SIZE_ASSERT(Unk_27f3b38_t, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_27f3b38_t> Unk_27f3b38[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

// 0x71015c8c60: appends a buffer's bytes to a stream.
void Unk_15c8c60(nn::nex::ByteStream* s, const nn::nex::Buffer& buffer);

inline void Unk_WriteByte(nn::nex::ByteStream* s, u8 value) {
    u8 b[8];
    b[0] = value;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(s->m_buffer), b, 1, static_cast<u64>(-1));
}
inline void Unk_WriteBytes(nn::nex::ByteStream* s, u32 value) {
    u8 b[8];
    b[0] = value;
    b[1] = value >> 8;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(s->m_buffer), b, 2, static_cast<u64>(-1));
}
// A signature, or as many zeros.
inline bool Unk_WriteSignature(nn::nex::ByteStream* s, const Unk_2451a00_Signature& signature, u32 size) {
    if (signature.field_10 != 0) {
        return s->Write(signature.field_0, signature.field_10);
    }
    for (u32 i = 0; i < size; ++i) {
        Unk_WriteByte(s, 0);
    }
    return true;
}

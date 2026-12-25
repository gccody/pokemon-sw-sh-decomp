// Scope: common
// NEX 4.6.8's stream of bits over a buffer (vtable 0x710244f8c0): its writes and reads.
#include "Unk_244f8c0.h"

// 0x71015c3ee0: writes `size` bytes at `data` into the buffer at `pos` (-1: its end).
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);
// 0x71015c4a10: the buffer's byte at `index`, which it makes room for.
u8* Unk_15c4a10(void* buffer, u64 index);
// 0x71015c6ab0: gives the buffer room for `size` bytes.
void Unk_15c6ab0(void* buffer, u64 size);
// 0x71015c7730: writes a byte.
void Unk_15c7730(void* stream, u8 byte);

// (inline helpers; the names aren't the executable's)
inline void Unk_Reserve(nn::nex::Buffer* buffer, u64 size) {
    u64 capacity = buffer->m_capacity - buffer->m_offset;
    if (capacity < size) {
        capacity += capacity / 2;
        if (capacity > size) {
            Unk_15c6ab0(buffer, capacity);
        } else {
            Unk_15c6ab0(buffer, size);
        }
    }
}
inline bool Unk_Has(const Unk_244f8c0* self, u64 bits) {
    return self->field_18 * 8 + (7 - self->field_20) + bits <= self->field_28;
}
inline void Unk_NextBit(Unk_244f8c0* self) {
    if (self->field_20 == 0) {
        self->field_20 = 8;
        self->field_18++;
    }
    self->field_20--;
}
inline void Unk_WriteBit(Unk_244f8c0* self, bool bit) {
    if (self->field_20 == 7) {
        *Unk_15c4a10(self->field_10, self->field_18) = bit << 7;
    } else if (bit) {
        u8 byte = *Unk_15c4a10(self->field_10, self->field_18) | 1 << static_cast<u8>(self->field_20);
        *Unk_15c4a10(self->field_10, self->field_18) = byte;
    }
    Unk_NextBit(self);
    self->field_28++;
}
inline void Unk_ReadByte(Unk_244f8c0* self, u8* byte) {
    if (!Unk_Has(self, 8)) {
        self->field_8 = true;
        return;
    }
    u32 left = 7 - self->field_20;
    u32 right = self->field_20 + 1;
    u8 high = *Unk_15c4a10(self->field_10, self->field_18) << left;
    u8 low = *Unk_15c4a10(self->field_10, self->field_18 + 1) >> right;
    *byte = low | high;
    self->field_18++;
}
inline void Unk_ReadBit(Unk_244f8c0* self, bool* bit) {
    if (!Unk_Has(self, 1)) {
        self->field_8 = true;
        return;
    }
    u32 mask = 1 << self->field_20;
    u8 clear = ~*Unk_15c4a10(self->field_10, self->field_18);
    u32 value = clear & mask;
    Unk_NextBit(self);
    *bit = value == 0;
}

// 0x71015c77d0: writes that many bits at the end.
void Unk_15c77d0(void* stream, void* data, u64 bits) {
    Unk_244f8c0* self = static_cast<Unk_244f8c0*>(stream);
    const u8* bytes = static_cast<const u8*>(data);
    self->field_18 = self->field_28 / 8;
    u32 bit = self->field_28 % 8;
    self->field_20 = 7 - bit;
    Unk_Reserve(self->field_10, self->field_18 + 1 + (bit + bits) / 8);
    size_t i = 0;
    if (self->field_20 == 7) {
        i = bits / 8;
        Unk_15c3ee0(self->field_10, data, i, self->field_18);
        self->field_18 += i;
        self->field_28 += i * 8;
    } else {
        for (u64 end = 8; end <= bits; end += 8) {
            Unk_15c7730(self, bytes[i]);
            i++;
        }
    }
    u8 rest = bits % 8;
    if (rest != 0) {
        u8 byte = bytes[i];
        u8 mask = 0x80;
        do {
            Unk_WriteBit(self, (byte & mask) != 0);
            mask >>= 1;
        } while (--rest != 0);
    }
}

// 0x71015c7970
void Unk_15c7970(void* stream, void* data, u64 bits) {
    Unk_244f8c0* self = static_cast<Unk_244f8c0*>(stream);
    u8* bytes = static_cast<u8*>(data);
    if (!Unk_Has(self, bits)) {
        self->field_8 = true;
        return;
    }
    size_t i = 0;
    if (self->field_20 == 7) {
        i = bits / 8;
        self->field_10->Read(self->field_18, data, i);
        self->field_18 += i;
    } else {
        for (u64 end = 8; end <= bits; end += 8) {
            Unk_ReadByte(self, &bytes[i]);
            i++;
        }
    }
    u8 rest = bits % 8;
    if (rest != 0) {
        u8 byte = 0;
        for (u8 mask = 0x80; rest != 0; rest--, mask >>= 1) {
            bool bit = false;
            Unk_ReadBit(self, &bit);
            if (bit) {
                byte |= mask;
            }
        }
        bytes[i] = byte;
    }
}

// Scope: common
// A buffer's assignment.
#include <nn/nex/ByteStream.h>
#include <string.h>

void Unk_15b9390(void* p);
bool Unk_15c3ee0(nn::nex::Buffer* self, void* data, u64 size, u64 pos);

// Moves the bytes to an allocation of `size` bytes.
inline void Unk_Reallocate(nn::nex::Buffer* self, size_t size) {
    u8* data = self->Unk_15c7e10(size);
    if (data == nullptr) {
        self->field_30 &= ~4;
        data = self->Unk_15c7e10(size);
    }
    if (self->m_capacity < size) {
        memcpy(data, self->m_data, self->m_capacity);
    } else {
        memcpy(data, self->m_data, size);
    }
    Unk_15b9390(self->m_data);
    self->m_capacity = size;
    self->m_data = data;
}

// Moves the data's start; its end stays.
inline void Unk_SetOffset(nn::nex::Buffer* self, size_t offset) {
    self->m_size = self->m_size - offset + self->m_offset;
    self->m_offset = offset;
}

// 0x71015c4e00
nn::nex::Buffer& Unk_15c4e00(nn::nex::Buffer* self, const nn::nex::Buffer& other) {
    if (self != &other) {
        size_t size = other.m_size + other.m_offset;
        self->Clear();
        if (size > self->m_capacity) {
            Unk_Reallocate(self, size);
        }
        Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(self), other.m_data, size, static_cast<u64>(-1));
        Unk_SetOffset(self, other.m_offset);
        self->field_30 = (self->field_30 & 4) | (other.field_30 & ~4);
        self->field_31 = other.field_31;
    }
    return *self;
}

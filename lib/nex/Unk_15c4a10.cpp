// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b9390(u64 p);

// An allocation of `size` bytes, from malloc if the buffer's own allocator has none left.
static inline u8* Unk_Allocate(nn::nex::Buffer* self, size_t size) {
    u8* data = self->Unk_15c7e10(size);
    if (data == nullptr) {
        self->field_30 &= ~4;
        data = self->Unk_15c7e10(size);
    }
    return data;
}
static inline void Unk_Reallocate(nn::nex::Buffer* self, size_t size) {
    if (self->m_capacity != size) {
        u8* data = Unk_Allocate(self, size);
        if (self->m_capacity < size) {
            memcpy(data, self->m_data, self->m_capacity);
        } else {
            memcpy(data, self->m_data, size);
        }
        Unk_15b9390(reinterpret_cast<u64>(self->m_data));
        self->m_capacity = size;
        self->m_data = data;
    }
}

// 0x71015c4a10
u8* Unk_15c4a10(void* a0, u64 a1) {
    nn::nex::Buffer* self = static_cast<nn::nex::Buffer*>(a0);
    if (self->m_capacity == 0) {
        Unk_Reallocate(self, 5);
    }
    if (self->m_offset + a1 >= self->m_capacity) {
        Unk_Reallocate(self, (self->m_offset + a1) * 15 / 10);
    }
    if (self->m_size <= a1) {
        self->m_size = a1 + 1;
    }
    return self->GetData() + a1;
}

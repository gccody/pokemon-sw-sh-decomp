// Scope: common
// NEX 4.6.8's ChecksumAlgorithm (N2nn3nex17ChecksumAlgorithmE): a buffer's checksum at its end,
// and a key derived by hashing again and again; what a buffer allocates and appends.
#include <nn/nex/InstanceTable.h>

#include "Unk_15c64b0.h"
#include "Unk_BufferInline.h"


// An allocator of the core's (one of its pseudo-singletons): the largest block it has, and a block of it.
struct Unk_15b9c70;
u64 Unk_15b9c70_get(const Unk_15b9c70* self);
void* Unk_15b9e10(void* self, u64 size);
// 0x71015b9340: a block of NEX's allocator.
void* Unk_15b9340(size_t size);
// 0x71015c8200: the capacity for `size` bytes, from the present one.
u64 Unk_15c8200(u64 capacity, u64 size);

namespace nn {
namespace nex {
// The same, by the index the thread's instance has.
template <class T, u32 Id>
inline T* Unk_GetSingletonByIndex() {
    u32 index = Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
    if (index != 0) {
        qVector<Unk_InstanceEntry*>& threads = *Unk_27f3770.m_threads;
        if (index >= threads.size()) {
            Unk_15b8dc0(NEX_INSTANCE_TABLE_H, 71, 0xe0000003, 0);
            return nullptr;
        }
        return reinterpret_cast<T*>(threads[index]->m_singletons[Id]);
    }
    return reinterpret_cast<T*>(Unk_27f3770.m_singletons[Id]);
}

// 0x71015c7e10: from the core's own allocator if the flags say so and it has room.
u8* Buffer::Unk_15c7e10(size_t size) {
    if (Unk_GetSingleton<Unk_15b9c70, 14>() == nullptr ||
        Unk_15b9c70_get(Unk_GetSingletonByIndex<Unk_15b9c70, 14>()) < size) {
        field_30 &= ~4;
    }
    if (field_30 & 4) {
        return static_cast<u8*>(Unk_15b9e10(Unk_GetSingletonByIndex<Unk_15b9c70, 14>(), size));
    }
    return static_cast<u8*>(Unk_15b9340(size));
}

}  // namespace nex
}  // namespace nn

// 0x71015c3ee0
bool Unk_15c3ee0(nn::nex::Buffer* self, void* data, u64 size, u64 pos) {
    if (size == 0) {
        return true;
    }
    if (pos == static_cast<u64>(-1)) {
        pos = self->m_size;
    }
    u64 end = pos + size;
    if (pos <= self->m_size && end <= self->m_size) {
        end = self->m_size;
    }
    u64 capacity = Unk_15c8200(self->m_capacity, end + self->m_offset);
    if (self->m_capacity != capacity) {
        u8* bytes = self->Unk_15c7e10(capacity);
        if (bytes == nullptr) {
            self->field_30 &= ~4;
            bytes = self->Unk_15c7e10(capacity);
        }
        if (self->m_capacity < capacity) {
            memcpy(bytes, self->m_data, self->m_capacity);
        } else {
            memcpy(bytes, self->m_data, capacity);
        }
        Unk_15b9390(self->m_data);
        self->m_capacity = capacity;
        self->m_data = bytes;
    }
    self->m_size = end;
    memcpy(self->GetData() + pos, data, size);
    return true;
}
// 0x71015c4a10: the buffer's byte at `index`, which it makes room for.
u8* Unk_15c4a10(void* buffer, u64 index);

namespace nn {
namespace nex {

// (as 0x71015ce160 and 0x71015ce560, lib/nex/core/RefCountedObject.cpp: inlined here)
inline Key::Key(const u8* data, size_t size) : m_data(size) {
    for (size_t i = 0; i < size; i++) {
        m_data[i] = data[i];
    }
}
inline Key::~Key() {}

// The checksum of the buffer, folded to field_10 bytes.
inline void ChecksumAlgorithm::Unk_Compute(const Buffer& in, Buffer* out) {
    vf2(in, out);
    if (field_10 < vf7()) {
        for (size_t i = field_10, end = vf7(); i < end; i++) {
            u8 byte = *Unk_15c4a10(out, i);
            *Unk_15c4a10(out, field_10 - 1) ^= byte;
        }
        out->m_size = field_10;
    }
}

// 0x71015c4620
bool ChecksumAlgorithm::Unk_15c4620(Buffer* buffer) {
    if (!vf4()) {
        return false;
    }
    if (field_10 == 0) {
        field_10 = vf7();
    }
    Buffer checksum(vf7(), false);
    Unk_Compute(*buffer, &checksum);
    Unk_Append(buffer, checksum.GetData(), checksum.m_size);
    return true;
}

// 0x71015c47c0
bool ChecksumAlgorithm::Unk_15c47c0(Buffer* buffer) {
    if (!vf4()) {
        return false;
    }
    if (field_10 == 0) {
        field_10 = vf7();
    }
    if (buffer->m_size < field_10) {
        return false;
    }
    Buffer received;
    buffer->m_size -= field_10;
    Unk_Append(&received, buffer->GetData() + buffer->m_size, field_10);
    Buffer computed(vf7(), false);
    Unk_Compute(*buffer, &computed);
    return received.m_size == computed.m_size &&
           memcmp(computed.GetData(), received.GetData(), computed.m_size) == 0;
}

// 0x71015c4b80
Key ChecksumAlgorithm::Unk_15c4b80(const Buffer& in, u32 iterations) {
    Buffer data(in);
    Buffer checksum(vf7(), false);
    for (; iterations != 0; iterations--) {
        checksum.Clear();
        vf2(data, &checksum);
        Unk_15c4e00(&data, checksum);
    }
    return Key(data.GetData(), data.m_size);
}

// 0x71015c4f10
Key MD5Checksum::Unk_15c4f10(const char* password, u32 iterations) {
    Buffer data;
    Unk_Append(&data, password, strlen(password));
    return Unk_15c4b80(data, iterations);
}

}  // namespace nex
}  // namespace nn

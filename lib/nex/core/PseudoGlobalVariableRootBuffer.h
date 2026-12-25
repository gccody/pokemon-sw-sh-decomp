#pragma once
// qBuffer's fields (<nn/nex/RefCountedObject.h> declares the class with only
// its data pointer) and the inline functions its constructors, assignment and
// appends share. Its sizes are computed in 32 bits (`int`), and are 0 when the
// two pointers are equal.
#include <nn/nex/RefCountedObject.h>

void* Unk_15b9340(size_t size);
void Unk_15b9390(void* p);

struct qBufferFields {
    static int Distance(const u8* from, const u8* to) {
        return to == from ? 0 : static_cast<int>(to - from);
    }

    int GetCapacity() const { return Distance(m_data, m_end); }
    int GetFreeSpace() const { return Distance(m_write, m_end); }
    int GetWritten() const { return Distance(m_data, m_write); }
    int GetContentSize() const { return Distance(m_read, m_write); }

    // Where the data starts.
    u64 GetStart() const {
        if (m_offset != 0) {
            return reinterpret_cast<u64>(m_offset + m_data);
        }
        return reinterpret_cast<u64>(m_data);
    }

    // Moves the positions back to where the data starts.
    void Reset() {
        if (m_offset != 0) {
            m_read = m_write = m_offset + m_data;
        } else {
            m_read = m_write = m_data;
        }
    }

    // `size` bytes (at least 10), none for 0.
    void Allocate(size_t size) {
        if (size == 0) {
            m_data = nullptr;
            m_end = nullptr;
        } else {
            if (size <= 10) {
                size = 10;
            }
            m_data = static_cast<u8*>(Unk_15b9340(size));
            m_end = m_data + size;
        }
        Reset();
    }

    u8 _0[0x10];  // RefCountedObject
    u8* m_data;
    u8* m_read;
    u8* m_write;
    u8* m_end;
    size_t m_offset;  // where the data starts
};
PKMN_OFFSET_ASSERT(qBufferFields, m_data, 0x10);
PKMN_OFFSET_ASSERT(qBufferFields, m_offset, 0x30);
PKMN_SIZE_ASSERT(qBufferFields, sizeof(nn::nex::qBuffer));

inline qBufferFields& Fields(nn::nex::qBuffer* buffer) {
    return *reinterpret_cast<qBufferFields*>(buffer);
}
inline const qBufferFields& Fields(const nn::nex::qBuffer& buffer) {
    return *reinterpret_cast<const qBufferFields*>(&buffer);
}

// 0x71015cf360: assigns another qBuffer.
nn::nex::qBuffer* Unk_15cf360(nn::nex::qBuffer* self, const nn::nex::qBuffer& other);
// 0x71015cf490: reallocates the buffer for `size` bytes (rounded up to a
// multiple of half its capacity), with `prefix` before what it held.
void Unk_15cf490(nn::nex::qBuffer* self, size_t size, const void* prefix, size_t prefixSize);
// 0x71015cf570: appends `size` bytes.
void Unk_15cf570(nn::nex::qBuffer* self, const void* data, size_t size);
// 0x71015cf600: appends the bytes from `begin` to `end`.
void Unk_15cf600(nn::nex::qBuffer* self, u8* const& begin, u8* const& end);

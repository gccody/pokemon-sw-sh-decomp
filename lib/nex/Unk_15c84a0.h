#pragma once
// NEX 4.6.8's Buffer (RTTI N2nn3nex6BufferE, a RefCountedObject) and
// ByteStream (N2nn3nex10ByteStreamE, vtable 0x710244f918: only its
// destructors), as lib/nex/Unk_15c84a0.cpp and Unk_15c8ce0.cpp use them. The
// assert in the Buffer's inline read names OnlineCore/src/Core/Buffer.cpp.
//
// <nn/nex/ByteStream.h> declares the two with what the DDL stream-in
// functions need (a Buffer without its vtable and base); these functions
// construct a Buffer inline (RefCountedObject's and Buffer's vtable stores)
// and take and drop references to it, so this header declares the classes
// again, with RefCountedObject's inline constructor (as lib/nex/Unk_15c64b0.h
// does), and doesn't include those headers.
#include <atomic>
#include <cstring>

#include <nn/nex/SharedPtr.h>
#include <nn/nex/String.h>

// 0x71015c3ee0: writes `size` bytes at `data` into the buffer at `pos` (-1:
// its end).
bool Unk_15c3ee0(u64 buffer, void* data, u64 size, u64 pos);
// 0x71015b8dc0: reports an error (the file and line of the check, the code).
void Unk_15b8dc0(const char* file, u32 line, u32 code, u32 arg);
// 0x71015bca80: makes room for `size` characters in the string.
void Unk_15bca80(nn::nex::String* self, size_t size);
// 0x71015bd5f0: writes `size` bytes as hexadecimal digits to `out`, and
// returns how many characters it wrote.
u32 Unk_15bd5f0(const u8* data, char* out, size_t size);

// A Buffer's default capacity.
extern size_t Unk_244f8e0 __attribute__((visibility("hidden")));

namespace nn {
namespace nex {

// N2nn3nex16RefCountedObjectE: a reference count, and whether the object is
// being deleted.
class RefCountedObject : public RootObject {
public:
    RefCountedObject() {
        m_count = 1;
        m_deleting = false;
    }
    ~RefCountedObject() override {}

    void AddRef() {
        s32 count = m_count.load();
        while (!m_count.compare_exchange_weak(count, count + 1)) {
        }
    }
    void Release() {
        if (Decrement(m_count) == 0 && !m_deleting) {
            m_deleting = true;
            delete this;
        }
    }

    // (an anonymous union: the empty destructor still stores the vtable)
    union {
        std::atomic<s32> m_count;
    };
    bool m_deleting;
};
PKMN_OFFSET_ASSERT(RefCountedObject, m_deleting, 0xc);
PKMN_SIZE_ASSERT(RefCountedObject, 0x10);

// N2nn3nex6BufferE: bytes from m_data + m_offset, m_size of them, in an
// allocation of m_capacity.
class Buffer : public RefCountedObject {
public:
    Buffer() : m_size(0), m_capacity(Unk_244f8e0), m_offset(0), field_30_0(0), field_30_2(0), field_30_3(0) {
        m_data = Unk_15c7e10(m_capacity);
        field_31 = 0;
        field_32 = 0;
    }
    ~Buffer() override;

    // 0x71015c7e10: allocates `size` bytes.
    u8* Unk_15c7e10(size_t size);

    u8* GetData() const { return m_data + m_offset; }

    // Copies `size` bytes from `pos`.
    void Read(size_t pos, void* dst, size_t size) const {
        if (pos + size > m_size) {
            Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Buffer.cpp", 232,
                        0xe0000019, 0);
        } else {
            memcpy(dst, GetData() + pos, size);
        }
    }

    // Empties the buffer.
    void Clear() {
        m_size = 0;
        m_offset = 0;
        field_30_0 = 0;
        field_30_3 = 0;
        field_31 = 0;
        field_32 = 0;
    }

    // 0x71015c84a0: appends the checksum of the bytes (from `seed`).
    void Unk_15c84a0(u8 seed);
    // 0x71015c85d0: whether the last byte is the checksum of the others.
    bool Unk_15c85d0(u8 seed) const;
    // 0x71015c8730: the bytes in hexadecimal.
    String Unk_15c8730() const;

    u8* m_data;
    size_t m_size;
    size_t m_capacity;
    size_t m_offset;  // where the data starts in m_data
    u8 field_30_0 : 2;
    u8 field_30_2 : 1;  // cleared by 0x71015c7e10
    u8 field_30_3 : 5;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Buffer, m_data, 0x10);
PKMN_OFFSET_ASSERT(Buffer, m_offset, 0x28);
PKMN_OFFSET_ASSERT(Buffer, field_31, 0x31);
PKMN_SIZE_ASSERT(Buffer, 0x38);

// N2nn3nex10ByteStreamE: reads and writes a Buffer.
class ByteStream : public RootObject {
public:
    // 0x71015c8790
    ByteStream();
    // 0x71015c8830
    explicit ByteStream(Buffer* buffer);
    // 0x71015c88c0 (D2), 0x71015c89a0 (D0)
    ~ByteStream() override;

    bool Write(const void* data, size_t size) {
        Unk_15c3ee0(reinterpret_cast<u64>(m_buffer), const_cast<void*>(data), size, ~0ull);
        return true;
    }

    // 0x71015c8a70: empties the buffer.
    void Unk_15c8a70();
    // 0x71015c8aa0: moves the write position (the buffer's size).
    bool Unk_15c8aa0(size_t pos);
    // 0x71015c8af0: reads `size` bytes (what is left, if fewer).
    bool Unk_15c8af0(void* dst, size_t size);

    bool m_error;
    Buffer* m_buffer;
    size_t m_pos;  // the read position
};
PKMN_OFFSET_ASSERT(ByteStream, m_buffer, 0x10);
PKMN_OFFSET_ASSERT(ByteStream, m_pos, 0x18);

}  // namespace nex
}  // namespace nn

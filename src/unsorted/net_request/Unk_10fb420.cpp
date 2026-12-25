// Scope: common
// The packets that the network code sends: 0xc8 or 0x200 bytes behind an
// interface, each written as gflnet3's sync ping is
// (src/gflnet3/src/p2p/sync/ping/Unk_6c2200.h): a checksum of the rest, the
// 12-bit id, the flags and the payload. Placeholder names: rename them once
// the classes are known.
#include <cstring>

#include "unsorted/net_request/Unk_10fb420.h"

#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"

// A value or none, in storage of its own: made in place, never assigned.
template <class T>
class Unk_10fb420_Optional {
public:
    Unk_10fb420_Optional() : m_has(false) {}
    Unk_10fb420_Optional(const T& value) : m_has(false) {
        ::new (m_storage) T(value);
        m_has = true;
    }
    Unk_10fb420_Optional(u8* written, u64 index, u8* data, u64 size) : m_has(false) {
        ::new (m_storage) T(written, index, data, size);
        m_has = true;
    }
    ~Unk_10fb420_Optional() {
        if (m_has)
            m_has = false;
    }

    // The value, there or not.
    T& Value() { return *reinterpret_cast<T*>(m_storage); }
    T* Pointer() { return m_has ? &Value() : nullptr; }

    bool m_has;
    alignas(T) u8 m_storage[sizeof(T)];
};

// Where the serialiser writes a struct: its bytes, and a bit per field set
// when the field is written (in a bitmap of its own, or its parent's: a
// field's context starts at the parent's bit for it).
struct Unk_10fb420_Context {
    static constexpr u64 HeaderSize = 5;

    Unk_10fb420_Context(u8* data, u64 size)
        : m_data(data), m_size(size), m_own{}, m_written(m_own), m_index(0) {}
    Unk_10fb420_Context(u8* written, u64 index, u8* data, u64 size)
        : m_data(data), m_size(size), m_own{}, m_written(written), m_index(index) {}

    // The context of the struct at the byte offset, the bitmap's bit index on.
    Unk_10fb420_Optional<Unk_10fb420_Context> Field(u64 offset, u64 size, u64 index) const {
        if (m_data == nullptr)
            return {};
        return Unk_10fb420_Optional<Unk_10fb420_Context>(m_written, m_index + index,
                                                         m_data + offset, size);
    }

    // The context of the header (the checksum, the id and the flags), if there's
    // room for one.
    Unk_10fb420_Optional<Unk_10fb420_Context> Header() const {
        if (m_data != nullptr && HeaderSize * 8 <= m_size * 8)
            return Unk_10fb420_Context(m_written, m_index, m_data, HeaderSize);
        return {};
    }

    void Mark(u64 index) {
        u64 bit = m_index + index;
        u8 mask = 1 << (bit % 8);
        m_written[bit / 8] |= mask;
    }

    // The bytes [offset, offset + size), marked written, if they fit.
    Unk_10fb420_Optional<u8*> Bytes(u64 offset, u64 size, u64 index) {
        if (m_data != nullptr && (offset + size) * 8 <= m_size * 8) {
            Mark(index);
            return m_data + offset;
        }
        return {};
    }

    // The checksum is the first field.
    void WriteChecksum(u16 checksum) {
        if (m_data != nullptr) {
            *reinterpret_cast<u16*>(m_data) = checksum;
            Mark(0);
        }
    }

    u8* m_data;
    u64 m_size;
    u8 m_own[1];
    u8* m_written;
    u64 m_index;
};
PKMN_OFFSET_ASSERT(Unk_10fb420_Context, m_own, 0x10);
PKMN_OFFSET_ASSERT(Unk_10fb420_Context, m_written, 0x18);
PKMN_SIZE_ASSERT(Unk_10fb420_Context, 0x28);

// The gflnet3 object that knows the id, and the id when there's none
// (Unk_6c2200.cpp).
class Unk_23a3db8 {
public:
    const Unk_6c2450_Id& Unk_6c2b60();
};
extern Unk_23a3db8* Unk_27790f0;
extern Unk_6c2450_Id Unk_27790e8;

// The checksum of the data after it.
u16 Unk_65c700(u64 data, u64 size);

void Unk_6c1ce0(const Unk_6c2450_Id& id, Unk_6c2450_Context* context);
Unk_6c2450_Flags Unk_6c1f00_call();
void Unk_6c1f40(void* flags, void* context);

template <class Base>
static inline u16 Unk_10fb420_Checksum(Base& packet, u64 size) {
    return Unk_65c700(reinterpret_cast<u64>(packet.vf2() + 2), size - 2);
}

static inline bool Unk_10fb420_Copy(u8* payload, u64 room, const void* data, u64 size) {
    if (data == nullptr || size > room || Unk_27790f0 == nullptr)
        return false;
    std::memcpy(payload, data, size);
    return true;
}

template <class T>
static T Unk_10fb420_Make(const void* data, u64 size) {
    T result;
    Unk_10fb420_Context context(result.field_8, sizeof(result.field_8));

    Unk_6c2450_Id id = Unk_27790f0 != nullptr ? Unk_27790f0->Unk_6c2b60() : Unk_27790e8;
    Unk_10fb420_Optional<Unk_10fb420_Context> idContext = context.Field(2, 2, 1);
    Unk_6c1ce0(id, reinterpret_cast<Unk_6c2450_Context*>(idContext.Pointer()));

    Unk_6c2450_Flags flags = Unk_6c1f00_call();
    Unk_10fb420_Optional<Unk_10fb420_Context> flagsContext = context.Field(4, 1, 5);
    Unk_6c1f40(&flags, flagsContext.Pointer());

    const u64 room = sizeof(result.field_8) - Unk_10fb420_Context::HeaderSize;
    Unk_10fb420_Optional<u8*> payload = context.Bytes(Unk_10fb420_Context::HeaderSize, room, 6);
    if (payload.m_has && Unk_10fb420_Copy(payload.Value(), room, data, size)) {
        Unk_10fb420_Optional<Unk_10fb420_Context> header = context.Header();
        header.Value().WriteChecksum(
            Unk_10fb420_Checksum<typename T::Base>(result, sizeof(result.field_8)));
    } else {
        Unk_10fb420_Optional<Unk_10fb420_Context> header = context.Header();
        header.Value().WriteChecksum(0xffff);
    }
    return result;
}

// 0x71010fb420
Unk_2417ee0 Unk_10fb420(const void* data, u64 size) {
    return Unk_10fb420_Make<Unk_2417ee0>(data, size);
}

// 0x71010fb8c0
u8* Unk_2417ee0::vf2() {
    return field_8;
}

// 0x71010fde10
Unk_2417eb8 Unk_10fde10(const void* data, u64 size) {
    return Unk_10fb420_Make<Unk_2417eb8>(data, size);
}

// 0x71010fe080
u8* Unk_2417eb8::vf2() {
    return field_8;
}

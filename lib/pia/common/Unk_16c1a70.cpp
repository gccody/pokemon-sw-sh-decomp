// Scope: common
// mesh::SyncClockProtocol's members (RTTI N2nn3pia4mesh17SyncClockProtocolE, derived
// from transport::Protocol, RTTI N2nn3pia9transport8ProtocolE, whose
// constructor is named Unk_2460778 here). Member names are placeholders
// (vf<slot>, lib/pia/README.md). Also its message (Data) and the median of the times the answers took.
#include "pia/common/Unk_16c1b90.h"
#include "pia/common/Unk_165e060.h"

// std::sort(int*, int*) as libc++ 7.0.1's <algorithm> writes it (see lib/pia/common/Unk_1748ae0.cpp).
namespace std {
inline namespace __1 {
template <class T1, class T2 = T1>
struct __less {
    bool operator()(const T1& x, const T2& y) const { return x < y; }
};
template <class Compare, class RandomAccessIterator>
void __sort(RandomAccessIterator first, RandomAccessIterator last, Compare comp);
extern template void __sort<__less<int>&, int*>(int*, int*, __less<int>&);
template <class T>
inline void sort(T* first, T* last) {
    __less<T> comp;
    __sort<__less<T>&>(first, last, comp);
}
}  // namespace __1
}  // namespace std

// What the global Unk_27fc2d8 points to (lib/pia/common/Unk_1735510.cpp):
// Unk_174de50_get gives an object whose slot 11 looks a station up by id.
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;

// Its first member is the time the update began.
struct Unk_27fc2d8_Clock {
    u64 field_0;
};
struct Unk_16a7b10;
struct Unk_16a7a50;
struct Unk_173ab60;
struct Unk_173ab60_arg1;
struct Unk_16a9e40_message;
struct Unk_16c1c00;
struct Unk_16c1c00_arg1;
struct Unk_165c600;
extern void* Unk_27fb2d8;  // the session
bool Unk_16a7b10_check(const Unk_16a7b10* self);
u8 Unk_16a7a50_get(const Unk_16a7a50* self);  // the host's station index
void Unk_165c600_call(Unk_165c600* time);     // the time now
inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}
u64* Unk_165c6b0();                           // the time's units in a millisecond
u64 Unk_16c1bb0(void* clock);                 // the clock in milliseconds, -1 while it isn't set
void Unk_16c1c00_set(Unk_16c1c00* clock, const Unk_16c1c00_arg1* start);
void Unk_173ef10(Unk_16a9e40_message* message, const u8* data);

// A message that was received: its size, its data after a header and who sent it.
struct Unk_173e5e0_Message {
    u32 Size() const {
        u32 size = 1;
        if (field_38 & 1) {
            size += 1;
        }
        if (field_38 & 2) {
            size += 2;
        }
        if (field_38 & 4) {
            size += 4;
        }
        if (field_38 & 8) {
            size += 8;
        }
        if (field_38 & 0x10) {
            size += 8;
        }
        return size;
    }
    const u8* Data() const { return field_8 + Size(); }

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 _39[0xf];
    u64 field_48;
};
struct Unk_173ab60_Reader {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
};
Unk_173ab60_Reader** Unk_173ab60_call(Unk_173ab60* readers, const Unk_173ab60_arg1* protocol);
const Unk_173e5e0_Message* Unk_173ab40(void* reader);

namespace nn {
namespace pia {
namespace transport {
class PacketWriter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    // begins a message to a station, by its index or its ID
    virtual void* vf17(const u32& protocol, u8 station, u32 size, bool a, bool b, bool c, bool d);
    virtual void* vf18(const u32& protocol, u64 station, u32 size, bool a, bool b, bool c, bool d);
    Unk_165e060 Unk_173caa0();
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_16c1d00_station {
    u8 _0[0x38];
    u8 field_38;  // below 0x20 for a valid one
};
PKMN_OFFSET_ASSERT(Unk_16c1d00_station, field_38, 0x38);

class Unk_16c1d00_lookup {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_16c1d00_station* vf11(u64 id);
};

// Declared in lib/nx_middleware/leaf with the u64 field it returns.
Unk_16c1d00_lookup* Unk_174de50_get(const Unk_174de50* self);


// transport::Protocol (placeholder name: its constructor's).
class Unk_2460778 {
public:
    Unk_2460778();
    virtual ~Unk_2460778();
    virtual void vf2();
    virtual u32 vf3();
    virtual u32 vf4() = 0;
    virtual nn::pia::Unk_165e060 vf5();
    virtual void vf6();
    virtual nn::pia::Unk_165e060 vf7(u64 id);
    virtual void vf8();
    virtual nn::pia::Unk_165e060 vf9();
    virtual nn::pia::Unk_165e060 vf10();
    virtual u32 vf11();
    virtual u64 vf12();
    virtual void vf13(u64 value);

    nn::pia::transport::PacketWriter* field_8;
    Unk_173ab60* field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u64 field_30;
    u8 field_38;  // the station index, 0xfd when unset
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2460778, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2460778, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_2460778, 0x48);

namespace nn {
namespace pia {

// RTTI: N2nn3pia3lan11LanProtocolE: only transport::Protocol's vf8, which is
// named as its (lib/nx_middleware/class/nn_pia_lan_LanProtocol.cpp).
namespace lan {
class LanProtocol {
public:
    void vf8();
};
}  // namespace lan

namespace common {
// RTTI: N2nn3pia6common13ISerializableE
class ISerializable {
public:
    virtual ~ISerializable() {}

    virtual Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const = 0;
    virtual Unk_165e060 vf3(const u8* buffer, u32 bufferSize) = 0;
    virtual u32 vf4() = 0;
};
}  // namespace common

namespace mesh {

inline void Unk_SetClock(void* clock, u64 start) {
    Unk_16c1c00_set(static_cast<Unk_16c1c00*>(clock),
                    reinterpret_cast<const Unk_16c1c00_arg1*>(&start));
}
inline void Unk_WriteBigEndian(u8* out, u64 value) {
    out[0] = static_cast<u8>(value >> 56);
    out[1] = static_cast<u8>(value >> 48);
    out[2] = static_cast<u8>(value >> 40);
    out[3] = static_cast<u8>(value >> 32);
    out[4] = static_cast<u8>(value >> 24);
    out[5] = static_cast<u8>(value >> 16);
    out[6] = static_cast<u8>(value >> 8);
    out[7] = static_cast<u8>(value);
}

// The median of the last values.
template <class T, int Capacity>
class Unk_Median {
public:
    Unk_Median() { Clear(); }
    void Clear() {
        m_counted = 0;
        m_median = 0;
        m_count = 0;
        m_begin = 0;
    }
    s32 GetCount() const { return m_count; }
    void Add(T value) {
        m_counted = 0;
        m_median = 0;
        m_values[(m_begin + m_count) % Capacity] = value;
        if (m_count == Capacity) {
            m_begin = (m_begin + 1) % Capacity;
        } else {
            m_count++;
        }
    }
    T Get(u32 most) {
        if (m_count == 0) {
            return 0;
        }
        if (m_counted == most) {
            return m_median;
        }
        const u32 count = m_count < most ? m_count : most;
        T values[Capacity];
        for (u32 i = 0; i < count; i++) {
            values[i] = m_values[(static_cast<size_t>(m_begin) + (m_count - 1 - i)) % Capacity];
        }
        std::sort(values, values + count);
        const s32 middle = count / 2;
        T median;
        if (count % 2 == 0) {
            median = (values[middle - 1] + values[middle]) / 2;
        } else {
            median = values[middle];
        }
        m_counted = most;
        m_median = median;
        return median;
    }

private:
    u32 m_count;
    u32 m_begin;
    T m_values[Capacity];
    u32 m_counted;  // how many values m_median is of
    T m_median;
};

class SyncClockProtocol : public Unk_2460778 {
public:
    // claims nn::pia::mesh::SyncClockProtocol::Data
    class Data : public common::ISerializable {
    public:
        Unk_165e060 vf2(u8* buffer, u32* size, u32 bufferSize) const override;
        Unk_165e060 vf3(const u8* buffer, u32 bufferSize) override;
        u32 vf4() override;

        u64 field_8;   // when the request was sent
        u64 field_10;  // the host's clock, 0 in a request
    };

    SyncClockProtocol();
    ~SyncClockProtocol() override;
    void vf2() override;
    u32 vf4() override;
    Unk_165e060 vf7(u64 id) override;
    void vf8() override;
    Unk_165e060 vf9() override;
    Unk_165e060 vf10() override;

    Unk_16c1b90 field_48;
    s32 field_58;  // 2000
    u64 field_60;
    bool field_68;
    bool field_69;
    Unk_Median<s32, 9> field_6c;  // how long the answers took

private:
    Unk_165e060 Unk_16c2020();
    void Unk_16c2200(const Unk_173e5e0_Message* message);
    Unk_165e060 Unk_16c24d0(u64 station, u64 time);
};
PKMN_OFFSET_ASSERT(SyncClockProtocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(SyncClockProtocol, field_58, 0x58);
PKMN_OFFSET_ASSERT(SyncClockProtocol, field_60, 0x60);
PKMN_OFFSET_ASSERT(SyncClockProtocol, field_68, 0x68);
PKMN_OFFSET_ASSERT(SyncClockProtocol, field_6c, 0x6c);
PKMN_SIZE_ASSERT(SyncClockProtocol, 0xa0);

// 0x71016c1c30
SyncClockProtocol::SyncClockProtocol()
    : field_58(2000), field_60(0), field_68(false), field_69(false) {}

// 0x71016c1c80 (and 0x71016c1cc0, deleting)
SyncClockProtocol::~SyncClockProtocol() {}

// 0x71016c1d00
Unk_165e060 SyncClockProtocol::vf7(u64 id) {
    Unk_16c1d00_station* station = Unk_174de50_get(Unk_27fc2d8)->vf11(id);
    if (station == nullptr || station->field_38 >= 0x20) {
        return Unk_165e060Value<0x10c07>();
    }
    if (field_38 != 0xfd) {
        return Unk_165e060Value<0x10c08>();
    }
    return Unk_2460778::vf7(id);
}

// 0x71016c1de0: transport::Protocol's vf8 is named as LanProtocol's, which
// inherits it.
void SyncClockProtocol::vf8() {
    field_6c.Clear();
    reinterpret_cast<lan::LanProtocol*>(this)->lan::LanProtocol::vf8();
}

// 0x71016c1df0: asks the host for its clock now and then, and answers those who ask.
Unk_165e060 SyncClockProtocol::vf9() {
    const Unk_16a7b10* session = static_cast<const Unk_16a7b10*>(Unk_27fb2d8);
    if (session == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (field_68) {
        s64 interval = field_58;
        if (interval > 0) {
            const Unk_27fc2d8_Clock* clock = reinterpret_cast<const Unk_27fc2d8_Clock*>(Unk_27fc2d8);
            if (!field_69) {
                Unk_16c2020();
                field_60 = clock->field_0;
                field_69 = true;
            } else {
                if (field_6c.GetCount() <= 4) {
                    interval /= 2;
                }
                if (static_cast<s64>(clock->field_0 - field_60) / static_cast<s64>(*Unk_165c6b0()) > interval) {
                    Unk_16c2020();
                    field_60 = clock->field_0;
                }
            }
        }
    }
    Unk_173ab60* readers = field_10;
    Unk_173ab60_Reader** reader;
    {
        const u32 protocol = vf3();
        reader = Unk_173ab60_call(readers, reinterpret_cast<const Unk_173ab60_arg1*>(&protocol));
    }
    while (!(*reader)->vf20()) {
        const Unk_173e5e0_Message* message = Unk_173ab40(reader);
        if (Unk_16a7b10_check(session)) {
            Data data;
            data.vf3(message->Data(), message->field_0);
            Unk_16c24d0(message->field_48, data.field_8);
        } else {
            Unk_16c2200(message);
        }
        (*reader)->vf21();
    }
    return Unk_165e060Value<0>();
}

// 0x71016c2020: asks the host for its clock.
// NON_MATCHING: the session and the results' address are in each other's registers.
Unk_165e060 SyncClockProtocol::Unk_16c2020() {
    void* session = Unk_27fb2d8;
    if (session == nullptr || Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(session))) {
        return Unk_165e060Value<0x10c08>();
    }
    transport::PacketWriter* writer = field_8;
    if (writer == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    Data data;
    data.field_8 = Unk_Now();
    data.field_10 = 0;
    u8 buffer[16];
    u32 size;
    data.vf2(buffer, &size, sizeof(buffer));
    const u8 host = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(session));
    if (host != 0xfd) {
        void* message;
        {
            const u32 protocol = vf3();
            message = writer->vf17(protocol, host, sizeof(buffer), false, false, false, true);
        }
        if (message != nullptr) {
            Unk_173ef10(static_cast<Unk_16a9e40_message*>(message), buffer);
            Unk_165e060 result = writer->Unk_173caa0();
            if (result.m_Value != 0) {
                return result;
            }
            return Unk_165e060Value<0>();
        }
    }
    return Unk_165e060Value<0>();
}

// 0x71016c2200: sets the clock by the host's answer: what it was then, and half the median of the
// time the answers took.
void SyncClockProtocol::Unk_16c2200(const Unk_173e5e0_Message* message) {
    Data data;
    data.vf3(message->Data(), message->field_0);
    const u64 sent = data.field_8;
    const u64 clock = data.field_10;
    const u64 units = *Unk_165c6b0();
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    field_6c.Add(static_cast<s64>(now - sent) / static_cast<s64>(*Unk_165c6b0()));
    const s32 delay = field_6c.Get(9) / 2;
    const u64 passed = units * clock + *Unk_165c6b0() * static_cast<s64>(delay);
    Unk_SetClock(&field_48, now - passed);
}

// 0x71016c2440
Unk_165e060 SyncClockProtocol::Data::vf3(const u8* buffer, u32 bufferSize) {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (bufferSize <= 0xf) {
        return Unk_165e060Value<0x10c07>();
    }
    field_8 = __builtin_bswap64(*reinterpret_cast<const u64*>(buffer));
    field_10 = __builtin_bswap64(*reinterpret_cast<const u64*>(buffer + 8));
    return Unk_165e060Value<0>();
}

// 0x71016c24d0: answers a station's request, sent at `time` by its clock.
Unk_165e060 SyncClockProtocol::Unk_16c24d0(u64 station, u64 time) {
    if (station == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    transport::PacketWriter* writer = field_8;
    if (writer == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_16c1bb0(&field_48) == static_cast<u64>(-1)) {
        return Unk_165e060Value<0x10c08>();
    }
    Data data;
    data.field_8 = time;
    data.field_10 = Unk_16c1bb0(&field_48);
    u8 buffer[16];
    u32 size;
    data.vf2(buffer, &size, sizeof(buffer));
    void* message = writer->vf18(vf3(), station, sizeof(buffer), false, false, false, true);
    if (message != nullptr) {
        Unk_173ef10(static_cast<Unk_16a9e40_message*>(message), buffer);
        return writer->Unk_173caa0();
    }
    return Unk_165e060Value<0>();
}

// 0x71016c2840
Unk_165e060 SyncClockProtocol::Data::vf2(u8* buffer, u32* size, u32 bufferSize) const {
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (bufferSize <= 0xf) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_WriteBigEndian(buffer, field_8);
    Unk_WriteBigEndian(buffer + 8, field_10);
    *size = 16;
    return Unk_165e060Value<0>();
}

// 0x71016c2970
u32 SyncClockProtocol::Data::vf4() {
    return 0x10;
}

}  // namespace mesh
}  // namespace pia
}  // namespace nn

// Scope: common
// Pia's mesh protocol: the messages that are sent again until they are answered (placeholder names;
// lib/pia/Unk_16c1030.cpp adds one).
#include <string.h>

#include "pia/common/Unk_16c1030.h"
#include "pia/common/Unk_17162d0.h"
#include "pia/common/Unk_1716330.h"

struct Unk_16a9e40_message;

namespace nn {
namespace pia {

class Unk_165fb30 {
public:
    // 0x710165fb30
    Unk_165fb30();
    virtual ~Unk_165fb30();

    u8 _8[0x20];
};
PKMN_SIZE_ASSERT(Unk_165fb30, 0x28);

namespace transport {

class Station {
public:
    virtual ~Station();

    u8 _8[0x38];
    u64 field_40;  // its id
};
PKMN_OFFSET_ASSERT(Station, field_40, 0x40);

class StationManager {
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
    virtual Station* vf9(u8 station);
};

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
    virtual void vf17();
    virtual Unk_16a9e40_message* vf18(const Unk_16c1030_Id* protocol, u64 id, u32 size, bool arg4, bool arg5,
                                      bool arg6, bool arg7);

    // 0x710173caa0: the message is complete.
    Unk_165e060 Unk_173caa0();

    u8 _8[8];
    u32 field_10;  // the size of a packet
};

}  // namespace transport

}  // namespace pia
}  // namespace nn

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// An array of `count` in the memory of `heap`.
template <class T>
inline T* Unk_NewArray(u32 n, pead::Heap* heap) {
    size_t count = n;
    T* array = static_cast<T*>(operator new(count * sizeof(T), heap));
    if (array == nullptr) {
        return nullptr;
    }
    for (size_t i = 0; i < count; i++) {
        new (&array[i]) T();
    }
    return array;
}

// `count` bytes, cleared.
inline u8* Unk_NewClearedBytes(u32 n, pead::Heap* heap) {
    size_t count = n;
    u8* bytes = static_cast<u8*>(operator new(count, heap));
    if (bytes != nullptr) {
        for (size_t i = 0; i < count; i++) {
            bytes[i] = 0;
        }
    }
    return bytes;
}

extern u32 Unk_1f452f4;  // no protocol

struct Unk_16c0420_Id : public Unk_16c1030_Id {
    Unk_16c0420_Id() { m_Value = Unk_1f452f4; }
};

// A message's bytes.
struct Unk_16c0420_Data {
    Unk_16c0420_Data() {
        for (u32 i = 0; i < sizeof(m_bytes); i++) {
            m_bytes[i] = 0;
        }
    }

    u8 m_bytes[0x588];
};

struct Unk_16c0ab0_arg0 {
    s64* m_times;      // when it's sent next
    s64* m_ends;       // until when, 0 without a limit
    u32* m_ids;        // 0: none
    Unk_16c0420_Data** m_data;  // each followed by its id
    u32* m_sizes;
    u8* m_stations;    // 0xfd: the address below
    nn::pia::Unk_165fb30* m_addresses;
    Unk_16c0420_Id* m_protocols;
    bool* field_40;
    nn::pia::transport::PacketWriter* m_writer;
    u32 m_nextId;
    u8 _54[0x588];
    u32 m_count;
};
PKMN_OFFSET_ASSERT(Unk_16c0ab0_arg0, m_count, 0x5dc);

struct Unk_165c600;
struct Unk_165c9b0;
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
extern s64 Unk_27fb2f0;  // how long until a message is sent again
// 0x710165c600: the time now.
void Unk_165c600_call(Unk_165c600* now);
// 0x710165c9b0: writes a value in big-endian order.
void Unk_165c9b0_set(Unk_165c9b0* self, u32 value);
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50* self);
// 0x710173c720: a message to an address.
Unk_16a9e40_message* Unk_173c720(void* writer, void* protocol, u64 address, u32 size, bool a, bool b, bool c);
// 0x710173ef10: sets a message's payload.
void Unk_173ef10(Unk_16a9e40_message* message, const u8* payload);

// 0x71016c0420: makes room for `count` messages.
nn::pia::Unk_165e060 Unk_16c0420(Unk_16c0ab0_arg0* self, u32 count) {
    self->m_count = count;
    self->m_times = Unk_NewArray<s64>(self->m_count, Unk_1652bd0());
    self->m_ends = Unk_NewArray<s64>(self->m_count, Unk_1652bd0());
    self->m_ids = Unk_NewArray<u32>(self->m_count, Unk_1652bd0());
    self->m_data = Unk_NewArray<Unk_16c0420_Data*>(self->m_count, Unk_1652bd0());
    for (size_t i = 0; i < self->m_count; i++) {
        self->m_data[i] = new (Unk_1652bd0(), 4) Unk_16c0420_Data;
    }
    self->m_sizes = Unk_NewArray<u32>(self->m_count, Unk_1652bd0());
    self->m_stations = Unk_NewClearedBytes(self->m_count, Unk_1652bd0());
    self->m_addresses = Unk_NewArray<nn::pia::Unk_165fb30>(self->m_count, Unk_1652bd0());
    self->m_protocols = Unk_NewArray<Unk_16c0420_Id>(self->m_count, Unk_1652bd0());
    self->field_40 = reinterpret_cast<bool*>(Unk_NewClearedBytes(self->m_count, Unk_1652bd0()));
    memset(self->m_ids, 0, 8);
    return nn::pia::Unk_165e060Value<0>();
}

inline s64 Unk_Now() {
    s64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}

// 0x71016c0b30: sends the messages that are due.
nn::pia::Unk_165e060 Unk_16c0b30(Unk_16c0ab0_arg0* self) {
    nn::pia::Unk_165e060 result(0);
    s64 now = Unk_Now();
    for (size_t i = 0; i < self->m_count; i++) {
        if (self->m_ids[i] == 0) {
            continue;
        }
        if (self->m_ends[i] != 0 && self->m_ends[i] <= now) {
            self->m_ids[i] = 0;
            self->m_ends[i] = 0;
            self->m_times[i] = 0;
            continue;
        }
        if (self->m_times[i] > now) {
            continue;
        }
        Unk_16a9e40_message* message;
        if (self->m_stations[i] < 0x20) {
            nn::pia::transport::Station* station = Unk_174de50_get(Unk_27fc2d8)->vf9(self->m_stations[i]);
            if (station == nullptr) {
                continue;
            }
            message = self->m_writer->vf18(&self->m_protocols[i], station->field_40, self->m_sizes[i], false,
                                           false, self->field_40[i], true);
        } else {
            message = Unk_173c720(self->m_writer, &self->m_protocols[i], reinterpret_cast<u64>(&self->m_addresses[i]),
                                  self->m_sizes[i], false, false, false);
        }
        if (message == nullptr) {
            continue;
        }
        Unk_173ef10(message, self->m_data[i]->m_bytes);
        result = self->m_writer->Unk_173caa0();
        self->m_times[i] = Unk_27fb2f0 + now;
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016c0e00: adds a message of `size` bytes, sent until `end` (0: without a limit); its id and its place.
nn::pia::Unk_165e060 Unk_16c0e00(void* a0, void* id, void* data, u32 size, u64 protocol, bool a5, u64 end,
                                 void* place) {
    Unk_16c0ab0_arg0* self = static_cast<Unk_16c0ab0_arg0*>(a0);
    nn::pia::Unk_165e060 result(0);
    if (self->m_writer->field_10 - 0x1c < size) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    s64 now = Unk_Now();
    s64 limit = end;
    if (limit != 0 && now >= limit) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 i = 0;
    while (self->m_ids[i] != 0 && i < self->m_count) {
        i++;
    }
    if (i >= self->m_count) {
        return nn::pia::Unk_165e060Value<0x4c0d>();
    }
    if (self->m_nextId == 0) {
        u32 id = static_cast<u32>(now);
        self->m_nextId = id != 0 ? id : 1;
    }
    memcpy(self->m_data[i]->m_bytes, data, size);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&self->m_data[i]->m_bytes[size]), self->m_nextId);
    self->m_sizes[i] = size + 4;
    self->m_protocols[i].m_Value = static_cast<u32>(protocol);
    self->field_40[i] = a5;
    self->m_times[i] = now;
    self->m_ends[i] = limit;
    self->m_ids[i] = self->m_nextId;
    self->m_nextId++;
    if (self->m_nextId == 0) {
        self->m_nextId++;
    }
    *static_cast<u32*>(id) = self->m_ids[i];
    *static_cast<u32*>(place) = i;
    return nn::pia::Unk_165e060Value<0>();
}

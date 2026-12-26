// Scope: common
// Pia: a join request being answered. The step that takes a station in (ProcessJoinRequestJob, before
// its WaitResponseAck), and the messages with the stations' locations it sends.
// Names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_1749070.h"
#include "pia/common/Unk_16c1030.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165fb30;

struct Unk_165c9b0;
struct Unk_16a56c0;
struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_16a7ec0;
struct Unk_16a8370;
struct Unk_16a8380;
struct Unk_16a8390;
struct Unk_16a83c0;
struct Unk_16a83d0;
struct Unk_1749400;
struct Unk_1749d80;
struct Unk_1749ea0;
struct Unk_1749ea0_arg1;
struct Unk_174de50;
struct Unk_174de60;
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// What the functions that write an object into the log are told to write, as in pia/common/Unk_1653bb0_flags.h.
struct Unk_16af910_flags {
    explicit Unk_16af910_flags(u64 flags) : field_0(flags), field_8(0) {}

    u64 field_0;
    u32 field_8;
};

struct Unk_169cfe0_Players;

// The mesh (what Unk_27fb2d8 points to).
struct Unk_27fb2d8_t {
    u8 _0[0x60];
    bool (*field_60)(Unk_169cfe0_Players* players);  // whether these players may join
    u8 _68[0x40];
    u8 field_a8;
    u8 _a9[0x23];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_t, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_t, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_t, field_cc, 0xcc);
extern Unk_27fb2d8_t* Unk_27fb2d8;
extern void* Unk_27fc2d8;  // the transport

struct Unk_16af910_Station;
struct Unk_16af910_StationOwner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(Unk_16af910_Station* station);
};
struct Unk_16af910_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_16af910_flags& flags);

    u8 _8[8];
    Unk_165fb30 m_address;
    u8 m_index;
    u8 _39[0xf];
    s32 field_48;
    u8 _4c[0x5c];
    Unk_16af910_StationOwner* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_16af910_Station, m_address, 0x10);
PKMN_OFFSET_ASSERT(Unk_16af910_Station, m_index, 0x38);
PKMN_OFFSET_ASSERT(Unk_16af910_Station, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16af910_Station, field_a8, 0xa8);

struct Unk_16af910_Node {
    Unk_16af910_Node* m_prev;
    Unk_16af910_Node* m_next;
    Unk_16af910_Station* m_station;
};

struct Unk_16af910_StationManager {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Unk_16af910_Station* station);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_16af910_Station* vf11(const Unk_165fb30* address);

    u8 _8[0x10];
    Unk_16af910_Node m_stations;
    u8 _30[0x68];
    void* m_host;
};
PKMN_OFFSET_ASSERT(Unk_16af910_StationManager, m_stations, 0x18);
PKMN_OFFSET_ASSERT(Unk_16af910_StationManager, m_host, 0x98);

namespace nn {
namespace pia {
class Unk_1749cf0 {
public:
    Unk_165fb30 Unk_1749cf0_get() const;
};
namespace common {
class StationAddress : public Unk_165fb30 {
public:
    void vf5(const Unk_1653bb0_flags& flags) const;
};
}  // namespace common
namespace transport {
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn
using nn::pia::transport::StationLocation;

struct Unk_16af910_Locations {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Unk_16af910_Station* station, StationLocation* location);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_16af910_Station* station);
};

struct Unk_16af910_Packet {
    u8 _0[0x10];
    u32 m_size;
};
PKMN_OFFSET_ASSERT(Unk_16af910_Packet, m_size, 0x10);

struct Unk_16af910_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_16c1030_Id vf3();

    Unk_16af910_Packet* m_packet;
    u8 _10[0x7c];
    u32 m_bufferSize;
    u8* m_buffer;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_16af910_Self, m_bufferSize, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16af910_Self, m_buffer, 0x90);
PKMN_OFFSET_ASSERT(Unk_16af910_Self, field_98, 0x98);

struct Unk_16b80a0_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 m_deadline;
    s32 m_timeout;
    u8 _64[4];
    u32 m_acks[3];
    void* m_buffers[3];
    Unk_165fb30 m_address;
    u8 m_index;
    bool field_b9;
    u8 m_reason;  // why the station isn't let in
};
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_reason, 0xba);
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_deadline, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_acks, 0x68);
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_buffers, 0x78);
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_address, 0x90);
PKMN_OFFSET_ASSERT(Unk_16b80a0_Self, m_index, 0xb8);

void* Unk_174de50_get(const Unk_174de50* self);
void* Unk_174de60_get(const Unk_174de60* self);
void* Unk_16a56c0_get(const Unk_16a56c0* self);
u8 Unk_16a7a50_get(const Unk_16a7a50* self);
u8 Unk_16a7ea0_get(const Unk_16a7ea0* self);
void* Unk_16a7ec0_get(const Unk_16a7ec0* self);
void* Unk_16a8370_get(const Unk_16a8370* self);
void* Unk_16a8380_get(const Unk_16a8380* self);
u8 Unk_16a83c0_get(const Unk_16a83c0* self);
u8 Unk_16a83d0_get(const Unk_16a83d0* self);
u64 Unk_1749d80_get(const Unk_1749d80* self);
bool Unk_1749ea0_check(const Unk_1749ea0* self, const Unk_1749ea0_arg1* other);
void Unk_1749400_set(Unk_1749400* self, u64 id, u8 index);
void Unk_165c9b0_set(Unk_165c9b0* self, u32 value);
Unk_165e060 Unk_1749fd0(void* self, void* data, void* size, u32 capacity);
u64* Unk_165c6b0();
void Unk_169de40(void* self, u64 station);
Unk_165e060 Unk_169d670(void* self, u64 station, Unk_169cfe0_Players* players);
void Unk_16672c0(void* players);
u8 Unk_16a6d50(Unk_16a8390* self, nn::pia::transport::Station* station);
u8 Unk_16a7010(void* self);
bool Unk_16a5480(void* self, u8 index);
void Unk_16a54e0(void* self, u8 index);
void Unk_16a78a0(void* self, u8 index);
void Unk_16acc00(void* self, bool arg1, u32 arg2);
void Unk_16aff40(void* station);
void Unk_174e2e0(void* self);
Unk_165e060 Unk_16bfc20(void* self, u8 arg1, u8 arg2, u8 arg3);
Unk_165e060 Unk_16c0d50(void* self, void* ack, void* data, u32 size, void* address, Unk_16c1030_Id arg5,
                        u64 deadline);
void Unk_16c1160(void* self, u32 ack);

void Unk_16b7e40(void* self);
void Unk_16b8000(void* self);
u64 Unk_16b80a0(void* self);
void Unk_16b85d0(void* self);

static inline Unk_16af910_StationManager* Unk_GetStations() {
    return static_cast<Unk_16af910_StationManager*>(Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8)));
}
static inline Unk_16af910_Locations* Unk_GetLocations() {
    return static_cast<Unk_16af910_Locations*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8)));
}
template <typename T>
static inline const T* Unk_Mesh() {
    return reinterpret_cast<const T*>(Unk_27fb2d8);
}

template <typename T>
static inline void Unk_SetStep(T* job, void (*function)(void*), const char* name) {
    job->field_30 = reinterpret_cast<u64>(function);
    job->field_38 = 0;
    job->field_40 = name;
}

// The time `count` of the ticks' units from now.
static inline u64 Unk_GetTimeAfter(const s32& count) {
    Unk_165c600 now;
    now.field_0 = 0;
    Unk_165c600_call(&now);
    return count * *Unk_165c6b0() + now.field_0;
}

// How many messages of `size` bytes `count` stations take.
static inline u8 Unk_GetMessageCount(u8 count, u32 size) {
    if (count == 0 || count > 32) return 0;
    for (int n = count; n > 0; n--) {
        if (static_cast<u32>(n * 0x40 + 0x10) <= size) {
            return count / n + (count % n != 0 ? 1 : 0);
        }
    }
    return 0;
}

// 0x71016af910
u8 Unk_16af910(Unk_16af910_Self* self, u8 index, u8** buffers, u32* sizes) {
    if (self->field_98) return 0;
    StationLocation location;
    u8 host = Unk_16a7a50_get(Unk_Mesh<Unk_16a7a50>());
    memset(self->m_buffer, 0, self->m_bufferSize);
    u8* data = self->m_buffer;
    data[8] = Unk_16a83c0_get(Unk_Mesh<Unk_16a83c0>());
    data[9] = Unk_16a83d0_get(Unk_Mesh<Unk_16a83d0>());
    data[10] = Unk_27fb2d8->field_a8;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(&data[12]), Unk_27fb2d8->field_cc);
    Unk_16af910_Locations* locations = Unk_GetLocations();
    Unk_16af910_StationManager* stations = Unk_GetStations();
    u8 hostPosition = 0xff;
    u8 position = 0xff;
    u32 offset = 0x10;
    u8 count = 0;
    for (Unk_16af910_Node* node = stations->m_stations.m_next; node != &stations->m_stations; node = node->m_next) {
        u32 written;
        Unk_16af910_Station* station = node->m_station;
        u8 stationIndex = station->m_index;
        if (stationIndex >= 0x20) {
            station->vf3(Unk_16af910_flags(0x80000000000));
            continue;
        }
        if (stationIndex == host) hostPosition = count;
        if (stationIndex == index) position = count;
        written = 0;
        locations->vf5(station, &location);
        Unk_1749fd0(&location, &data[offset], &written, 0x3e);
        data[offset + 0x3e] = stationIndex;
        offset += 0x40;
        count++;
    }
    u32 capacity = self->m_packet->m_size - 0x18;
    u8 messages = Unk_GetMessageCount(count, capacity);
    if (messages == 0) return 0;
    if (messages == 1) {
        if (offset > capacity) return 0;
        u8* message = buffers[0];
        message[0] = 2;
        message[1] = count;
        message[2] = hostPosition;
        message[3] = position;
        message[4] = 1;
        message[5] = 0;
        message[6] = count;
        message[7] = 0;
        memcpy(&message[8], &data[8], offset - 8);
        sizes[0] = offset;
        return messages;
    }
    if (messages > 3) return 0;
    u8 each = count / messages + (count % messages != 0 ? 1 : 0);
    u8 left = count;
    u32 start = 0;
    u8* message = data;
    for (u8 i = 0; i < messages; i++) {
        message[0] = 2;
        message[1] = count;
        message[2] = hostPosition;
        message[3] = position;
        message[4] = messages;
        message[5] = i;
        message[6] = each;
        message[7] = count - left;
        u32 size = each * 0x40;
        size += i == 0 ? 0x10 : 8;
        memcpy(buffers[i], message, size);
        sizes[i] = size;
        start += size - 8;
        message = &data[start];
        left -= each;
        if (left < each) each = left;
    }
    return messages;
}

// A station's players (Unk_169cfe0_Players in pia/common/Unk_169cfe0.h), as their size.
struct Unk_16b7e80_Players {
    Unk_16b7e80_Players() { Unk_16672c0(this); }

    u64 data[0x430 / 8];
};

// Counts the players that weren't let in; never back to 0.
struct Unk_27fac38_t {
    void Unk_Count() { field_2fd = field_2fd == 0xff ? 1 : field_2fd + 1; }

    u8 _0[0x2fd];
    u8 field_2fd;
};
extern Unk_27fac38_t Unk_27fac38;

// 0x71016b7e80
u64 Unk_16b7e80(void* a0) {
    Unk_16b80a0_Self* self = static_cast<Unk_16b80a0_Self*>(a0);
    static_cast<const nn::pia::common::StationAddress&>(self->m_address)
        .vf5(nn::pia::Unk_16b0630_flags(0x80000000000));
    self->field_b9 = true;
    Unk_16af910_Station* station = Unk_GetStations()->vf11(&self->m_address);
    if (station == nullptr || station->field_48 != 5) {
        Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
        return 0;
    }
    const u8 reason = Unk_16a6d50(reinterpret_cast<Unk_16a8390*>(Unk_27fb2d8),
                                  reinterpret_cast<nn::pia::transport::Station*>(station));
    if (reason != 0xff) {
        self->m_reason = reason;
        Unk_SetStep(self, Unk_16b8000, "ProcessJoinRequestJob::SendJoinRefused");
        return 0;
    }
    if (Unk_27fb2d8->field_60 != nullptr) {
        Unk_16b7e80_Players players;
        Unk_165e060 result = Unk_169d670(Unk_16a56c0_get(Unk_Mesh<Unk_16a56c0>()),
                                         reinterpret_cast<u64>(station), reinterpret_cast<Unk_169cfe0_Players*>(&players));
        if (result.m_Value != 0) {
            Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
            return 0;
        }
        if (!Unk_27fb2d8->field_60(reinterpret_cast<Unk_169cfe0_Players*>(&players))) {
            self->m_reason = 1;
            Unk_27fac38.Unk_Count();
            Unk_SetStep(self, Unk_16b8000, "ProcessJoinRequestJob::SendJoinRefused");
            return 0;
        }
    }
    Unk_SetStep(self, reinterpret_cast<void (*)(void*)>(Unk_16b80a0), "ProcessJoinRequestJob::SendJoinResponse");
    return 0;
}

// 0x71016b80a0
// NON_MATCHING: the pointer to the first message's id is made after the loop's count, not before it.
u64 Unk_16b80a0(void* a0) {
    Unk_16b80a0_Self* self = static_cast<Unk_16b80a0_Self*>(a0);
    Unk_16af910_StationManager* manager = Unk_GetStations();
    if (manager->m_host == nullptr) {
        Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
        return 0;
    }
    Unk_16af910_Station* station = manager->vf11(&self->m_address);
    if (station == nullptr) {
        Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
        return 0;
    }
    self->m_index = Unk_16a7010(Unk_27fb2d8);
    if (self->m_index == 0xfd) {
        Unk_SetStep(self, Unk_16b8000, "ProcessJoinRequestJob::SendJoinRefused");
        return 0;
    }
    u64 id = 0;
    {
        Unk_16af910_Station* stations[32] = {};
        StationLocation location;
        StationLocation other;
        Unk_165e060 result = Unk_GetLocations()->vf5(station, &location);
        if (result.m_Value == 0) {
            id = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&location));
            if (reinterpret_cast<const nn::pia::Unk_1749cf0*>(&location)->Unk_1749cf0_get().Unk_165fd30()) {
                u16 count = 0;
                for (Unk_16af910_Node* node = manager->m_stations.m_next; node != &manager->m_stations;
                     node = node->m_next) {
                    if (node->m_station == station) continue;
                    result = Unk_GetLocations()->vf5(node->m_station, &other);
                    if (result.m_Value == 0 &&
                        Unk_1749ea0_check(reinterpret_cast<const Unk_1749ea0*>(&location),
                                          reinterpret_cast<const Unk_1749ea0_arg1*>(&other))) {
                        stations[count] = node->m_station;
                        count++;
                    }
                }
                if (count != 0) {
                    bool removed = false;
                    for (u16 i = 0; i < count; i++) {
                        Unk_16af910_Station* old = stations[i];
                        old->vf3(Unk_16af910_flags(0x80000000000));
                        u8 index = old->m_index;
                        if (Unk_16a5480(Unk_27fb2d8, index)) {
                            Unk_16a54e0(Unk_27fb2d8, index);
                            removed = true;
                        }
                        old->field_a8->vf6(old);
                        Unk_GetLocations()->vf11(old);
                        Unk_169de40(Unk_16a56c0_get(Unk_Mesh<Unk_16a56c0>()), reinterpret_cast<u64>(old));
                        reinterpret_cast<nn::pia::transport::Station*>(old)->Unk_17495e0();
                        Unk_16aff40(old);
                        manager->vf5(old);
                    }
                    Unk_174e2e0(Unk_27fc2d8);
                    if (removed) {
                        Unk_16acc00(Unk_16a7ec0_get(Unk_Mesh<Unk_16a7ec0>()), true, 1);
                    }
                }
            }
        }
    }
    Unk_1749400_set(reinterpret_cast<Unk_1749400*>(station), id, self->m_index);
    reinterpret_cast<nn::pia::transport::Station*>(station)->Unk_1749680();
    Unk_16a78a0(Unk_27fb2d8, self->m_index);
    if (Unk_16a8370_get(Unk_Mesh<Unk_16a8370>()) != nullptr) {
        void* object = Unk_16a8370_get(Unk_Mesh<Unk_16a8370>());
        Unk_16bfc20(object, Unk_16a7ea0_get(Unk_Mesh<Unk_16a7ea0>()), self->m_index, self->m_index);
    }
    self->m_deadline = Unk_GetTimeAfter(self->m_timeout);
    u8* buffers[3] = {static_cast<u8*>(self->m_buffers[0]), static_cast<u8*>(self->m_buffers[1]),
                      static_cast<u8*>(self->m_buffers[2])};
    u32 sizes[3] = {};
    u8 count = Unk_16af910(static_cast<Unk_16af910_Self*>(Unk_16a7ec0_get(Unk_Mesh<Unk_16a7ec0>())),
                           self->m_index, buffers, sizes);
    if (count >= 1 && count <= 3) {
        for (u8 i = 0; i < count; i++) {
            void* sender = Unk_16a8380_get(Unk_Mesh<Unk_16a8380>());
            void* data = buffers[i];
            u32 size = sizes[i];
            Unk_16c1030_Id protocol =
                static_cast<Unk_16af910_Self*>(Unk_16a7ec0_get(Unk_Mesh<Unk_16a7ec0>()))->vf3();
            Unk_165e060 result = Unk_16c0d50(sender, &self->m_acks[i], data, size,
                                             &station->m_address, protocol, self->m_deadline);
            if (result.m_Value != 0) {
                // takes back those that were sent
                for (int j = i; j > 0; j--) {
                    Unk_16c1160(Unk_16a8380_get(Unk_Mesh<Unk_16a8380>()), self->m_acks[j - 1]);
                }
                Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
                return 0;
            }
        }
        for (u32 i = count; i < 3; i++) self->m_acks[i] = 0;
        Unk_SetStep(self, Unk_16b85d0, "ProcessJoinRequestJob::WaitResponseAck");
        return 5;
    }
    Unk_SetStep(self, Unk_16b7e40, "ProcessJoinRequestJob::InitialStep");
    return 0;
}

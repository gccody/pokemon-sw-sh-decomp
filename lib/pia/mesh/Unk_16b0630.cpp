// Scope: common
// The table of the stations' locations (0x71016b04f0-0x71016b0e40 are its members; MeshStationLocationTable's
// vf13 follows them). It keeps up to 32 stations and, for each, its transport::StationLocation. Member names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_165e060.h"

struct Unk_1653860;
struct Unk_1653860_arg1;
struct Unk_1749cd0;
struct Unk_1749d80;
struct Unk_1749d90;
struct Unk_1749da0;
bool Unk_1653860_call(const Unk_1653860* self, const Unk_1653860_arg1* other);  // equal addresses
void* Unk_1749cd0_get(const Unk_1749cd0* self);
u64 Unk_1749d80_get(const Unk_1749d80* self);
u32 Unk_1749d90_get(const Unk_1749d90* self);
u32 Unk_1749da0_get(const Unk_1749da0* self);

namespace nn {
namespace pia {

// A critical section (0x20 bytes).
class Unk_1655c60 {
public:
    void Unk_1655c80();  // enters
    void Unk_1655c90();  // leaves

    u64 _0[4];
};

namespace transport {

// What vf3 and vf4 are told to write (placeholder).
class Unk_16b0630_flags {
public:
    explicit Unk_16b0630_flags(u64 flags) : field_0(flags), field_8(0) {}

    u64 field_0;
    u32 field_8;
};

class StationLocation {
public:
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_16b0630_flags& flags) const;

    StationLocation& operator=(const StationLocation& other);
    bool Unk_1749b10(const StationLocation& other) const;  // equal

    void* Unk_1749cd0() const { return Unk_1749cd0_get(reinterpret_cast<const ::Unk_1749cd0*>(this)); }
    u64 Unk_1749d80() const { return Unk_1749d80_get(reinterpret_cast<const ::Unk_1749d80*>(this)); }
    u32 Unk_1749d90() const { return Unk_1749d90_get(reinterpret_cast<const ::Unk_1749d90*>(this)); }
    u32 Unk_1749da0() const { return Unk_1749da0_get(reinterpret_cast<const ::Unk_1749da0*>(this)); }

    u8 _8[0x80 - 0x8];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

class Station {
public:
    virtual ~Station();
    virtual void vf2();
    virtual void vf3(const Unk_16b0630_flags& flags) const;
};

}  // namespace transport

namespace mesh {

using transport::Station;
using transport::StationLocation;
using transport::Unk_16b0630_flags;

class Unk_16b0630 {
public:
    // Holds the critical section for as long as it lives.
    class Lock {
    public:
        explicit Lock(Unk_1655c60* section) : m_Section(section) { m_Section->Unk_1655c80(); }
        ~Lock() { m_Section->Unk_1655c90(); }

        Unk_1655c60* m_Section;
    };

    Unk_165e060 Unk_16b0630_set(Station* station, const StationLocation& location);
    Unk_165e060 Unk_16b07b0(const Station* station, StationLocation* location);
    Unk_165e060 Unk_16b08f0(u64 id, StationLocation* location);
    Station* Unk_16b0a10(const StationLocation& location);
    Station* Unk_16b0aa0(const Unk_1653860* address);
    Station* Unk_16b0b70(u32 id);
    Station* Unk_16b0c30(u64 id);
    Station* Unk_16b0cf0(const StationLocation& location);
    void Unk_16b0dc0(const Station* station);

    u8 _0[0x130];
    u32 m_Count;
    Unk_1655c60 m_Section;
    StationLocation* m_Locations;
    Station* m_Stations[32];
};
PKMN_OFFSET_ASSERT(Unk_16b0630, m_Count, 0x130);
PKMN_OFFSET_ASSERT(Unk_16b0630, m_Section, 0x138);
PKMN_OFFSET_ASSERT(Unk_16b0630, m_Locations, 0x158);
PKMN_OFFSET_ASSERT(Unk_16b0630, m_Stations, 0x160);

// 0x71016b0630
Unk_165e060 Unk_16b0630::Unk_16b0630_set(Station* station, const StationLocation& location) {
    if (station == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    location.vf4(Unk_16b0630_flags(0x80000000000));
    Lock lock(&m_Section);
    u64 i;
    for (i = 0; i < m_Count; ++i) {
        if (m_Stations[i] == station) {
            break;
        }
    }
    if (i == m_Count) {
        for (i = 0; i < m_Count; ++i) {
            if (m_Stations[i] == nullptr) {
                break;
            }
        }
        if (i == m_Count) {
            return Unk_165e060Value<0x10c08>();
        }
        m_Stations[i] = station;
    }
    m_Locations[i] = location;
    return Unk_165e060Value<0>();
}

// 0x71016b07b0
Unk_165e060 Unk_16b0630::Unk_16b07b0(const Station* station, StationLocation* location) {
    if (station == nullptr || location == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Stations[i] == station) {
            *location = m_Locations[i];
            return Unk_165e060Value<0>();
        }
    }
    station->vf3(Unk_16b0630_flags(0x80000000000));
    return Unk_165e060Value<0x2c09>();
}

// 0x71016b08f0
Unk_165e060 Unk_16b0630::Unk_16b08f0(u64 id, StationLocation* location) {
    if (location == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Locations[i].Unk_1749d80() == id) {
            *location = m_Locations[i];
            return Unk_165e060Value<0>();
        }
    }
    return Unk_165e060Value<0x2c09>();
}

// 0x71016b0a10
Station* Unk_16b0630::Unk_16b0a10(const StationLocation& location) {
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (location.Unk_1749b10(m_Locations[i])) {
            return m_Stations[i];
        }
    }
    return nullptr;
}

// 0x71016b0aa0
Station* Unk_16b0630::Unk_16b0aa0(const Unk_1653860* address) {
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (Unk_1653860_call(address, static_cast<const Unk_1653860_arg1*>(m_Locations[i].Unk_1749cd0()))) {
            m_Locations[i].vf4(Unk_16b0630_flags(0x80000000000));
            return m_Stations[i];
        }
    }
    return nullptr;
}

// 0x71016b0b70
Station* Unk_16b0630::Unk_16b0b70(u32 id) {
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Locations[i].Unk_1749da0() == id) {
            m_Locations[i].vf4(Unk_16b0630_flags(0x80000000000));
            return m_Stations[i];
        }
    }
    return nullptr;
}

// 0x71016b0c30
Station* Unk_16b0630::Unk_16b0c30(u64 id) {
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Locations[i].Unk_1749d80() == id) {
            m_Locations[i].vf4(Unk_16b0630_flags(0x80000000000));
            return m_Stations[i];
        }
    }
    return nullptr;
}

// 0x71016b0cf0
// NON_MATCHING: the original tests the three parts of the condition in another order (result, then address, then index).
Station* Unk_16b0630::Unk_16b0cf0(const StationLocation& location) {
    Lock lock(&m_Section);
    u64 id = location.Unk_1749d80();
    u32 value = location.Unk_1749d90();
    for (u32 i = 0; i < m_Count; ++i) {
        u64 other = m_Locations[i].Unk_1749d80();
        u32 otherValue = m_Locations[i].Unk_1749d90();
        if (id == other && otherValue != 0 && value != otherValue) {
            return m_Stations[i];
        }
    }
    return nullptr;
}

// 0x71016b0dc0
void Unk_16b0630::Unk_16b0dc0(const Station* station) {
    if (station == nullptr) {
        return;
    }
    Lock lock(&m_Section);
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Stations[i] == station) {
            m_Stations[i] = nullptr;
            break;
        }
    }
}

}  // namespace mesh
}  // namespace pia
}  // namespace nn

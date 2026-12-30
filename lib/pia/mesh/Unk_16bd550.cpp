// Scope: common
//
// The routes of a mesh: which station each station's messages to another one go
// through, when they have no connection of their own. RelayRouteManageJob computes them
// (lib/pia/lifted/Unk_16bd330.cpp). The class has no RTTI: its name is a placeholder
// (lib/pia/README.md).
#include <string.h>


#include "pia/common/Unk_165e060.h"

namespace pead {
struct Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();  // Pia's heap

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

class Unk_16bd550 {
public:
    static const u32 MaxStations = 0x20;

    // A station and what the stations are sorted by.
    struct Station {
        u8 m_Index;
        u8 m_Value;
    };
    struct Candidate {
        Candidate() : m_Index(0), m_Value(0) {}

        u32 m_Index;
        u32 m_Value;
    };

    Unk_165e060 Unk_16bd550_(u32 count, bool a2);
    void Unk_16bdb30(u32 stations, u32* removed);
    bool Unk_16bdc90(u32 stations, u32* removed);
    bool Unk_16be2d0(u32 from, u32 to, u32 stations);
    void Unk_16be640(u32 from, u32 stations);
    bool Unk_16be7b0(u32 through, u32 stations, u16 maxCost, u16 maxRelayed);
    bool Unk_16be900(u32 stations);
    bool Unk_16bec40(u32 stations);
    Unk_165e060 Unk_16bf6f0(u8* out, u32 size, u32* written) const;
    Unk_165e060 Unk_16bf900(const u8* data, u32 size);
    Unk_165e060 Unk_16bff90(u8 station);

private:
    void Unk_SetRoute(u32 from, u32 to, u32 through) {
        m_Routes[m_Count * from + to] = through;
        m_Routes[m_Count * to + from] = through;
        m_Relayed[through] += 2;
    }
    // counts how much each station relays
    void Unk_CountRelayed() {
        memset(m_Relayed, 0, m_Count);
        for (u32 i = 0; i < m_Count; ++i) {
            for (u32 j = 0; j < m_Count; ++j) {
                u8 through = m_Routes[i * m_Count + j];
                if (i != through && j != through && through < m_Count) {
                    ++m_Relayed[through];
                }
            }
        }
    }
    // the cost of the route between two stations that costs the most
    template <typename T>
    static void Unk_Sort(T* stations, u32 count) {
        for (u32 i = count - 1; i != 0; --i) {
            for (u32 j = 0; j < i; ++j) {
                if (stations[j + 1].m_Value < stations[j].m_Value) {
                    u8 index = stations[j + 1].m_Index;
                    u8 value = stations[j + 1].m_Value;
                    stations[j + 1].m_Index = stations[j].m_Index;
                    stations[j + 1].m_Value = stations[j].m_Value;
                    stations[j].m_Index = index;
                    stations[j].m_Value = value;
                }
            }
        }
    }
    template <typename T>
    static T* Unk_NewArray(u32 count) {
        pead::Heap* heap = Unk_1652bd0();
        T* array = static_cast<T*>(operator new(sizeof(T) * count, heap));
        if (array == nullptr) {
            return nullptr;
        }
        for (u32 i = 0; i < count; ++i) {
            array[i] = 0;
        }
        return array;
    }
    u32 Unk_GetRoutesSize() const {
        u32 bits = m_Bits * m_Count * m_Count;
        u32 rest = bits % 8 == 0 ? 0 : 8 - bits % 8;
        return (bits + rest) / 8;
    }

public:
    u16* m_Costs;     // from each station to each other, 0 without a connection
    u8* m_Routes;     // the station each route goes through
    u8* m_Relayed;    // how much each station relays
    u32* field_18;    // of each station
    u8* field_20;     // of each two stations, if there's one
    u8* m_Reasons;    // why a station was removed: 1-3
    u16 m_MaxCost;    // of a route
    u16 m_MaxRelayed;  // by a station
    u32 field_34;
    u32 field_38;
    u32 m_Count;  // of stations
    u8 m_Host;
    u8 m_Bits;  // that a route takes in a message
    u8 m_None;  // the route between two stations that have none
    u32 m_Relaying;  // the stations with a route through another one
    u32 field_48;
    bool field_4c;
    u8* m_LastRoutes;
};
PKMN_OFFSET_ASSERT(Unk_16bd550, m_MaxCost, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bd550, m_Count, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16bd550, m_Relaying, 0x44);
PKMN_OFFSET_ASSERT(Unk_16bd550, m_LastRoutes, 0x50);

// 0x71016bd550
Unk_165e060 Unk_16bd550::Unk_16bd550_(u32 count, bool a2) {
    if (count == 0 || count > MaxStations) {
        return Unk_165e060Value<0x10c07>();
    }
    u32 total = count * count;
    m_Costs = Unk_NewArray<u16>(total);
    if (m_Costs == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    memset(m_Costs, 0, sizeof(u16) * total);
    m_Routes = Unk_NewArray<u8>(total);
    if (m_Routes == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    for (u32 i = 0; i < count; ++i) {
        for (u32 j = 0; j < count; ++j) {
            m_Routes[i * count + j] = i;
        }
    }
    m_Relayed = Unk_NewArray<u8>(count);
    if (m_Relayed == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    memset(m_Relayed, 0, count);
    field_18 = Unk_NewArray<u32>(count);
    if (field_18 == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    memset(field_18, 0, sizeof(u32) * count);
    field_4c = a2;
    if (a2) {
        field_20 = Unk_NewArray<u8>(total);
        if (field_20 == nullptr) {
            return Unk_165e060Value<0x10c01>();
        }
        memset(field_20, 0, total);
    }
    m_Reasons = Unk_NewArray<u8>(count);
    if (m_Reasons == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    memset(m_Reasons, 0, count);
    m_LastRoutes = Unk_NewArray<u8>(total);
    if (m_LastRoutes == nullptr) {
        return Unk_165e060Value<0x10c01>();
    }
    memcpy(m_LastRoutes, m_Routes, total);
    m_Count = count;
    return Unk_165e060Value<0>();
}

// 0x71016bdb30: finds the routes of the stations that have none, without the stations
// that have to be removed for it.
void Unk_16bd550::Unk_16bdb30(u32 stations, u32* removed) {
    for (u32 i = 0; i < m_Count; ++i) {
        if ((stations & (1 << i)) == 0) {
            continue;
        }
        for (u32 j = 0; j < m_Count; ++j) {
            if (i == j || (stations & (1 << j)) == 0) {
                continue;
            }
            if (m_Costs[m_Count * i + j] != 0) {
                continue;
            }
            u32 route = m_Count * i + j;
            u8 through = m_Routes[route];
            if (through == i) {
                continue;
            }
            if (through == j) {
                m_Routes[route] = m_None;
            } else if (through < m_Count && (m_Costs[m_Count * i + through] == 0 ||
                                             m_Costs[m_Count * through + j] == 0)) {
                m_Routes[route] = m_None;
            }
        }
    }
    Unk_CountRelayed();
    while (!Unk_16bdc90(stations, removed)) {
    }
}

// 0x71016bdc90: whether all have one. If not, a station was removed.
// NON_MATCHING: the sorts, as in 0x71016be900: here they're unrolled.
bool Unk_16bd550::Unk_16bdc90(u32 stations, u32* removed) {
    Station order[MaxStations];
    Station relays[MaxStations];
    for (u32 i = 0; i < m_Count; ++i) {
        u8 missing = 0;
        for (u32 j = 0; j < m_Count; ++j) {
            if (m_Routes[m_Count * i + j] == m_None) {
                ++missing;
            }
            if (m_Routes[m_Count * j + i] == m_None) {
                ++missing;
            }
        }
        order[i].m_Index = i;
        order[i].m_Value = missing;
    }
    Unk_Sort(order, m_Count);
    for (u32 i = 0; i < m_Count; ++i) {
        relays[i].m_Index = order[i].m_Index;
        relays[i].m_Value = order[i].m_Value;
    }
    for (u32 i = 1; i < m_Count; ++i) {
        for (u32 j = 0; j < i; ++j) {
            u32 from = order[i].m_Index;
            if ((stations & (1 << from)) == 0) {
                continue;
            }
            u32 to = order[j].m_Index;
            if ((stations & (1 << to)) == 0) {
                continue;
            }
            u32 route = m_Count * from + to;
            if (m_Routes[route] != m_None) {
                continue;
            }
            u8 reason = 1;
            bool found = false;
            for (u32 k = 0; k < m_Count; ++k) {
                u32 through = relays[k].m_Index;
                if (through == from || through == to || (stations & (1 << through)) == 0 ||
                    (*removed & (1 << through)) != 0) {
                    continue;
                }
                u16 first = m_Costs[m_Count * from + through];
                if (first == 0) {
                    continue;
                }
                u16 second = m_Costs[m_Count * through + to];
                if (second == 0) {
                    continue;
                }
                if (first + second > m_MaxCost) {
                    reason = 2;
                    continue;
                }
                if (m_Relayed[through] + 2 > m_MaxRelayed) {
                    reason = 3;
                    continue;
                }
                m_Routes[route] = through;
                m_Routes[m_Count * to + from] = through;
                for (u32 l = 0; l < m_Count; ++l) {
                    if (relays[l].m_Index == from || relays[l].m_Index == to) {
                        relays[l].m_Value -= 2;
                    }
                }
                Unk_Sort(relays, m_Count);
                m_Relayed[through] += 2;
                found = true;
                break;
            }
            if (found || Unk_16be2d0(from, to, stations & ~*removed)) {
                continue;
            }
            u32 station = 0;
            if (from == m_Host) {
                station = to;
            } else if (to == m_Host) {
                station = from;
            } else {
                for (u32 k = 0; k < m_Count; ++k) {
                    if (relays[k].m_Index == from) {
                        station = to;
                        break;
                    }
                    if (relays[k].m_Index == to) {
                        station = from;
                        break;
                    }
                }
            }
            *removed |= 1 << station;
            m_Reasons[station] = reason;
            for (u32 k = 0; k < m_Count; ++k) {
                u8 through = m_Routes[m_Count * station + k];
                if (through != station && through != k && through < m_Count) {
                    --m_Relayed[through];
                }
                m_Routes[m_Count * station + k] = station;
                through = m_Routes[m_Count * k + station];
                if (through != k && through != station && through < m_Count) {
                    --m_Relayed[through];
                }
                m_Routes[m_Count * k + station] = k;
            }
            for (u32 k = 0; k < m_Count; ++k) {
                for (u32 l = 0; l < m_Count; ++l) {
                    u8 through = m_Routes[k * m_Count + l];
                    if (through != k && through != l && through == station) {
                        m_Routes[k * m_Count + l] = m_None;
                    }
                }
            }
            return false;
        }
    }
    return true;
}

// 0x71016be2d0: a route through a station that has to stop relaying another one for it.
bool Unk_16bd550::Unk_16be2d0(u32 from, u32 to, u32 stations) {
    u32 candidates = 0;
    for (u32 i = 0; i < m_Count; ++i) {
        if ((stations & (1 << i)) == 0) {
            continue;
        }
        u16 first = m_Costs[m_Count * from + i];
        if (first == 0) {
            continue;
        }
        u16 second = m_Costs[m_Count * i + to];
        if (second == 0) {
            continue;
        }
        if (first + second <= m_MaxCost && m_Relayed[i] <= m_MaxRelayed) {
            candidates |= 1 << i;
        }
    }
    for (u32 i = 0; i < m_Count; ++i) {
        if ((candidates & (1 << i)) != 0 && Unk_16be7b0(i, stations, m_MaxCost, m_MaxRelayed)) {
            Unk_SetRoute(from, to, i);
            return true;
        }
    }
    return false;
}

// 0x71016be640
void Unk_16bd550::Unk_16be640(u32 from, u32 stations) {
    for (u32 i = 0; i < m_Count; ++i) {
        if ((from & (1 << i)) == 0) {
            continue;
        }
        for (u32 j = 0; j < m_Count; ++j) {
            if (((from | stations) & (1 << j)) == 0) {
                continue;
            }
            if (i == j) {
                continue;
            }
            if (m_Costs[m_Count * i + j] != 0) {
                m_Routes[m_Count * i + j] = j;
                m_Routes[m_Count * j + i] = i;
                continue;
            }
            bool found = false;
            u16 first;
            for (u32 k = 0; k < m_Count; ++k) {
                if ((stations & (1 << k)) == 0) {
                    continue;
                }
                first = m_Costs[m_Count * i + k];
                if (first == 0) {
                    continue;
                }
                if (m_Costs[m_Count * k + j] != 0 && first + m_Costs[m_Count * k + j] <= m_MaxCost &&
                    m_Relayed[k] + 2 <= m_MaxRelayed) {
                    Unk_SetRoute(i, j, k);
                    found = true;
                    break;
                }
            }
            if (found) {
                continue;
            }
            for (u32 k = 0; k < m_Count; ++k) {
                if ((stations & (1 << k)) != 0 && m_Costs[m_Count * i + k] != 0 &&
                    m_Costs[m_Count * k + j] != 0) {
                    Unk_SetRoute(i, j, k);
                    break;
                }
            }
        }
    }
}

// 0x71016be7b0: a route that goes through `through` goes through another station.
bool Unk_16bd550::Unk_16be7b0(u32 through, u32 stations, u16 maxCost, u16 maxRelayed) {
    u32 count = m_Count;
    for (u32 i = 1; i < count; ++i) {
        if (i == through) {
            continue;
        }
        for (u32 j = 0; j < i; ++j) {
            if (j == through) {
                continue;
            }
            u8* routes = m_Routes;
            u32 index = count * i + j;
            if (routes[index] != through) {
                continue;
            }
            for (u32 k = 0; k < count; ++k) {
                if (k == through || k == j || (stations & (1 << k)) == 0 || k == i) {
                    continue;
                }
                const u16* costs = m_Costs;
                u16 first = costs[count * i + k];
                if (first == 0) {
                    continue;
                }
                s32 second = costs[count * k + j];
                if (second == 0) {
                    continue;
                }
                s32 cost = first + second;
                s32 relayed = m_Relayed[k] + 2;
                if (cost > m_MaxCost || relayed > m_MaxRelayed) {
                    continue;
                }
                if (cost > maxCost || relayed > maxRelayed) {
                    continue;
                }
                routes[index] = k;
                m_Routes[i + m_Count * j] = k;
                m_Relayed[k] += 2;
                m_Relayed[through] -= 2;
                return true;
            }
        }
    }
    return false;
}

// 0x71016be900: a cheaper route for the two stations whose route costs the most.
// NON_MATCHING: in the sort, the original reads the value again after the index is swapped, and
// counts its outer loop down differently.
bool Unk_16bd550::Unk_16be900(u32 stations) {
    u32 maxCost = 0;
    u32 from;
    u32 to;
    u32 last;
    for (u32 i = 0; i < m_Count; ++i) {
        if ((stations & (1 << i)) == 0) {
            continue;
        }
        for (u32 j = i + 1; j < m_Count; ++j) {
            if ((stations & (1 << j)) == 0) {
                continue;
            }
            u32 through = m_Routes[m_Count * i + j];
            if (through == i || through == j) {
                continue;
            }
            u32 cost = m_Costs[m_Count * i + through] + m_Costs[m_Count * through + j];
            if (cost > maxCost) {
                maxCost = cost;
                from = i;
                to = j;
                last = through;
            }
        }
    }
    if (maxCost == 0) {
        return false;
    }
    Candidate candidates[MaxStations];
    u32 count = 0;
    for (u32 i = 0; i < m_Count; ++i) {
        if ((stations & (1 << i)) == 0) {
            continue;
        }
        u32 first = m_Costs[m_Count * from + i];
        if (first == 0) {
            continue;
        }
        u32 second = m_Costs[m_Count * i + to];
        if (second == 0) {
            continue;
        }
        u32 cost = first + second;
        if (cost < maxCost && cost <= m_MaxCost) {
            candidates[count].m_Index = i;
            candidates[count].m_Value = cost;
            ++count;
        }
    }
    if (count == 0) {
        return false;
    }
    Unk_Sort(candidates, count);
    for (u32 i = 0; i < count; ++i) {
        u32 through = candidates[i].m_Index;
        if (m_Relayed[through] + 2 > m_MaxRelayed) {
            if (m_Relayed[through] > m_MaxRelayed) {
                continue;
            }
            m_Relayed[last] -= 2;
            bool found = Unk_16be7b0(through, stations, maxCost - 1, m_MaxRelayed);
            m_Relayed[last] += 2;
            if (!found) {
                continue;
            }
        }
        m_Routes[m_Count * from + to] = through;
        m_Routes[m_Count * to + from] = through;
        m_Relayed[last] -= 2;
        m_Relayed[through] += 2;
        return true;
    }
    return false;
}

// 0x71016bec40: a route less for the station that relays the most.
bool Unk_16bd550::Unk_16bec40(u32 stations) {
    u32 maxCost = 0;
    for (u32 i = 0; i < m_Count; ++i) {
        if ((stations & (1 << i)) == 0) {
            continue;
        }
        for (u32 j = i + 1; j < m_Count; ++j) {
            if ((stations & (1 << j)) == 0) {
                continue;
            }
            u32 through = m_Routes[m_Count * i + j];
            if (through == i || through == j) {
                continue;
            }
            u32 cost = m_Costs[m_Count * i + through] + m_Costs[m_Count * through + j];
            if (cost > maxCost) {
                maxCost = cost;
            }
        }
    }
    u32 maxRelayed = 0;
    u32 station;
    for (u32 i = 0; i < m_Count; ++i) {
        if (m_Relayed[i] > maxRelayed) {
            maxRelayed = m_Relayed[i];
            station = i;
        }
    }
    if (maxRelayed == 0) {
        return false;
    }
    return Unk_16be7b0(station, stations, maxCost, maxRelayed - 1);
}

// 0x71016bf6f0: writes the routes, m_Bits bits each, and what follows them.
Unk_165e060 Unk_16bd550::Unk_16bf6f0(u8* out, u32 size, u32* written) const {
    u32 position = Unk_GetRoutesSize();
    if (position + m_Count * 4 + 4 > size) {
        *written = 0;
        return Unk_165e060Value<0x10c07>();
    }
    if (out == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    memset(out, 0, size);
    u32 byte = 0;
    u32 i;
    u32 j;
    u8 bit = 0;
    for (i = 0; i < m_Count; ++i) {
        for (j = 0; j < m_Count; ++j) {
            u8 through = m_Routes[i * m_Count + j];
            s8 shift = 8 - bit - m_Bits;
            if (shift < 0) {
                out[byte] += (through >> -shift) & ~(-1 << (shift + m_Bits));
                ++byte;
                shift += 8;
            }
            out[byte] += through << shift;
            bit = 8 - shift;
            if (shift == 0) {
                ++byte;
                bit = 0;
            }
        }
    }
    for (u32 i = 0; i < m_Count; ++i) {
        u32 value = field_18[i];
        for (u32 j = 0; j < 4; ++j) {
            u32 shift = 24 - j * 8;
            out[position] = value >> shift;
            value -= value >> shift << shift;
            ++position;
        }
    }
    memcpy(out + position, &field_48, sizeof(field_48));
    position += sizeof(field_48);
    *written = position;
    return Unk_165e060Value<0>();
}

// 0x71016bf900 (Shield 0x71016bf9a0): reads them.
Unk_165e060 Unk_16bd550::Unk_16bf900(const u8* data, u32 size) {
    u32 position = Unk_GetRoutesSize();
    if (position + m_Count * 4 + 4 > size) {
        return Unk_165e060Value<0x10c07>();
    }
    if (data == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    u32 byte = 0;
    u8 bit = 0;
    for (u32 i = 0; i < m_Count; ++i) {
        for (u32 j = 0; j < m_Count; ++j) {
            s8 shift = 8 - bit - m_Bits;
            u8 through = 0;
            if (shift < 0) {
                through = (data[byte] & ~(-1 << (shift + m_Bits))) << -shift;
                ++byte;
                shift += 8;
                bit = 0;
            }
            through += (data[byte] >> shift) & ~(-1 << (8 - shift - bit));
            m_Routes[i * m_Count + j] = through;
            bit = 8 - shift;
            if (shift == 0) {
                ++byte;
                bit = 0;
            }
        }
    }
    for (u32 i = 0; i < m_Count; ++i) {
        u32 value = 0;
        for (u32 j = 0; j < 4; ++j) {
            value |= data[position] << (24 - j * 8);
            ++position;
        }
        field_18[i] = value;
    }
    memcpy(&field_48, data + position, sizeof(field_48));
    const u32 count = m_Count;
    u32 i = 0;
    u32 relaying = 0;
    m_Relaying = relaying;
    for (; i < count; ++i) {
        for (u32 j = 0; j < count; ++j) {
            if (m_Routes[i * count + j] != i) {
                relaying = (1u << i) | relaying;
                m_Relaying = relaying;
                break;
            }
        }
    }
    memcpy(m_LastRoutes, m_Routes, m_Count * m_Count);
    return Unk_165e060Value<0>();
}

// 0x71016bff90: a station can't relay any more.
Unk_165e060 Unk_16bd550::Unk_16bff90(u8 station) {
    Unk_CountRelayed();
    if (m_Relayed[station] == 0) {
        return Unk_165e060Value<0>();
    }
    bool found = true;
    for (u32 i = 0; i < m_Count; ++i) {
        if (i == station) {
            continue;
        }
        for (u32 j = i + 1; j < m_Count; ++j) {
            if (j == station || m_Routes[m_Count * i + j] != station) {
                continue;
            }
            u32 through = m_Count;
            u32 relayed = m_Count * m_Count;
            for (u32 k = 0; k < m_Count; ++k) {
                if (k == i || k == j || k == station) {
                    continue;
                }
                if (m_Routes[m_Count * i + k] == k && m_Routes[m_Count * k + j] == j &&
                    m_Relayed[k] < relayed) {
                    through = k;
                    relayed = m_Relayed[k];
                }
            }
            if (through == m_Count) {
                found = false;
                continue;
            }
            m_Routes[m_Count * i + j] = through;
            m_Routes[m_Count * j + i] = through;
            m_Relayed[station] -= 2;
            m_Relayed[through] += 2;
        }
    }
    if (!found) {
        return Unk_165e060Value<0x2c0a>();
    }
    return Unk_165e060Value<0>();
}

// Scope: common
// Pia's NEX: the stations of up to four sessions, as NEX's notifications tell
// of them.
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

#include "pia/common/Unk_16cc450.h"

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600* out);
s64* Unk_165c6b0();
nn::pia::Unk_165e060 Unk_16ef440(void* self, u32 id);

// The time now, in ticks.
static inline s64 Unk_GetTick() {
    s64 tick = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&tick));
    return tick;
}

// A station of a session.
struct Unk_16f05a0_Station {
    struct Unk_Info {
        u8 field_0;
        s16 m_Count;  // how often it has joined, less how often it has left
        u16 m_State;  // the last notification's kind: 1 joined, 7 and 8 left
        u8 field_6;
    };

    Unk_16f05a0_Station() : m_Id(0), field_8(0), m_Info(), m_Time(0) {}

    u64 m_Id;
    u64 field_8;  // who told of it
    Unk_Info m_Info;
    s64 m_Time;  // of the last notification
};
PKMN_OFFSET_ASSERT(Unk_16f05a0_Station, m_Time, 0x18);
PKMN_SIZE_ASSERT(Unk_16f05a0_Station, 0x20);

struct Unk_16f05a0_Session {
    typedef Unk_16cf010_Pool<Unk_16f05a0_Station, 32> Pool;

    Pool::Entry* Unk_Begin() { return reinterpret_cast<Pool::Entry*>(m_Stations.m_List.m_Root.next); }
    Pool::Entry* Unk_End() { return reinterpret_cast<Pool::Entry*>(&m_Stations.m_List.m_Root); }
    static Pool::Entry* Unk_Next(Pool::Entry* entry) { return reinterpret_cast<Pool::Entry*>(entry->node.next); }

    // Forgets the stations that left before they joined, half a second later.
    void Unk_Expire() {
        for (Pool::Entry* entry = Unk_Begin(); entry != Unk_End();) {
            Pool::Entry* next = Unk_Next(entry);
            if (Unk_GetTick() - entry->data.m_Time > *Unk_165c6b0() * 500 && entry->data.m_Info.m_Count < 0 &&
                (entry->data.m_Info.m_State == 7 || entry->data.m_Info.m_State == 8)) {
                m_Stations.Unk_Remove(&entry->data);
            }
            entry = next;
        }
    }

    u32 m_Id;
    Pool m_Stations;
};
PKMN_SIZE_ASSERT(Unk_16f05a0_Session, 0x648);

// The last eight sessions that are over.
struct Unk_16f05a0_Ring {
    u32 Unk_At(u32 index) const { return m_Items[(m_First + index) % 8]; }

    u32 m_Count;
    u32 m_First;
    u32 m_Items[8];
};

class Unk_16f05a0_Sessions {
public:
    void Unk_16f05a0(u32 id, u64 station, u64 from, u8 kind);
    void Unk_16f0870(u32 id, u64 station, u16 state);

    Unk_16f05a0_Session* Unk_Find(u32 id) {
        for (int i = 0; i < 4; ++i) {
            if (m_Sessions[i].m_Id == id) return &m_Sessions[i];
        }
        return nullptr;
    }

    u8 _0[0x8];
    bool field_8;
    Unk_16f05a0_Session m_Sessions[4];
    Unk_16f05a0_Ring m_Over;
};
PKMN_OFFSET_ASSERT(Unk_16f05a0_Sessions, m_Over, 0x1930);

// 0x71016f05a0: a station has joined.
void Unk_16f05a0_Sessions::Unk_16f05a0(u32 id, u64 stationId, u64 from, u8 kind) {
    Unk_16f05a0_Session* session = Unk_Find(id);
    if (session == nullptr) {
        if (Unk_16ef440(this, id).m_Value != 0) return;
        session = Unk_Find(id);
        if (session == nullptr) return;
    }
    session->Unk_Expire();
    Unk_16f05a0_Session::Pool& stations = session->m_Stations;
    for (Unk_16f05a0_Session::Pool::Entry* entry = session->Unk_Begin(); entry != session->Unk_End();
         entry = Unk_16f05a0_Session::Unk_Next(entry)) {
        if (entry->data.m_Id != stationId) continue;
        entry->data.field_8 = from;
        entry->data.m_Info.field_0 = kind;
        if (entry->data.m_Info.m_State == 7) {
            entry->data.m_Info.m_Count = 1;
            entry->data.m_Info.m_State = 1;
            entry->data.m_Time = Unk_GetTick();
            return;
        }
        ++entry->data.m_Info.m_Count;
        entry->data.m_Info.m_State = 1;
        entry->data.m_Time = Unk_GetTick();
        if (entry->data.m_Info.m_Count == 0) stations.Unk_Remove(&entry->data);
        return;
    }
    if (stations.m_Pool.m_Count == 0) return;
    Unk_16f05a0_Station* station = stations.Unk_Add();
    station->m_Id = stationId;
    station->field_8 = from;
    station->m_Info.field_0 = kind;
    station->m_Info.m_Count = 1;
    station->m_Info.m_State = 1;
    station->m_Info.field_6 = 0;
    station->m_Time = Unk_GetTick();
}

// 0x71016f0870: a station has left.
void Unk_16f05a0_Sessions::Unk_16f0870(u32 id, u64 stationId, u16 state) {
    Unk_16f05a0_Session* session = Unk_Find(id);
    if (session == nullptr) {
        for (u32 i = 0; i < m_Over.m_Count; ++i) {
            if (m_Over.Unk_At(i) != 0 && m_Over.Unk_At(i) == id) return;
        }
        if (Unk_16ef440(this, id).m_Value != 0) return;
        session = Unk_Find(id);
        if (session == nullptr) return;
    }
    session->Unk_Expire();
    Unk_16f05a0_Session::Pool& stations = session->m_Stations;
    for (Unk_16f05a0_Session::Pool::Entry* entry = session->Unk_Begin(); entry != session->Unk_End();
         entry = Unk_16f05a0_Session::Unk_Next(entry)) {
        if (entry->data.m_Id != stationId) continue;
        if (entry->data.m_Info.m_State == 7 && state == 8) {
            entry->data.m_Info.m_State = 8;
            entry->data.m_Time = Unk_GetTick();
            return;
        }
        --entry->data.m_Info.m_Count;
        entry->data.m_Info.m_State = state;
        entry->data.m_Time = Unk_GetTick();
        if (entry->data.m_Info.m_Count == 0) stations.Unk_Remove(&entry->data);
        return;
    }
    if (stations.m_Pool.m_Count == 0) return;
    Unk_16f05a0_Station* station = stations.Unk_Add();
    station->m_Id = stationId;
    station->field_8 = 0;
    station->m_Info.m_Count = -1;
    station->m_Info.m_State = state;
    station->m_Info.field_6 = 0;
    station->m_Time = Unk_GetTick();
}

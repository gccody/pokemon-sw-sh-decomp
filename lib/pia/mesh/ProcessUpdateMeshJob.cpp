// Scope: common
//
// mesh::ProcessUpdateMeshJob (RTTI N2nn3pia4mesh20ProcessUpdateMeshJobE): takes the
// list of the mesh's stations that its host sends, and connects to the new ones. The
// steps' names are the strings stored with them; the other names are placeholders
// (lib/pia/README.md). Its functions have free functions' names, as the lifted files
// that call them declare them.
#include <string.h>

#include "pia/common/Unk_1698930.h"

struct Unk_1749d80;
struct Unk_16a56c0;
struct Unk_16a8340;
struct Unk_165c9d0;
struct Unk_174de50;
struct Unk_174de60;

// What a Trace is asked for (placeholder).
struct Unk_16bc3e0_Trace {
    Unk_16bc3e0_Trace(u64 flags) : m_Flags(flags), field_8(0) {}

    u64 m_Flags;
    u32 field_8;
};

namespace nn {
namespace pia {
namespace transport {

// N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    virtual ~StationLocation();
    virtual void vf2();
    virtual Unk_165e060 vf3(const u8* data);  // reads it
    virtual void vf4(const Unk_16bc3e0_Trace& trace) const;

    // 0x7101749a80
    StationLocation& operator=(const StationLocation& other);
    // 0x7101749bf0
    bool Unk_1749bf0(const StationLocation& other) const;

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

struct Unk_1749390_Connection;
class Station;
// What a station is connected through (at +0xa8).
struct Unk_16bc760_Connector {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(Station* station);  // disconnects it
};

// N2nn3pia9transport7StationE
class Station {
public:
    // 0x71017495e0
    void Unk_17495e0();

    u8 _0[0x48];
    u32 m_State;
    u8 _4c[0x5c];
    Unk_16bc760_Connector* field_a8;
};
PKMN_OFFSET_ASSERT(Station, m_State, 0x48);
PKMN_OFFSET_ASSERT(Station, field_a8, 0xa8);

}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::Station;
using nn::pia::transport::StationLocation;

// The stations, by index (N2nn3pia9transport14StationManagerE).
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Station* vf4();
    virtual void vf5(Station* station);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Station* vf9(u8 index);
};
// and by their locations.
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Station* vf7(const StationLocation& location);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Station* station);
};
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60* self);
void* Unk_16a56c0_get(const Unk_16a56c0* self);
bool Unk_16a8340_get(const Unk_16a8340* self);
// 0x710165c9d0: reads a big-endian u32.
u32 Unk_165c9d0_get(const Unk_165c9d0* self);
bool Unk_16a5480(void* mesh, u8 index);
void Unk_16a5a10(u64 mesh);
void Unk_16a51f0(void* mesh);
void Unk_169de40(void* self, u64 station);
void Unk_16aff40(void* station);
void Unk_174e2e0(void* self);
// 0x7101655290: ends it as cancelled.
void Unk_1655290(Unk_1655080* context);

struct Unk_27fb2d8_Mesh;
extern Unk_27fb2d8_Mesh* Unk_27fb2d8;
struct Unk_27fc2d8_Transport;
extern Unk_27fc2d8_Transport* Unk_27fc2d8;
struct Unk_27fa890_Clock {
    u8 _0[0x30];
    u64 m_Now;
};
extern Unk_27fa890_Clock* Unk_27fa890;

inline Unk_174de50_Result* Unk_GetStations() {
    return Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
}
inline Unk_174de60_Result* Unk_GetLocations() {
    return Unk_174de60_get(reinterpret_cast<const Unk_174de60*>(Unk_27fc2d8));
}

inline void Unk_Cancel(Unk_1655080* context) {
    if (context->m_State == 1) {
        Unk_1655290(context);
    }
}

// The steps.
void Unk_16b9c90(void* self);
void Unk_16ba390(void* self);
void Unk_16baaf0(void* self);
// 0x71016b9050, 0x71016b9170
void Unk_16b9050(void* self, bool arg);
bool Unk_16b9170(void* self);

struct Unk_16bcaa0_Job {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(const StationLocation& location);

    void Unk_SetStep(void (*step)(void*), const char* name) {
        m_Step = step;
        m_StepAdjustment = 0;
        m_StepName = name;
    }
    // the job that connects to the station, if there's one
    void Unk_ForgetContext(u8 id) {
        if (m_ContextIndex[id] < m_MaxStations) {
            m_ContextIndex[id] = 0xff;
        }
    }
    void Unk_ResetParts() {
        m_PartStationCount = 0;
        field_cc = 0;
        m_PartVersion = 0;
        m_PartCount = 0;
        m_PartGot[0] = false;
        m_PartGot[1] = false;
    }
    void Unk_SetParts(u16 stationCount, u8 a2, u32 version, u8 count) {
        m_PartStationCount = stationCount;
        field_cc = a2;
        m_PartVersion = version;
        m_PartCount = count;
    }
    // nothing is known of the new list's stations yet
    void Unk_StartList() {
        for (size_t i = 0; i < m_MaxStations; ++i) {
            field_d8[i] = 0;
        }
        field_e0 = Unk_27fa890->m_Now;
    }
    // cancels what runs
    void Unk_ResetContexts() {
        for (size_t i = 0; i < m_MaxStations; ++i) {
            Unk_Cancel(&m_Contexts[i]);
            m_Contexts[i].Unk_1655110();
        }
        Unk_Cancel(&m_LeaveContext);
        m_LeaveContext.Unk_1655110();
    }

    u8 _8[0x28];
    void (*m_Step)(void*);
    u64 m_StepAdjustment;
    const char* m_StepName;
    u8 _48[0x10];
    u64 m_TimeLimit;
    u8 _60[0x18];
    Unk_1655080* m_Contexts;  // of the jobs that connect
    u8 m_ContextIndex[0x20];  // by the station's index
    u16 m_MaxStations;
    StationLocation* m_Locations;
    u8* m_Indices;
    StationLocation* m_NewLocations;
    u8* m_NewIndices;
    // a list that comes in two messages
    bool m_PartGot[2];
    u16 m_PartStationCount;
    u8 field_cc;
    u32 m_PartVersion;
    u8 m_PartCount;
    u16 m_StationCount;
    u8* field_d8;
    u64 field_e0;
    u32 field_e8;
    u32 field_ec;
    u32 m_Version;
    u8 field_f4;
    u8 field_f5;
    u8 field_f6;
    u8 _f7[5];
    bool field_fc;
    Unk_1655080 m_LeaveContext;
};
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_Step, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_Contexts, 0x78);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_MaxStations, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_PartGot, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_StationCount, 0xd6);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_Version, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16bcaa0_Job, m_LeaveContext, 0x100);

// 0x71016bc2d0: "CleanupByProcessFailure"
u32 Unk_16bc2d0(Unk_16bcaa0_Job* self) {
    Unk_16a5a10(reinterpret_cast<u64>(Unk_27fb2d8));
    Unk_16a51f0(Unk_27fb2d8);
    self->m_Version = 0;
    self->field_f4 = 0;
    self->Unk_ResetParts();
    self->Unk_ResetContexts();
    return 1;
}

void Unk_16bc760(Unk_16bcaa0_Job* self, u16 count);

// 0x71016bc3e0: a message with the mesh's stations. 0: not taken, 1: a part of it is
// missing, 2: an old one, 3: nothing to do now, 4: the job goes on.
u32 Unk_16bc3e0(Unk_16bcaa0_Job* self, const u8* message, u32, bool force) {
    u8 count = message[1];
    u8 field2 = message[2];
    u32 version = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(message + 4));
    if (count > self->m_MaxStations) {
        return 0;
    }
    if (self->m_Version >= version && !force) {
        return 0;
    }
    switch (message[8]) {
    case 1:
        if (self->m_PartGot[0] || self->m_PartGot[1]) {
            if (version < self->m_PartVersion && !force) {
                return 2;
            }
            self->Unk_ResetParts();
        }
        for (s8 i = 0; i < count; ++i) {
            u32 offset = 0xc + i * 0x40;
            u8 index = message[offset + 0x3e];
            self->m_NewLocations[i].vf3(message + offset);
            self->m_NewIndices[i] = index;
        }
        break;
    case 2: {
        u8 part = message[9];
        if (self->m_PartGot[0] || self->m_PartGot[1]) {
            if (!(self->m_PartStationCount == count && self->field_cc == field2 &&
                  self->m_PartVersion == version && self->m_PartCount == 2)) {
                if (self->m_PartVersion < version) {
                    self->Unk_SetParts(count, field2, version, 2);
                    self->m_PartGot[0] = false;
                    self->m_PartGot[1] = false;
                } else if (!force) {
                    return 2;
                }
            }
            if (self->m_PartGot[part]) {
                return 1;
            }
        } else {
            self->Unk_SetParts(count, field2, version, 2);
        }
        u8 partCount = message[0xa];
        u8 first = message[0xb];
        for (u16 i = 0; i < partCount; ++i) {
            StationLocation& location = self->m_NewLocations[first + i];
            const u8* data = message + (0xc + i * 0x40u);
            location.vf3(data);
            self->m_NewIndices[first + i] = data[0x3e];
        }
        self->m_PartGot[part] = true;
        if (!(self->m_PartGot[0] && self->m_PartGot[1])) {
            return 1;
        }
        self->Unk_ResetParts();
        break;
    }
    default:
        return 0;
    }
    if (!self->field_fc) {
        return 3;
    }
    for (size_t i = 0; i < self->m_MaxStations; ++i) {
        self->m_NewLocations[i].vf4(Unk_16bc3e0_Trace(0x200000000000));
    }
    Unk_16bc760(self, count);
    self->field_fc = Unk_16b9170(self);
    Unk_16b9050(self, false);
    self->m_Version = version;
    self->field_e8 = 0;
    self->field_ec = 0;
    for (size_t i = 0; i < self->m_MaxStations; ++i) {
        self->field_d8[i] = 0;
    }
    self->field_e0 = Unk_27fa890->m_Now;
    self->field_f5 = 0;
    if (!self->field_fc) {
        self->Unk_SetStep(&Unk_16baaf0, "ProcessUpdateMeshJob::UpdateFailed");
    } else if (Unk_16a8340_get(reinterpret_cast<const Unk_16a8340*>(Unk_27fb2d8))) {
        self->Unk_SetStep(&Unk_16b9c90, "ProcessUpdateMeshJob::WaitDirectConnection");
    } else {
        self->Unk_SetStep(&Unk_16ba390, "ProcessUpdateMeshJob::CheckConnectionAll");
    }
    return 4;
}

// 0x71016bc760: the new list replaces the one there was; the stations that aren't in it
// are disconnected.
void Unk_16bc760(Unk_16bcaa0_Job* self, u16 count) {
    u8 indices[0x20];
    u16 oldCount = self->m_StationCount;
    self->m_StationCount = count;
    for (size_t i = 0; i < self->m_MaxStations; ++i) {
        indices[i] = self->m_Indices[i];
        self->m_Indices[i] = self->m_NewIndices[i];
    }
    for (size_t i = 0; i < oldCount; ++i) {
        u16 newCount = self->m_StationCount;
        u8 index = indices[i];
        bool gone = true;
        for (u32 j = 0; j < newCount; ++j) {
            if (index == self->m_NewIndices[j]) {
                gone = self->m_Locations[i].Unk_1749bf0(self->m_NewLocations[j]);
                break;
            }
        }
        if (!gone) {
            Station* station = Unk_GetStations()->vf9(index);
            if (station == nullptr) {
                station = Unk_GetLocations()->vf7(self->m_Locations[i]);
            }
            if (station == nullptr || station->m_State == 6) {
                u8 context = self->m_ContextIndex[index];
                if (context < self->m_MaxStations && self->m_Contexts[context].m_State >= 2 &&
                    self->m_Contexts[context].m_State <= 4) {
                    self->m_ContextIndex[index] = 0xff;
                }
            }
            continue;
        }
        bool used = Unk_16a5480(Unk_27fb2d8, index);
        u8 context = self->m_ContextIndex[index];
        if (used) {
            if (context < self->m_MaxStations) {
                self->m_ContextIndex[index] = 0xff;
            }
            continue;
        }
        Station* station = Unk_GetStations()->vf9(index);
        if (station == nullptr) {
            station = Unk_GetLocations()->vf7(self->m_Locations[i]);
        }
        if (station != nullptr) {
            if (context < self->m_MaxStations) {
                Unk_1655330_set(reinterpret_cast<Unk_1655330*>(&self->m_Contexts[context]));
                self->m_ContextIndex[index] = 0xff;
            }
            station->field_a8->vf6(station);
            Unk_GetLocations()->vf11(station);
            Unk_169de40(Unk_16a56c0_get(reinterpret_cast<const Unk_16a56c0*>(Unk_27fb2d8)),
                        reinterpret_cast<u64>(station));
            station->Unk_17495e0();
            Unk_16aff40(station);
            Unk_GetStations()->vf5(station);
            Unk_174e2e0(Unk_27fc2d8);
        } else if (context < self->m_MaxStations) {
            self->m_ContextIndex[index] = 0xff;
            self->vf6(self->m_Locations[i]);
        }
    }
    for (size_t i = 0; i < self->m_StationCount; ++i) {
        self->m_Locations[i] = self->m_NewLocations[i];
    }
}

// 0x71016bca70
void Unk_16bca70(Unk_16bcaa0_Job* self, u8 index) {
    if (index < 0x20) {
        self->Unk_ForgetContext(index);
    }
}

// 0x71016bcaa0
void Unk_16bcaa0(Unk_16bcaa0_Job* self) {
    self->m_StationCount = 0;
    self->field_e8 = 0;
    self->field_ec = 0;
    self->m_Version = 0;
    self->field_f4 = 0;
    self->m_PartGot[0] = false;
    self->m_PartGot[1] = false;
    self->m_PartStationCount = 0;
    self->field_cc = 0;
    self->m_PartVersion = 0;
    self->m_PartCount = 0;
    self->Unk_ResetContexts();
    memset(self->m_ContextIndex, 0xff, sizeof(self->m_ContextIndex));
    self->m_TimeLimit = 0;
    self->field_f6 = 0;
}

// 0x71016b8dc0: the first message with the mesh's stations, taken as it is. The results are those of
// 0x71016bc3e0.
u32 Unk_16b8dc0(Unk_16bcaa0_Job* self, const u8* message) {
    u8 count = message[1];
    u8 field2 = message[2];
    u32 version = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(message + 4));
    if (count > self->m_MaxStations) {
        return 0;
    }
    switch (message[8]) {
    case 1:
        if (self->m_PartGot[0] || self->m_PartGot[1]) {
            if (version < self->m_PartVersion) {
                return 2;
            }
            self->Unk_ResetParts();
        }
        for (u16 i = 0; i < count; ++i) {
            const u8* data = message + (0xc + i * 0x40u);
            u8 index = data[0x3e];
            self->m_Locations[i].vf3(data);
            self->m_Indices[i] = index;
        }
        break;
    case 2: {
        u8 part = message[9];
        if (self->m_PartGot[0] || self->m_PartGot[1]) {
            if (!(self->m_PartStationCount == count && self->field_cc == field2 &&
                  self->m_PartVersion == version && self->m_PartCount == 2)) {
                if (self->m_PartVersion >= version) {
                    return 2;
                }
                self->Unk_SetParts(count, field2, version, 2);
                self->m_PartGot[0] = false;
                self->m_PartGot[1] = false;
            }
            if (self->m_PartGot[part]) {
                return 1;
            }
        } else {
            self->Unk_SetParts(count, field2, version, 2);
        }
        u8 partCount = message[0xa];
        u8 first = message[0xb];
        for (u16 i = 0; i < partCount; ++i) {
            StationLocation& location = self->m_Locations[first + i];
            const u8* data = message + (0xc + i * 0x40u);
            location.vf3(data);
            self->m_Indices[first + i] = data[0x3e];
        }
        self->m_PartGot[part] = true;
        if (!(self->m_PartGot[0] && self->m_PartGot[1])) {
            return 1;
        }
        self->m_StationCount = self->m_PartStationCount;
        self->m_Version = self->m_PartVersion;
        self->Unk_ResetParts();
        self->Unk_StartList();
        return 4;
    }
    default:
        return 0;
    }
    self->m_Version = version;
    self->m_StationCount = count;
    self->Unk_StartList();
    return 4;
}

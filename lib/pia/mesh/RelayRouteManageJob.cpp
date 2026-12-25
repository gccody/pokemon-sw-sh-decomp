// Scope: common
//
// mesh::RelayRouteManageJob (RTTI N2nn3pia4mesh19RelayRouteManageJobE): on the mesh's
// host, waits until each station has said which stations it's connected to, and computes
// the routes of those that aren't (lib/pia/mesh/Unk_16bd550.cpp). The step's name is the
// string stored with it; the other names are placeholders (lib/pia/README.md). Its
// functions have free functions' names, as the lifted files that call them declare them.
#include "pia/common/Unk_1698930.h"

struct Unk_16a7ea0;
struct Unk_16a8370;
struct Unk_174de50;

namespace nn {
namespace pia {
namespace transport {

// N2nn3pia9transport7StationE
class Station {
public:
    u32 Unk_1749700();  // the round trip time

    u8 _0[0x38];
    u8 m_Index;
    u8 _39[0xf];
    u32 m_State;
};
PKMN_OFFSET_ASSERT(Station, m_Index, 0x38);
PKMN_OFFSET_ASSERT(Station, m_State, 0x48);

}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::transport::Station;

// The stations, by index (N2nn3pia9transport14StationManagerE).
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Station* vf9(u8 index);
};
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50* self);
u8 Unk_16a7ea0_get(const Unk_16a7ea0* self);
void* Unk_16a8370_get(const Unk_16a8370* self);
bool Unk_16a5480(void* mesh, u8 index);
bool Unk_16affd0(void* station);
bool Unk_16c0230(void* routes, u8 from, u8 to);

struct Unk_27fb2d8_Mesh;
extern Unk_27fb2d8_Mesh* Unk_27fb2d8;
struct Unk_27fc2d8_Transport;
extern Unk_27fc2d8_Transport* Unk_27fc2d8;

inline bool Unk_IsNone(u8 index) {
    return index >= 0x20;
}

struct Unk_16bcf60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(bool start);

    void Unk_SetStep(nn::pia::common::Unk_165bb20_result (*step)(void*), const char* name) {
        m_Step = step;
        m_StepAdjustment = 0;
        m_StepName = name;
    }

    u8 _8[0x28];
    nn::pia::common::Unk_165bb20_result (*m_Step)(void*);
    u64 m_StepAdjustment;
    const char* m_StepName;
    u8 _48[0x10];
    u16 m_MaxStations;
    u32 m_Epoch;
    u32 field_60;
    u8* m_Costs;      // from each station to each other
    u32* m_Versions;  // of what each station has said
};
PKMN_OFFSET_ASSERT(Unk_16bcf60_Self, m_Step, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bcf60_Self, m_MaxStations, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bcf60_Self, m_Epoch, 0x5c);
PKMN_OFFSET_ASSERT(Unk_16bcf60_Self, m_Costs, 0x68);
PKMN_OFFSET_ASSERT(Unk_16bcf60_Self, m_Versions, 0x70);

nn::pia::common::Unk_165bb20_result Unk_16bd020(void* a0);
nn::pia::common::Unk_165bb20_result Unk_16bd330(void* a0);

// 0x71016bcf60
// NON_MATCHING: the original tests whether it runs before the epoch; here the two tests are
// joined the other way round, which also changes where false is returned.
// Starts it, if a station has something new to say.
bool Unk_16bcf60(void* a0, u8 station, u32 epoch, u32 version) {
    auto* self = static_cast<Unk_16bcf60_Self*>(a0);
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return false;
    }
    if (epoch == 0 || station >= static_cast<u8>(self->m_MaxStations)) {
        return false;
    }
    if (self->m_Epoch > epoch || (self->m_Epoch == epoch && self->m_Versions[station] >= version)) {
        return false;
    }
    self->vf2(true);
    self->Unk_SetStep(Unk_16bd020, "RelayRouteManageJob::WaitAllDirectConnectionReport");
    return true;
}

// 0x71016bd020
// Waits until each connected station has reported, and notes its own costs.
nn::pia::common::Unk_165bb20_result Unk_16bd020(void* a0) {
    auto* self = static_cast<Unk_16bcf60_Self*>(a0);
    u8 own = Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (Unk_IsNone(own)) {
        return {1};
    }
    bool ready = true;
    for (size_t i = 0; i < self->m_MaxStations; ++i) {
        if (own != i) {
            if (Unk_16a5480(Unk_27fb2d8, i)) {
                ready &= self->m_Versions[i] != 0;
            } else {
                ready &= self->m_Versions[i] == 0;
            }
        }
    }
    if (!ready) {
        return {5};
    }
    u16 time;
    bool known = true;
    u16 position = self->m_MaxStations * own;
    for (u32 i = 0; i < self->m_MaxStations; ++i) {
        time = 0;
        Station* station = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(i);
        if (station != nullptr && station->m_State == 5 && station->Unk_1749700() != 0xffffffff) {
            time = station->Unk_1749700();
        }
        if (own != i && Unk_16a5480(Unk_27fb2d8, i)) {
            if (time != 0) {
                if (Unk_16affd0(station)) {
                    time = 0;
                }
            } else if (!Unk_16affd0(station)) {
                void* routes = Unk_16a8370_get(reinterpret_cast<const Unk_16a8370*>(Unk_27fb2d8));
                if (routes == nullptr || !Unk_16c0230(routes, station->m_Index, own)) {
                    known = false;
                }
            }
        }
        u32 cost = time > 0 && time < 4 ? 1 : time / 4;
        self->m_Costs[position] = cost < 0xff ? cost : 0xff;
        ++position;
    }
    if (!known) {
        return {5};
    }
    self->Unk_SetStep(Unk_16bd330, "RelayRouteManageJob::SendRelayRouteDirections");
    return {0};
}

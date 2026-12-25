// Scope: common
// nn::pia::mesh::ProcessConnectionRequestJob: the answer to a station that asked for a
// connection, and the connection back to it.
#include <pia/NexMatchJointSessionJob.h>

using nn::pia::Unk_165e060;
using nn::pia::transport::StationLocation;

struct Unk_174de60;
extern Unk_174de60* Unk_27fc2d8;

// What vf3 is told to write (as in lib/pia/mesh/Unk_16b0630.cpp).
class Unk_16b0630_flags {
public:
    explicit Unk_16b0630_flags(u64 flags) : field_0(flags), field_8(0) {}

    u64 field_0;
    u32 field_8;
};

struct Unk_16b48c0_Station;
struct Unk_16b48c0_Transport {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(Unk_16b48c0_Station* station, StationLocation* location);
};
Unk_16b48c0_Transport* Unk_174de60_get(const Unk_174de60*);

namespace nn {
namespace pia {
namespace common {
class Unk_1655760 {
public:
    void Unk_1655850(bool arg);
};
}  // namespace common
}  // namespace pia
}  // namespace nn

struct Unk_16b48c0_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_16b0630_flags& flags);

    u8 _8[0x40];
    u32 field_48;  // its state
    u8 _4c[0x54];
    nn::pia::common::Unk_1655760* field_a0;  // the job that connects to it
};
PKMN_OFFSET_ASSERT(Unk_16b48c0_Station, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16b48c0_Station, field_a0, 0xa0);

struct Unk_16b48c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(bool arg);

    u8 _8[0x28];
    u64 field_30;  // the step
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // when it's over
    u32 field_60;  // the time it has
    u32 field_64;
    u32 field_68;
    u8 _6c[4];
    Unk_16b48c0_Station* field_70;
    Unk_1655080* field_78;
    bool field_80;  // whether the connection is made the other way round
};
PKMN_OFFSET_ASSERT(Unk_16b48c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b48c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b48c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b48c0_Self, field_80, 0x80);

Unk_165e060 Unk_169afc0(void* job, u64 context, u64 station, void* location, bool, u32 timeout);
Unk_165e060 Unk_169bbc0(void* job, u64 context, u64 station, void* location, u32, u32 timeout);
Unk_JobResult Unk_16b4a90(void* self);
Unk_JobResult Unk_16b4ab0(void* self);

// The time after so many units.
inline u64 Unk_After(const Unk_27fa890_Data* clock, s32 units) {
    return *Unk_165c6b0() * units + clock->field_30;
}

// 0x71016b48c0
bool Unk_16b48c0(Unk_16b48c0_Self* self, Unk_16b48c0_Station* station, u32 timeout, bool arg3) {
    if (station == nullptr) return false;
    self->field_70 = station;
    station->vf3(Unk_16b0630_flags(0x80000000000));
    self->field_78->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    if (self->field_70->field_48 == 3 && !arg3) {
        nn::pia::common::Unk_1655760* job = self->field_70->field_a0;
        StationLocation location;
        Unk_165e060 result = Unk_174de60_get(Unk_27fc2d8)->vf5(self->field_70, &location);
        if (result.m_Value == 0) {
            Unk_165e060 started = Unk_169afc0(job, reinterpret_cast<u64>(self->field_78), reinterpret_cast<u64>(self->field_70), &location, true, timeout);
            if (started.m_Value == 0) job->Unk_1655850(false);
        }
    } else if (self->field_70->field_48 == 3 || !arg3) {
        return false;
    }
    self->field_60 = timeout;
    self->field_70->field_48 = 4;
    self->field_58 = Unk_After(Unk_27fa890, timeout);
    self->field_64 = 0;
    self->field_68 = 0;
    self->field_80 = false;
    self->vf2(true);
    Unk_SetStep(self, &Unk_16b4a90, "ProcessConnectionRequestJob::ConnectToRequesterStation");
    return true;
}

// 0x71016b5190
bool Unk_16b5190(Unk_16b48c0_Self* self, Unk_16b48c0_Station* station, u32 timeout, bool arg3) {
    if (station == nullptr) return false;
    self->field_70 = station;
    station->vf3(Unk_16b0630_flags(0x80000000000));
    self->field_78->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    if (self->field_70->field_48 == 3 && !arg3) {
        nn::pia::common::Unk_1655760* job = self->field_70->field_a0;
        StationLocation location;
        Unk_165e060 result = Unk_174de60_get(Unk_27fc2d8)->vf5(self->field_70, &location);
        if (result.m_Value == 0) {
            Unk_165e060 started = Unk_169bbc0(job, reinterpret_cast<u64>(self->field_78), reinterpret_cast<u64>(self->field_70), &location, 1, timeout);
            if (started.m_Value == 0) job->Unk_1655850(false);
        }
    } else if (self->field_70->field_48 == 3 || !arg3) {
        return false;
    }
    self->field_60 = timeout;
    self->field_70->field_48 = 4;
    self->field_58 = Unk_After(Unk_27fa890, timeout);
    self->field_64 = 0;
    self->field_68 = 0;
    self->field_80 = true;
    self->vf2(true);
    Unk_SetStep(self, &Unk_16b4ab0, "ProcessConnectionRequestJob::WaitInverseConnection");
    return true;
}

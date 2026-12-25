// Scope: common
// nn::pia::mesh's DisconnectStationJob: asks the station to disconnect again until it
// did or the time is over.
#include <pia/NexMatchJointSessionJob.h>

namespace nn {
namespace pia {
struct Unk_165fb30 {
    bool Unk_165fd30() const;
    u8 _0[0x28];
};
}  // namespace pia
}  // namespace nn

void Unk_16b33d0(void* protocol, u32 index, bool);
void Unk_16b3460(void* protocol, u64 address);
Unk_JobResult Unk_16a2260(void*);

struct Unk_16a2350_Station {
    u8 _0[0x10];
    nn::pia::Unk_165fb30 field_10;
    u8 field_38;  // its index
    u8 _39[0xf];
    u32 field_48;
    u8 _4c[0x4c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_16a2350_Station, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a2350_Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a2350_Station, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16a2350_Station, field_98, 0x98);
struct Unk_16a2350_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // the time limit
    u8 _60[8];
    Unk_16a2350_Station* field_68;
    u64 field_70;  // when to ask again
    s32 field_78;  // how long to wait before that
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_16a2350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a2350_Self, field_7c, 0x7c);

inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit <= clock.field_30;
}

// 0x71016a2350
Unk_JobResult Unk_16a2350(void* a0) {
    auto* self = static_cast<Unk_16a2350_Self*>(a0);
    if (self->field_7c) {
        if (!Unk_IsPast(*Unk_27fa890, self->field_58) &&
            (self->field_68->field_38 < 0x20 || self->field_68->field_10.Unk_165fd30())) {
            if (self->field_70 > Unk_27fa890->field_30) {
                return Unk_JobResult(5);
            }
            Unk_16a2350_Station* station = self->field_68;
            if (station->field_38 < 0x20) {
                Unk_16b33d0(station->field_98, station->field_38, false);
            } else {
                Unk_16b3460(station->field_98, reinterpret_cast<u64>(&station->field_10));
            }
            self->field_70 = Unk_27fa890->Unk_After(self->field_78);
            return Unk_JobResult(5);
        }
        self->field_7c = false;
    }
    self->field_68->field_48 = 6;
    Unk_SetStep(self, &Unk_16a2260, "DisconnectStationJob::DisconnectionSucceeded");
    return Unk_JobResult(0);
}

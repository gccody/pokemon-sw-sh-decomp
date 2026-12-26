// Scope: common
// nn::pia::nex's NexConnectStationJob: the steps that take over the address.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_16998e0.h>

namespace nn {
namespace pia {
struct Unk_1749cf0 {
    Unk_165fb30 Unk_1749cf0_get() const;
};
namespace transport {
class StationLocation {
public:
    void vf4(const Unk_1653bb0_flags& flags) const;  // writes it into the log
};
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_JobResult {
    Unk_JobResult(u8 k, u16 w = 0) : kind(k), wait(w) {}
    u8 kind;
    u16 wait;
};
struct Unk_27fb310_Data {
    u8 _0[0xb4];
    s32 field_b4;  // how long the traversal may take
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data, field_b4, 0xb4);
extern Unk_27fb310_Data* Unk_27fb310;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
struct Unk_165c600;
struct Unk_16a8340;
struct Unk_16c8c70;
struct Unk_174de60;
struct Unk_174de60_Result {
    u8 _0[0x108];
    nn::pia::Unk_165fb30 field_108;
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_108, 0x108);
// An address as it's written into the log.
struct Unk_16f1eb0_Address {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const nn::pia::Unk_1653bb0_flags&);
};
bool Unk_16c8c70_call(const Unk_16c8c70*, void*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
Unk_JobResult Unk_169b150(void*);
Unk_JobResult Unk_169b890(void*);
Unk_JobResult Unk_16f2c80(void*);
u64* Unk_165c6b0();
void Unk_165c600_call(Unk_165c600*);
bool Unk_16a8340_get(const Unk_16a8340*);
void Unk_16c8540(void*, void*, u32, u32);
void Unk_16c8ca0(void*, void*, nn::pia::Unk_165e060, u32);
void Unk_16c8c80(void*, void*, u32);

struct Unk_16f3080_Connection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const nn::pia::Unk_1653bb0_flags&);
    u8 _8[8];
    nn::pia::Unk_165fb30 field_10;
    u8 field_38;  // the station's index (0xfe: this one)
};
PKMN_OFFSET_ASSERT(Unk_16f3080_Connection, field_38, 0x38);

// RTTI: N2nn3pia3nex20NexConnectStationJobE
struct Unk_16f3080_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_1655080* field_68;
    Unk_16f3080_Connection* field_70;
    u8 field_78;
    u8 _79[7];
    u8 field_80[0x80];  // the station's location
    u64 field_100;      // the time limit
    Unk_1655080 field_108;
};
PKMN_OFFSET_ASSERT(Unk_16f3080_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16f3080_Self, field_80, 0x80);

inline void Unk_16f3080_SetStep(Unk_16f3080_Self* self,
                                Unk_JobResult (*function)(void*),
                                const char* name) {
    self->field_30 = reinterpret_cast<u64>(function);
    self->field_38 = 0;
    self->field_40 = name;
}

// 0x71016f3080
Unk_JobResult Unk_16f3080(void* a0) {
    auto* self = static_cast<Unk_16f3080_Self*>(a0);
    Unk_16f3080_Connection* connection = self->field_70;
    connection->field_10 =
        reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_80)->Unk_1749cf0_get();
    self->field_70->vf3(nn::pia::Unk_1653bb0_flags(0x20000));
    Unk_16c8ca0(Unk_27fb310, self->field_80, nn::pia::Unk_165e060Value<0>(), self->field_78 == 0);
    Unk_16c8c80(Unk_27fb310, self->field_80, self->field_78);
    Unk_16f3080_SetStep(self, &Unk_169b150, "ConnectStationJob::SendConnectionRequest");
    return 0;
}

// 0x71016f1eb0
Unk_JobResult Unk_16f1eb0(void* a0) {
    auto* self = static_cast<Unk_16f3080_Self*>(a0);
    if (Unk_16c8c70_call(reinterpret_cast<const Unk_16c8c70*>(Unk_27fb310), self->field_80) &&
        self->field_70->field_38 == 0xfe) {
        Unk_174de60_Result* handler = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
        handler->field_108 =
            reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_80)->Unk_1749cf0_get();
        reinterpret_cast<Unk_16f1eb0_Address&>(
            Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->field_108)
            .vf5(nn::pia::Unk_1653bb0_flags(0x20000));
    }
    Unk_16f3080_SetStep(self, &Unk_16f3080, "NexConnectStationJob::TryCurrentAddress");
    return 0;
}

inline u64 Unk_Now() {
    u64 now = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now;
}
inline u64 Unk_TimeLimit(s64 milliseconds) {
    const u64 ticks = *Unk_165c6b0() * milliseconds;
    return Unk_Now() + ticks;
}
// Whether the job is over: done, failed or cancelled.
inline bool Unk_IsOver(const Unk_1655080& job) { return job.m_State >= 2 && job.m_State <= 4; }
inline bool Unk_IsRunning(const Unk_1655080& job) { return job.m_State == 1; }

// 0x71016f2a90
// NON_MATCHING: the flags share the result's stack slot, below its copy in the original and above it here.
Unk_JobResult Unk_16f2a90(void* a0) {
    auto* self = static_cast<Unk_16f3080_Self*>(a0);
    if (self->field_108.m_State == 1) {
        self->field_100 = Unk_TimeLimit(static_cast<s64>(Unk_27fb310->field_b4) + 5000);
        Unk_16f3080_SetStep(self, &Unk_16f2c80, "NexConnectStationJob::WaitForNatTraversalCompletedByRelay");
        return 0;
    }
    if (Unk_IsOver(self->field_108)) {
        Unk_16f3080_SetStep(self, &Unk_16f2c80, "NexConnectStationJob::WaitForNatTraversalCompletedByRelay");
        return 0;
    }
    if (self->field_70->field_38 == 0xfe || Unk_16a8340_get(static_cast<const Unk_16a8340*>(Unk_27fb2d8))) {
        u64 now = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
        if (now > self->field_100) {
            reinterpret_cast<const nn::pia::transport::StationLocation*>(self->field_80)
                ->vf4(nn::pia::Unk_1653bb0_flags(0x20000));
            self->field_68->Unk_1655220(nn::pia::Unk_165e060Value<0x644a>());
            Unk_16c8ca0(Unk_27fb310, self->field_80, nn::pia::Unk_165e060Value<0x644a>(), false);
            Unk_16c8540(Unk_27fb310, self->field_80, 1, 1);
            Unk_16f3080_SetStep(self, &Unk_169b890, "ConnectStationJob::ConnectionFailed");
            return 0;
        }
    }
    Unk_JobResult result(4, 100);
    return result;
}

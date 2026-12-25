// Scope: common
// nn::pia::nex's NexConnectStationJob: the steps that take over the address.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_16998e0.h>

namespace nn {
namespace pia {
struct Unk_1749cf0 {
    Unk_165fb30 Unk_1749cf0_get() const;
};
}  // namespace pia
}  // namespace nn

struct Unk_JobResult {
    Unk_JobResult(u8 k, u16 w = 0) : kind(k), wait(w) {}
    u8 kind;
    u16 wait;
};
extern void* Unk_27fb310;
extern void* Unk_27fc2d8;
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
    u8 _48[0x28];
    Unk_16f3080_Connection* field_70;
    u8 field_78;
    u8 _79[7];
    u8 field_80[0x80];
};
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
    if (Unk_16c8c70_call(static_cast<const Unk_16c8c70*>(Unk_27fb310), self->field_80) &&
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

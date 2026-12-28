// Scope: common
// nn::pia::local's LocalProcessHostMigrationJobNew: this station is the new host, unless the
// session's host is another one already.
#include <pia/NexMatchJointSessionJob.h>

#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"

struct Unk_1689e30;
struct Unk_1653890_arg0;
u32 Unk_1689e30_call(const Unk_1689e30*);
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void Unk_1653bb0_update(void* self, void* out);
bool Unk_16b5dc0(u64);
void Unk_16b5e60(void*);
Unk_JobResult Unk_16b62b0(void*);
Unk_JobResult Unk_1691900(void*);

namespace nn {
namespace pia {
namespace local {
struct LocalProtocol {
    bool Unk_16953a0(Unk_1652c70* address);
};
}  // namespace local
namespace common {
struct StationAddress {
    void vf5(const Unk_1653bb0_flags& flags) const;
};
}  // namespace common
}  // namespace pia
}  // namespace nn

// What an address is written into for a log (0x7101653bb0 is empty).
struct Unk_1691580_Text {
    Unk_1691580_Text() {
        field_8 = 0;
        field_0 = 0x20;
        field_4 = 0;
    }

    u32 field_0;
    u32 field_4;
    u32 field_8;
};

static inline bool Unk_IsSet(const nn::pia::Unk_1652c70& address) {
    return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address));
}
static inline bool Unk_IsSame(const nn::pia::Unk_1652c70& a, const nn::pia::Unk_1652c70& b) {
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&a), reinterpret_cast<const Unk_1653890_arg0*>(&b));
}

struct Unk_1691580_Network {
    u8 _0[0x2a0];
    nn::pia::Unk_1652c70 field_2a0;  // the host's address
    nn::pia::Unk_1652c70 field_2c0;
    u8 _2e0[0x13c];
    u32 field_41c;
};
PKMN_OFFSET_ASSERT(Unk_1691580_Network, field_41c, 0x41c);
struct Unk_1691580_Local {
    u8 _0[0x18];
    Unk_1691580_Network* field_18;
};
struct Unk_1691580_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();

    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // when to give up
    u8 _60[0x26];
    u8 field_86;
    u8 _87[9];
    u8 field_90;
    u8 _91[0x7f];
    u32 field_110;
    nn::pia::Unk_1652c70 field_118;
    nn::pia::Unk_1652c70 field_138;  // the new host's address
    Unk_1691580_Local* field_158;
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_158, 0x158);

// A station the transport knows.
struct Unk_1691580_Station {
    u8 _0[0x18];
    nn::pia::Unk_1652c70 field_18;
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_1691580_Station, field_38, 0x38);
struct Unk_174de50_Result {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual Unk_1691580_Station* vf9(u8 index);
    virtual void vf10();
    virtual Unk_1691580_Station* vf11(const nn::pia::Unk_165fb30& address);
    virtual void vf12();
    virtual Unk_1691580_Station* vf13(const nn::pia::Unk_1652c70& address);
};
struct Unk_174de50;
extern Unk_174de50* Unk_27fc2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
struct Unk_16a7a50;
struct Unk_16a7ea0;
u8 Unk_16a7a50_get(const Unk_16a7a50*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
extern void* Unk_27fb2d8;
struct Unk_16898a0;
bool Unk_16898a0_check(const Unk_16898a0*);
void Unk_1653900(void*);
s16 Unk_1693f60(void*, void*);
u32 Unk_16b5ca0(void*);
Unk_JobResult Unk_1691580(void*);
Unk_JobResult Unk_16916a0(void*);
Unk_JobResult Unk_16b6870(void*);

static inline void Unk_Log(nn::pia::Unk_1652c70* address) {
    Unk_1691580_Text text;
    Unk_1653bb0_update(address, &text);
}
static inline Unk_174de50_Result* Unk_GetTransport() {
    return Unk_174de50_get(Unk_27fc2d8);
}

template <typename T>
static inline T* Unk_Temp(T&& value) {
    return &value;
}
// Finds the new host's address and whether this station is the one.
// 0x7101691040
Unk_JobResult Unk_1691040(void* a0) {
    auto* self = static_cast<Unk_1691580_Self*>(a0);
    self->field_110 = 1;
    Unk_1691580_Station* old = Unk_GetTransport()->vf9(self->field_86);
    Unk_1691580_Station* next = Unk_GetTransport()->vf9(self->field_90);
    if (next == nullptr) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    nn::pia::Unk_1652c70 host(self->field_158->field_18->field_2c0);
    if (old != nullptr) {
        self->field_118 = old->field_18;
        Unk_1653bb0_update(&host, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
        Unk_1653bb0_update(&self->field_118, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
        Unk_1653bb0_update(&next->field_18, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
        if (Unk_IsSame(self->field_118, host) || !Unk_IsSet(host)) {
            self->field_138 = next->field_18;
        } else if (Unk_IsSame(host, next->field_18)) {
            self->field_138 = host;
        } else {
            Unk_1653bb0_update(&host, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
            Unk_1653bb0_update(&next->field_18, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
            Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
            return Unk_JobResult(0);
        }
    } else {
        Unk_1653900(&self->field_118);
        self->field_138 = next->field_18;
    }
    if (!Unk_IsSet(self->field_138) || !self->vf6()) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    const u32 state = Unk_16b5ca0(self);
    self->field_58 += *Unk_165c6b0() * 10000;
    switch (state) {
    case 1:
        Unk_SetStep(self, &Unk_1691580, "LocalProcessHostMigrationJobNew::LocalPrepareForBecomingHost");
        break;
    case 2:
        Unk_SetStep(self, &Unk_16916a0, "LocalProcessHostMigrationJobNew::WaitLocalHostMigrationClient");
        break;
    default:
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        break;
    }
    return Unk_JobResult(0);
}

// The host the transport knows is checked against this station and the one it answers to, then
// the job goes on.
// 0x7101691280
Unk_JobResult Unk_1691280(void* a0) {
    auto* self = static_cast<Unk_1691580_Self*>(a0);
    self->field_110 = 2;
    const u8 id = Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(Unk_27fb2d8));
    if (id > 0x1f || Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8)) > 0x1f ||
        id == Unk_16a7ea0_get(reinterpret_cast<const Unk_16a7ea0*>(Unk_27fb2d8))) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    self->field_118 = self->field_158->field_18->field_2c0;
    Unk_1653bb0_update(&self->field_118, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
    {
        nn::pia::Unk_165fb30 address;
        address.Unk_165fd90(self->field_118);
        Unk_1691580_Station* station = Unk_GetTransport()->vf11(address);
        if (station == nullptr || station->field_38 == id) {
            Unk_1653bb0_update(&self->field_118, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
            if (!reinterpret_cast<nn::pia::local::LocalProtocol*>(self->field_158->field_18)
                     ->Unk_16953a0(&self->field_138)) {
                Unk_1653900(&self->field_138);
            }
        } else {
            Unk_1653bb0_update(&self->field_118, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
            self->field_138 = self->field_118;
            Unk_1653900(&self->field_118);
        }
    }
    if (!Unk_IsSet(self->field_138)) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    nn::pia::Unk_165fb30 address;
    Unk_1653bb0_update(&self->field_138, Unk_Temp(nn::pia::Unk_1653bb0_flags(0x20)));
    address.Unk_165fd90(self->field_138);
    Unk_1691580_Station* station = Unk_GetTransport()->vf11(address);
    if (station == nullptr) {
        reinterpret_cast<nn::pia::common::StationAddress*>(&address)->vf5(nn::pia::Unk_1653bb0_flags(0x20));
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    self->field_90 = station->field_38;
    const u32 state = Unk_16b5ca0(self);
    self->field_58 += *Unk_165c6b0() * 10000;
    switch (state) {
    case 1:
        Unk_SetStep(self, &Unk_1691580, "LocalProcessHostMigrationJobNew::LocalPrepareForBecomingHost");
        break;
    case 2:
        Unk_SetStep(self, &Unk_16916a0, "LocalProcessHostMigrationJobNew::WaitLocalHostMigrationClient");
        break;
    default:
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        break;
    }
    return Unk_JobResult(0);
}

// 0x71016916a0
Unk_JobResult Unk_16916a0(void* a0) {
    auto* self = static_cast<Unk_1691580_Self*>(a0);
    nn::pia::Unk_1652c70 host(self->field_158->field_18->field_2c0);
    Unk_Log(&self->field_138);
    Unk_Log(&host);
    self->field_110 = 6;
    if (!self->field_160 && Unk_1693f60(self->field_158->field_18, &self->field_138) == -1) self->field_160 = true;
    if (Unk_IsSame(host, self->field_138) &&
        !Unk_16898a0_check(reinterpret_cast<const Unk_16898a0*>(self->field_158))) {
        Unk_SetStep(self, &Unk_16b6870, "LocalProcessHostMigrationJobNew::WaitNewHostGreeting");
        return Unk_JobResult(0);
    }
    if (Unk_IsSet(self->field_118) && Unk_IsSet(host) && !Unk_IsSame(host, self->field_118) &&
        !Unk_IsSame(host, self->field_138)) {
        Unk_Log(&self->field_138);
        Unk_Log(&host);
        if (!self->field_160) {
            Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
            return Unk_JobResult(0);
        }
        self->field_138 = host;
        Unk_1691580_Station* station = Unk_GetTransport()->vf13(self->field_138);
        if (station == nullptr) {
            Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
            return Unk_JobResult(0);
        }
        self->field_90 = station->field_38;
        nn::pia::Unk_1652c70 own(self->field_158->field_18->field_2a0);
        if (Unk_IsSame(self->field_138, own)) {
            Unk_SetStep(self, &Unk_1691580, "LocalProcessHostMigrationJobNew::LocalPrepareForBecomingHost");
        } else {
            Unk_SetStep(self, &Unk_16b6870, "LocalProcessHostMigrationJobNew::WaitNewHostGreeting");
        }
        return Unk_JobResult(0);
    }
    const Unk_27fa890_Data* clock = Unk_27fa890;
    if (self->field_58 <= clock->field_30 || self->field_158->field_18->field_41c == 4) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    return Unk_JobResult(5);
}

// 0x7101691580
// NON_MATCHING: the function and the name of the next step are loaded in the other order.
Unk_JobResult Unk_1691580(void* a0) {
    auto* self = static_cast<Unk_1691580_Self*>(a0);
    self->field_110 = 5;
    nn::pia::Unk_1652c70 host(self->field_158->field_18->field_2a0);
    if (Unk_IsSet(host) && !Unk_IsSame(host, self->field_138)) {
        {
            Unk_1691580_Text text;
            Unk_1653bb0_update(&host, &text);
        }
        {
            Unk_1691580_Text text;
            Unk_1653bb0_update(&self->field_138, &text);
        }
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    if (!Unk_16b5dc0(reinterpret_cast<u64>(self))) {
        Unk_SetStep(self, &Unk_16b62b0, "LocalProcessHostMigrationJobNew::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    Unk_16b5e60(self);
    u32 state = Unk_1689e30_call(reinterpret_cast<const Unk_1689e30*>(self->field_158));
    switch (state) {
    case 0:
        Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 1);
        break;
    case 1:
        Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 1);
        break;
    case 2:
    case 3:
        Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 2);
        break;
    default:
        Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 1);
        break;
    }
    Unk_SetStep(self, &Unk_1691900, "LocalProcessHostMigrationJobNew::WaitLocalHostMigrationNewHost");
    return Unk_JobResult(0);
}

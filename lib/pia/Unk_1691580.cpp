// Scope: common
// nn::pia::local's LocalProcessHostMigrationJobNew: this station is the new host, unless the
// session's host is another one already.
#include <pia/NexMatchJointSessionJob.h>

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
};
struct Unk_1691580_Local {
    u8 _0[0x18];
    Unk_1691580_Network* field_18;
};
struct Unk_1691580_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0x24];
    nn::pia::Unk_1652c70 field_138;
    Unk_1691580_Local* field_158;
};
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1691580_Self, field_158, 0x158);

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

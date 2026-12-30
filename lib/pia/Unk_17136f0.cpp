// Scope: common
// nn::pia::nex's NexProcessHostMigrationJob: the steps that ask the server which station is the
// session's host now, and whether the call that gives the session its new host ended well.
#include <pia/NexMatchJointSessionJob.h>

struct Unk_16a7ea0;
struct Unk_16a8370;
struct Unk_16bfb90_Self;
Unk_JobResult Unk_16b62b0(void*);
Unk_JobResult Unk_16b65f0(void*);
Unk_JobResult Unk_16b6870(void*);
Unk_JobResult Unk_17120e0(void*);
Unk_JobResult Unk_1712730(void*);
Unk_JobResult Unk_1713080(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
bool Unk_15b2710(void*, void*, u32, u64);
u64 Unk_15e9080(void*);
bool Unk_16a5480(void*, u8);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_16bfb90_Self* Unk_16a8370_get(const Unk_16a8370*);
u8 Unk_16b7af0(u64, u64);
nn::pia::Unk_165e060 Unk_16bfb90(const Unk_16bfb90_Self*, u8, u8, u8*);
struct Unk_17136f0_Match;
extern Unk_17136f0_Match* Unk_27fb310;

// NEX's result: success when it isn't negative. It tests as a pointer to an
// empty member function.
struct Unk_17136f0_Result {
    void Unk_6a5220();
    typedef void (Unk_17136f0_Result::*SafeBool)();
    operator SafeBool() const { return m_code >= 0 ? &Unk_17136f0_Result::Unk_6a5220 : nullptr; }

    s32 m_code;
};

struct Unk_17136f0_Self {
    // NEX's call context.
    struct Call {
        u8 _0[0x14];
        u32 field_14;  // its state: 1 while it runs
        u8 _18[0x40];
        Unk_17136f0_Result field_58;
    };

    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // the time limit
    u8 _60[0x26];
    u8 field_86;
    u8 _87[0x2c];
    u8 field_b3;  // the station that leaves: 0xfd for none
    u8 _b4[0x3c];
    u8 field_f0[0x20];  // per station: 1 is a host, 2 has lost the old one
    u8 _110[8];
    Call* field_118;
    u8 _120[0x40];
    u64 field_160;
    u8 _168[8];
    struct Session {
        u64 _0;
        u8* field_8;
    }* field_170;
    u8 _178[0x80];
    u8 field_1f8;
    u8 _1f9[0xf];
    u64 field_208;  // when to ask the server again
    u64 field_210;  // when to stop asking it
};
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_208, 0x208);

// The part of the NEX session the host checks after updating its open status.
struct Unk_1712ee0_Session {
    u8 _0[0xc];
    u32 field_c;
    u8 _10[8];
    u64 field_18;
    u8 _20[0x60];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1712ee0_Session, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1712ee0_Session, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1712ee0_Session, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_1712ee0_Session, 0x88);

struct Unk_17136f0_Match {
    u8 _0[0x58];
    u32 field_58;
    u8 _5c[0xc];
    void* field_68;
    Unk_1712ee0_Session* field_70;
};
PKMN_OFFSET_ASSERT(Unk_17136f0_Match, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17136f0_Match, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_17136f0_Match, 0x78);

inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit <= clock.field_30;
}
inline bool Unk_HasLeft() {
    return Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) == nn::pia::Unk_165e060Value<0x6c50>();
}

// 0x71017121a0
Unk_JobResult Unk_17121a0(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    if (self->field_118->field_14 == 1) {
        if (!Unk_HasLeft()) return 5;
        Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    if (self->field_b3 != 0xfd) {
        Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
        return 0;
    }
    bool lost = false;
    for (u32 i = 0; i < 0x20; i++) {
        if (self->field_f0[i] == 1) {
            Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
            return 0;
        }
        if (self->field_f0[i] == 2) lost = true;
    }
    if (self->field_118->field_58) {
        const u64 id = Unk_15e9080(self->field_170->field_8 + 0x10);
        bool known = false;
        if (id != 0) {
            const u8 host = Unk_16b7af0(reinterpret_cast<u64>(self), id);
            if (host < 0x20) {
                if (host == self->field_86) {
                    if (!(lost | (self->field_1f8 != 0))) {
                        self->field_208 = Unk_27fa890->Unk_After(6000);
                        self->field_210 = Unk_27fa890->Unk_After(30000);
                        Unk_SetStep(self, &Unk_1712730, "NexProcessHostMigrationJob::NexCheckOldHostDisconnection");
                        return 5;
                    }
                    known = true;
                } else if (host == Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8))) {
                    known = true;
                } else if (Unk_16a5480(Unk_27fb2d8, host)) {
                    self->field_160 = Unk_27fa890->field_30;
                    Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
                    return 0;
                }
            }
        }
        if (!known) {
            Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
            Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
            return 0;
        }
    }
    Unk_16bfb90_Self* routes = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
    bool ask = routes != nullptr;
    if (ask) ask = !lost;
    if (!ask) {
        Unk_SetStep(self, &Unk_17120e0, "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
        return 0;
    }
    bool direct;
    {
        u8 next;
        direct = Unk_16bfb90(routes, Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8)), self->field_86,
                             &next)
                         .m_Value == 0 &&
                 next == self->field_86;
    }
    if (!direct) {
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    Unk_SetStep(self, &Unk_17120e0, "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
    return 0;
}

// 0x7101712730
Unk_JobResult Unk_1712730(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    if (Unk_HasLeft()) {
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    if (Unk_IsPast(*Unk_27fa890, self->field_208)) {
        const u32 id = Unk_27fb310->field_58;
        if (id == 0) {
            Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
            return 0;
        }
        if (self->field_118->field_14 == 1) Unk_15c90e0(self->field_118);
        Unk_15c9c60(self->field_118);
        if (!Unk_15b2710(Unk_27fb310->field_68, self->field_118, id, reinterpret_cast<u64>(self->field_170))) {
            Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
            return 0;
        }
        self->field_58 = *Unk_165c6b0() * 6000 + self->field_58;
        Unk_SetStep(self, &Unk_1713080, "NexProcessHostMigrationJob::NexWaitCheckOldHostDisconnection");
        return 5;
    }
    if (self->field_b3 != 0xfd) {
        Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
        return 0;
    }
    bool lost = false;
    for (u32 i = 0; i < 0x20; i++) {
        if (self->field_f0[i] == 1) {
            Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
            return 0;
        }
        if (self->field_f0[i] == 2) lost = true;
    }
    if (lost) {
        Unk_SetStep(self, &Unk_17120e0, "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
        return 0;
    }
    return 5;
}

// NexProcessHostMigrationJob::WaitUpdateSessionOpenStatus
// 0x7101712ee0 (Shield 0x7101712f80)
Unk_JobResult Unk_1712ee0(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    const u32 state = self->field_118->field_14;
    if (state == 1) {
        if (!Unk_HasLeft() && !Unk_IsPast(*Unk_27fa890, self->field_58)) {
            return Unk_JobResult(5);
        }
        Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return Unk_JobResult(0);
    }

    auto fail = [self]() {
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return Unk_JobResult(0);
    };
    auto* match = Unk_27fb310;
    auto* session = match->field_70;
    if (session == nullptr) {
        return fail();
    }
    if (state != 2) {
        return fail();
    }
    if (session->field_c != match->field_58) {
        return fail();
    }

    const u32 status = session->field_80 ? 1 : 2;
    auto* network = Unk_27fc0a8;
    if (session->field_c == network->field_180[network->field_162]) {
        Unk_172e0d0(Unk_Session(), status);
    } else if (session->field_c == network->field_180[network->field_162 == 0]) {
        Unk_172e0e0(Unk_Session(), status);
    } else {
        return fail();
    }
    if (session->field_18 == Unk_27fc0a8->field_f0) {
        Unk_SetStep(self, &Unk_16b65f0, "NexProcessHostMigrationJob::SendMigrationFinish");
        return Unk_JobResult(0);
    }
    return fail();
}

// 0x7101713080
Unk_JobResult Unk_1713080(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    if (Unk_HasLeft()) {
        if (self->field_118->field_14 == 1) Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    if (self->field_b3 != 0xfd) {
        if (self->field_118->field_14 == 1) Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
        return 0;
    }
    bool lost = false;
    for (u32 i = 0; i < 0x20; i++) {
        if (self->field_f0[i] == 1) {
            if (self->field_118->field_14 == 1) Unk_15c90e0(self->field_118);
            Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
            return 0;
        }
        if (self->field_f0[i] == 2) lost = true;
    }
    if (lost) {
        if (self->field_118->field_14 == 1) Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_17120e0, "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
        return 0;
    }
    if (self->field_118->field_14 == 1) return 5;
    if (self->field_118->field_58) {
        const u64 id = Unk_15e9080(self->field_170->field_8 + 0x10);
        if (id != 0) {
            const u8 host = Unk_16b7af0(reinterpret_cast<u64>(self), id);
            if (host < 0x20 && self->field_86 == host && !Unk_IsPast(*Unk_27fa890, self->field_210) &&
                !Unk_IsPast(*Unk_27fa890, self->field_58)) {
                self->field_208 = Unk_27fa890->Unk_After(6000);
                Unk_SetStep(self, &Unk_1712730, "NexProcessHostMigrationJob::NexCheckOldHostDisconnection");
                return 0;
            }
        }
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return 0;
    }
    Unk_SetStep(self, &Unk_17120e0, "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
    return 0;
}

// 0x71017136f0
Unk_JobResult Unk_17136f0(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    if (self->field_118->field_14 == 1) {
        if (!Unk_HasLeft()) return Unk_JobResult(5);
        Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    if (self->field_b3 != 0xfd) {
        Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
        return Unk_JobResult(0);
    }
    if (self->field_118->field_58) {
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
    return Unk_JobResult(0);
}

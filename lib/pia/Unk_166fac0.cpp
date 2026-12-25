// Scope: common
// nn::pia::lan's LanProcessHostMigrationJob: the steps of a client that looks for the station that
// takes over as host.
#include <pia/NexMatchJointSessionJob.h>

// What a step returns: 0 runs the next step at once, 4 waits field_2 milliseconds, 5 waits.
struct Unk_165bb20_result {
    u8 m_Kind;
    u16 field_2;
};
template <typename T>
inline void Unk_SetStep(T* job, Unk_165bb20_result (*function)(void*), const char* name) {
    job->field_30 = reinterpret_cast<u64>(function);
    job->field_38 = 0;
    job->field_40 = name;
}

struct Unk_1667420;
struct Unk_16a7ea0;
struct Unk_16a7ec0;
bool Unk_16669a0(void*);
nn::pia::Unk_165e060 Unk_1666a30(void*);
nn::pia::Unk_165e060 Unk_16668d0(void*, void*, u32);
u32 Unk_1667420_get(const Unk_1667420*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
bool Unk_16a5480(void*, u8);
bool Unk_16af560(void*, u8, u64, s32*);
Unk_165bb20_result Unk_166eee0(void*);
Unk_165bb20_result Unk_166f400(void*);
Unk_165bb20_result Unk_166fc10(void*);
Unk_165bb20_result Unk_166ff80(void*);
Unk_165bb20_result Unk_1670890(void*);
Unk_165bb20_result Unk_16b62b0(void*);
Unk_165bb20_result Unk_16b6870(void*);
u8 Unk_16b7af0(u64, u64);

// The stations in the order in which they may become host.
struct Unk_166f100_Order {
    // How long the station waits before it looks for a host by itself.
    s64 Unk_GetWait(u32 station) const {
        s32 rank = 16;
        for (s32 i = 0; i < 16; i++) {
            if (m_Stations[i] == station)
                rank = i;
        }
        return rank * 3000 + 1000;
    }
    u8 m_Stations[16];
};
struct Unk_166fac0_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // the time limit
    s32 field_60;
    u8 _64[0x22];
    u8 field_86;
    u8 _87[0x2b];
    u8 field_b2;
    u8 field_b3;  // the new host
    u8 _b4[0x10];
    bool field_c4;
    Unk_166f100_Order field_c5;
    u8 _d5[0x13];
    u32 field_e8;
    u8 _ec[4];
    u8 field_f0[16];  // per station: 1 is a host, 2 has lost the old one
    u8 _100[0x10];
    u32 field_110;
    u8 _114[4];
    u32 field_118;  // 1: the browse runs
    u8 _11c[0x2c];
    u64 field_148;
    u8 _150[0x10];
    s32 field_160[16];
    u8 field_1a0;
    u8 _1a1[7];
    u64 field_1a8;  // when to stop looking for the old host
    u8 _1b0[0x30];
};
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_166fac0_Self, field_1a8, 0x1a8);

inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit <= clock.field_30;
}

// Whether the wait has to end: this station has left the mesh, or the time is over.
inline bool Unk_IsOver(const u64& limit) {
    return Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) ==
               nn::pia::Unk_165e060Value<0x6c50>() ||
           Unk_IsPast(*Unk_27fa890, limit);
}

inline u64 Unk_GetLimit(const Unk_27fa890_Data& clock, const Unk_166f100_Order& order, u32 station) {
    return *Unk_165c6b0() * order.Unk_GetWait(station) + clock.field_30;
}

// NON_MATCHING: this station's index is truncated before the clock's call in the original, and the
// registers after it differ.
// 0x710166f100
Unk_165bb20_result Unk_166f100(void* a0) {
    auto* self = static_cast<Unk_166fac0_Self*>(a0);
    self->field_110 = 3;
    void* mesh = Unk_27fb2d8;
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(mesh)) == nn::pia::Unk_165e060Value<0x6c50>()) {
        Unk_SetStep(self, &Unk_16b62b0, "ProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    const u8 own = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(mesh));
    if (own >= 0x20 || self->field_e8 == 0) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    const Unk_166f100_Order order = self->field_c5;
    self->field_148 = Unk_GetLimit(*Unk_27fa890, order, own);
    self->field_58 = Unk_27fa890->Unk_After(self->field_60);
    for (u32 i = 0; i < 32; i++) {
        if (own != static_cast<u8>(i) && Unk_16a5480(mesh, i)) {
            s32 id = 0;
            if (Unk_16af560(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(mesh)), i,
                            self->field_58, &id)) {
                self->field_160[i] = id;
            }
        }
    }
    self->field_b2 = 1;
    self->field_b3 = 0xfd;
    Unk_SetStep(self, &Unk_166f400, "LanProcessHostMigrationJob::LanWaitRankDecision");
    return {5};
}

// 0x710166f740
Unk_165bb20_result Unk_166f740(void* a0) {
    auto* self = static_cast<Unk_166fac0_Self*>(a0);
    Unk_NexMatchMesh* session = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (!Unk_16669a0(session) || self->field_118 == 1) {
        if (!Unk_IsOver(self->field_58)) return {5};
        Unk_1666a30(session);
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {5};
    }
    if (self->field_b3 != 0xfd) {
        Unk_SetStep(self, &Unk_16b6870, "LanProcessHostMigrationJob::WaitNewHostGreeting");
        return {0};
    }
    bool lost = false;
    for (u32 i = 0; i < 16; i++) {
        if (self->field_f0[i] == 1) {
            Unk_SetStep(self, &Unk_16b6870, "LanProcessHostMigrationJob::WaitNewHostGreeting");
            return {0};
        }
        if (self->field_f0[i] == 2) lost = true;
    }
    if (session->vf30() == static_cast<u64>(-1)) {
        Unk_SetStep(self, &Unk_166ff80, "LanProcessHostMigrationJob::LanPrepareForBecomingHostMulti");
        return {0};
    }
    const u8 host = Unk_16b7af0(reinterpret_cast<u64>(self), session->vf30());
    if (host < 0x20 && host == self->field_86) {
        if (lost | (self->field_1a0 != 0)) {
            Unk_SetStep(self, &Unk_166ff80, "LanProcessHostMigrationJob::LanPrepareForBecomingHostMulti");
            return {0};
        }
        self->field_1a8 = Unk_27fa890->Unk_After(2000);
        Unk_SetStep(self, &Unk_166fc10, "LanProcessHostMigrationJob::LanCheckOldHostDisconnection");
        return {5};
    }
    Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
    return {0};
}

// 0x710166fac0
Unk_165bb20_result Unk_166fac0(void* a0) {
    auto* self = static_cast<Unk_166fac0_Self*>(a0);
    Unk_NexMatchMesh* session = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (!Unk_16669a0(session) || self->field_118 == 1) {
        if (!Unk_IsOver(self->field_58))
            return {4, 100};
        Unk_1666a30(session);
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {5};
    }
    if (session->vf30() != static_cast<u64>(-1)) {
        Unk_SetStep(self, &Unk_166fc10, "LanProcessHostMigrationJob::LanCheckOldHostDisconnection");
        return {0};
    }
    Unk_SetStep(self, &Unk_166eee0, "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
    return {0};
}

// 0x710166fc10
Unk_165bb20_result Unk_166fc10(void* a0) {
    auto* self = static_cast<Unk_166fac0_Self*>(a0);
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) ==
        nn::pia::Unk_165e060Value<0x6c50>()) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    if (Unk_IsPast(*Unk_27fa890, self->field_1a8)) {
        Unk_NexMatchMesh* session = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
        reinterpret_cast<Unk_1655080*>(&self->field_118)->Unk_1655110();
nn::pia::Unk_165e060 result = Unk_16668d0(session, reinterpret_cast<Unk_1655080*>(&self->field_118), Unk_1667420_get(reinterpret_cast<const Unk_1667420*>(session))); if (result.m_Value != 0) { Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure"); return {5}; } if (self->field_c4) self->field_58 = *Unk_165c6b0() * 2000 + self->field_58; Unk_SetStep(self, &Unk_1670890, "LanProcessHostMigrationJob::LanWaitCheckOldHostDisconnection"); return {5}; }    if (self->field_c4) {
if (self->field_b3 != 0xfd) {Unk_SetStep(self, &Unk_16b6870, "LanProcessHostMigrationJob::WaitNewHostGreeting"); return {0};} bool lost = false; for (u32 i = 0; i < 16; i++) { if (self->field_f0[i] == 1) {Unk_SetStep(self, &Unk_16b6870, "LanProcessHostMigrationJob::WaitNewHostGreeting"); return {0};} if (self->field_f0[i] == 2) lost = true; }if (lost) { Unk_SetStep(self, &Unk_166ff80, "LanProcessHostMigrationJob::LanPrepareForBecomingHostMulti"); return {0}; } }
    return {4, 100};
}

// 0x7101670890
Unk_165bb20_result Unk_1670890(void* a0) {
    auto* self = static_cast<Unk_166fac0_Self*>(a0);
    if (Unk_IsOver(self->field_58)) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    Unk_NexMatchMesh* session = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (!Unk_16669a0(session) || self->field_118 == 1)
        return {4, 100};
    if (session->vf30() != static_cast<u64>(-1)) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return {0};
    }
    if (self->field_c4) {
        Unk_SetStep(self, &Unk_166ff80,
                    "LanProcessHostMigrationJob::LanPrepareForBecomingHostMulti");
        return {0};
    }
    Unk_SetStep(self, &Unk_166eee0, "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
    return {0};
}

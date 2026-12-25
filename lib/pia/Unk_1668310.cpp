// Scope: common
// nn::pia::lan's LanMatchJoinSessionJob: the matchmaking session is joined, joined again after
// a failure, and left when it isn't.
#include <pia/NexMatchJobs.h>

Unk_JobResult Unk_1668d30(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);

u32 Unk_1667eb0(void*);
Unk_JobResult Unk_16689d0(void*);
void Unk_1666e10(void*, void*);
struct Unk_1662350;
struct Unk_1678590;
struct Unk_16785b0;
struct Unk_16a7ec0;
void* Unk_16620c0_get();
u8 Unk_1662350_get(const Unk_1662350*);
u8 Unk_1678590_get(const Unk_1678590*);
u8 Unk_16785b0_get(const Unk_16785b0*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);

struct Unk_1668310_Matchmaker {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual nn::pia::Unk_165e060 vf12(void* context, u32 session);
};
struct Unk_1668310_Session {
    u32 Unk_Current() const { return field_180[field_162]; }

    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_1668310_Session, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_1668310_Session, field_180, 0x180);
struct Unk_1668310_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0xb4];
    u32 field_114;
    u8 _118[2];
    bool field_11a;
    bool field_11b;
    u8 _11c;
    bool field_11d;
    u8 _11e;
    u8 field_11f;  // how often it was tried
    nn::pia::Unk_165e060 field_120;
    u8 _130[8];
    Unk_1668310_Matchmaker* field_138;
    u64 field_140;                   // when to try again
    nn::pia::Unk_165e060 field_148;  // whether the session's version is the station's
};
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_148, 0x148);

// What a session is joined by.
struct Unk_1668310_Setting {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2() const;
    virtual void vf3();
    virtual u32 vf4() const;
};
struct Unk_1668310_Settings {
    u8 _0[0x68];
    s32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1668310_Settings, field_68, 0x68);

inline u8 Unk_MajorVersion(const void* info) {
    return Unk_1678590_get(static_cast<const Unk_1678590*>(info));
}
inline u8 Unk_MinorVersion(const void* info) {
    return Unk_16785b0_get(static_cast<const Unk_16785b0*>(info));
}
inline u8 Unk_OwnMinorVersion() {
    return Unk_1662350_get(static_cast<const Unk_1662350*>(Unk_16620c0_get()));
}

// 0x7101667d10
nn::pia::Unk_165e060 Unk_1667d10(void* a0, const void* a1) {
    auto* self = static_cast<Unk_1668310_Self*>(a0);
    auto* setting = static_cast<const Unk_1668310_Setting*>(a1);
    self->field_138 =
        reinterpret_cast<Unk_1668310_Matchmaker*>(Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]);
    if (self->field_138 == nullptr) return nn::pia::Unk_165e060Value<0x10c08>();
    if (setting == nullptr) return nn::pia::Unk_165e060Value<0x10c07>();
    const void* info = setting->vf2();
    if (Unk_MajorVersion(info) < 7) {
        self->field_148 = nn::pia::Unk_165e060Value<0x6470>();
    } else if (Unk_MajorVersion(info) > 7) {
        self->field_148 = nn::pia::Unk_165e060Value<0x646f>();
    } else if (Unk_MinorVersion(info) < Unk_OwnMinorVersion()) {
        self->field_148 = nn::pia::Unk_165e060Value<0x6470>();
    } else if (Unk_MinorVersion(info) > Unk_OwnMinorVersion()) {
        self->field_148 = nn::pia::Unk_165e060Value<0x646f>();
    } else {
        self->field_148 = nn::pia::Unk_165e060Value<0>();
    }
    Unk_1666e10(self->field_138, const_cast<void*>(a1));
    self->field_114 = setting->vf4();
    Unk_SetStep(self, reinterpret_cast<Unk_JobResult (*)(void*)>(&Unk_1667eb0),
                "LanMatchJoinSessionJob::JoinMatchmakeSession");
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101668310
Unk_JobResult Unk_1668310(void* a0) {
    auto* self = static_cast<Unk_1668310_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure,
                    "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(0);
    }
    nn::pia::Unk_165e060 result = self->field_138->vf12(
        self->field_60, reinterpret_cast<Unk_1668310_Session*>(Unk_27fc0a8)->Unk_Current());
    if (result.m_Value != 0) {
        Unk_172e100(Unk_Session(), 0);
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_1668d30, "LanMatchJoinSessionJob::WaitLeaveMatchmakeSession");
    return Unk_JobResult(5);
}

// The mesh is started again for another try, some time later.
inline Unk_JobResult Unk_Retry(Unk_1668310_Self* self) {
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    session->field_8->vf5();
    auto* settings = static_cast<const Unk_1668310_Settings*>(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)));
    const u64 wait = settings->field_68 + 9000l;
    self->field_140 = Unk_27fa890->Unk_After(wait);
    Unk_SetStep(self, &Unk_16689d0, "LanMatchJoinSessionJob::WaitForRetryJoinMatchmakeSession");
    return Unk_JobResult(5);
}

// 0x71016687a0
Unk_JobResult Unk_16687a0(void* a0, const nn::pia::Unk_165e060& result) {
    auto* self = static_cast<Unk_1668310_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure,
                    "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(0);
    }
    self->field_120 = result;
    if (!(self->field_120 == nn::pia::Unk_165e060Value<0x6838>())) {
        if (self->field_120 == nn::pia::Unk_165e060Value<0x6c3d>()) {
            self->field_120 = nn::pia::Unk_165e060Value<0x6c4c>();
        } else if (!(self->field_120 == nn::pia::Unk_165e060Value<0x6c05>())) {
            if (++self->field_11f <= 1) {
                return Unk_Retry(self);
            }
        }
    }
    Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "LanMatchJoinSessionJob::MeshCleanup");
    return Unk_JobResult(5);
}

// 0x7101668b80
Unk_JobResult Unk_1668b80(void* a0) {
    auto* self = static_cast<Unk_1668310_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure,
                    "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(0);
    }
    if (!(self->field_120 == nn::pia::Unk_165e060Value<0x6c05>())) {
        if (self->field_11a || self->field_11b || self->field_11d) {
            if (++self->field_11f <= 1) {
                return Unk_Retry(self);
            }
        }
    }
    Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "LanMatchJoinSessionJob::MeshCleanup");
    return Unk_JobResult(5);
}

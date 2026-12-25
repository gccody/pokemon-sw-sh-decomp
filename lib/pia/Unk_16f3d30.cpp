// Scope: common
// Steps of the jobs of nn::pia::nex that leave the matchmake sessions, with the
// companions first, and those that wait for the NAT session.
#include <pia/NexMatchJobs.h>

struct Unk_16ef860;
struct Unk_16ef5f0;
struct Unk_16c6860;
struct Unk_Companion {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
u64 Unk_16ee550(u64, u8);
inline Unk_Companion* Unk_16ee550(Unk_27fc0a8_Data_8* service, u8 i) { return reinterpret_cast<Unk_Companion*>(Unk_16ee550(reinterpret_cast<u64>(service), i)); }
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
bool Unk_16efd90(void*, u32, u64);
void Unk_16efcd0(void*, u32, u64);
nn::pia::Unk_165e060 Unk_16e33c0(void*, void*, u32, u64);
void Unk_16ef5f0_call(const Unk_16ef5f0*, u32);
u64 Unk_16c6860_call(const Unk_16c6860*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
u32 Unk_16eedc0(void*, nn::pia::Unk_165e060*);
nn::pia::Unk_165e060 Unk_16eee80(u64);
void Unk_1724c80(u64, u32, u32, nn::pia::Unk_165e060);
Unk_JobResult Unk_170ad30(void*);
Unk_JobResult Unk_170ae40(void*);
Unk_JobResult Unk_170b040(void*);
Unk_JobResult Unk_16f59d0(void*);
Unk_JobResult Unk_16f5ae0(void*);
Unk_JobResult Unk_16f5cd0(void*);
Unk_JobResult Unk_1709680(void*);
Unk_JobResult Unk_16f3d30(void*);
Unk_JobResult Unk_1705c60(void*);
void Unk_1705d60(void*, void*);

// The matchmake session that a companion is still in, and the companion's station.
inline u32 Unk_FindSession(Unk_27fc0a8_Data_8* service, Unk_Companion* owner, u64& station) {
    if (owner != nullptr) {
        const u64 companion = owner->vf3();
        for (u32 i = 0; i < Unk_16ef860_get(reinterpret_cast<const Unk_16ef860*>(service)); ++i) {
            const u32 id = Unk_16ef830(service, i);
            if (id != 0 && service->vf12(id, companion) && !Unk_16efd90(service, id, companion)) {
                Unk_16efcd0(service, id, companion);
                station = companion;
                return id;
            }
        }
    }
    return 0;
}

// 0x7101709680
Unk_JobResult Unk_1709680(void* a0) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_RANDOM)
    nn::pia::Unk_165e060 result(0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    auto* service = session->field_8;
    if (service != nullptr) {
        for (u8 i = 1; i < 4; ++i) {
            Unk_Companion* owner = Unk_16ee550(service, i);
            u64 station = 0;
            u32 id = Unk_FindSession(service, owner, station);
            const u32 own = self->field_64;
            if (id == own) {
                self->field_190[i] = false;
            } else if (id == 0 && self->field_190[i]) {
                self->field_190[i] = false;
                if (owner != nullptr) {
                    station = owner->vf3();
                    id = own;
                }
            }
            if (id != 0) {
                result = Unk_16e33c0(session->field_168[session->field_162], &self->field_110, id, station);
                if (result.m_Value == 0) {
                    Unk_SetStep(self, &Unk_170ad30, "NexMatchRandomMatchmakeJob::WaitLeaveMatchmakeSessionCompanions");
                    return Unk_JobResult(5);
                }
            }
        }
    }
    const u32 buffer = session->field_180[session->field_162 == 0];
    if (buffer != 0) {
        self->field_110.Unk_1655110();
        result = session->field_168[session->field_162 == 0]->vf12(&self->field_110, buffer);
        if (result.m_Value == 0) {
            Unk_SetStep(self, &Unk_170ae40, "NexMatchRandomMatchmakeJob::WaitLeaveBufferMatchmakeSession");
            return Unk_JobResult(5);
        }
        if (result == nn::pia::Unk_165e060Value<0xac5a>())
            self->field_6c = result;
        Unk_172e120(Unk_Session(), 0);
    }
    if (service != nullptr) {
        for (u32 i = 0; i < Unk_16ef860_get(reinterpret_cast<const Unk_16ef860*>(service)); ++i) {
            const u32 id = Unk_16ef830(service, i);
            if (id == 0)
                continue;
            if (service->vf12(id, Unk_16c6860_call(reinterpret_cast<const Unk_16c6860*>(Unk_27fb310)))) {
                if (id != session->field_180[session->field_162]) {
                    Unk_172e120(Unk_Session(), id);
                    self->field_110.Unk_1655110();
        result = session->field_168[session->field_162 == 0]->vf12(&self->field_110, id);
                    if (result.m_Value == 0) {
                        Unk_SetStep(self, &Unk_170ae40, "NexMatchRandomMatchmakeJob::WaitLeaveBufferMatchmakeSession");
                        return Unk_JobResult(5);
                    }
                    if (result == nn::pia::Unk_165e060Value<0xac5a>())
                        self->field_6c = result;
                    Unk_172e120(Unk_Session(), 0);
                }
            } else {
                Unk_16ef5f0_call(reinterpret_cast<const Unk_16ef5f0*>(service), id);
            }
        }
    }
    const u32 current = session->field_180[session->field_162];
    if (current != 0) {
        if (self->field_68)
            result = session->field_168[session->field_162]->vf14(&self->field_110, current);
        else
            result = session->field_168[session->field_162]->vf12(&self->field_110, current);
        if (result.m_Value == 0) {
            Unk_SetStep(self, &Unk_170b040, "NexMatchRandomMatchmakeJob::WaitLeaveCurrentMatchmakeSession");
            return Unk_JobResult(5);
        }
        if (result == nn::pia::Unk_165e060Value<0xac5a>())
            self->field_6c = result;
        Unk_172e100(Unk_Session(), 0);
    }
    Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
    return Unk_JobResult(0);
}

// 0x71016f3d30
Unk_JobResult Unk_16f3d30(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_JOIN)
    nn::pia::Unk_165e060 result(0);
    auto* service = Unk_27fc0a8->field_8;
    if (service != nullptr) {
        for (u8 i = 1; i < 4; ++i) {
            Unk_Companion* owner = Unk_16ee550(service, i);
            u64 station = 0;
            u32 id = Unk_FindSession(service, owner, station);
            const u32 own = self->field_114;
            if (id == own) {
                self->field_178[i] = false;
            } else if (id == 0 && self->field_178[i]) {
                self->field_178[i] = false;
                if (owner != nullptr) {
                    station = owner->vf3();
                    id = own;
                }
            }
            if (id != 0) {
                result = Unk_16e33c0(Unk_27fc0a8->field_168[Unk_27fc0a8->field_162], &self->field_60, id, station);
                if (result.m_Value == 0) {
                    Unk_SetStep(self, &Unk_16f59d0, "NexMatchJoinSessionJob::WaitLeaveMatchmakeSessionCompanions");
                    return Unk_JobResult(5);
                }
            }
        }
    }
    const u32 buffer = Unk_27fc0a8->field_180[Unk_27fc0a8->field_162 == 0];
    if (buffer != 0) {
        Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0];
        self->field_60.Unk_1655110();
        result = mesh->vf12(&self->field_60, buffer);
        if (result.m_Value == 0) {
            Unk_SetStep(self, &Unk_16f5ae0, "NexMatchJoinSessionJob::WaitLeaveBufferMatchmakeSession");
            return Unk_JobResult(5);
        }
        if (result == nn::pia::Unk_165e060Value<0xac5a>())
            self->field_120 = result;
        Unk_172e120(Unk_Session(), 0);
    }
    if (service != nullptr) {
        for (u32 i = 0; i < Unk_16ef860_get(reinterpret_cast<const Unk_16ef860*>(service)); ++i) {
            const u32 id = Unk_16ef830(service, i);
            if (id == 0)
                continue;
            if (service->vf12(id, Unk_16c6860_call(reinterpret_cast<const Unk_16c6860*>(Unk_27fb310)))) {
                if (id != Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]) {
                    Unk_172e120(Unk_Session(), id);
                    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0];
        self->field_60.Unk_1655110();
        result = mesh->vf12(&self->field_60, id);
                    if (result.m_Value == 0) {
                        Unk_SetStep(self, &Unk_16f5ae0, "NexMatchJoinSessionJob::WaitLeaveBufferMatchmakeSession");
                        return Unk_JobResult(5);
                    }
                    if (result == nn::pia::Unk_165e060Value<0xac5a>())
                        self->field_120 = result;
                    Unk_172e120(Unk_Session(), 0);
                }
            } else {
                Unk_16ef5f0_call(reinterpret_cast<const Unk_16ef5f0*>(service), id);
            }
        }
    }
    const u32 current = Unk_27fc0a8->field_180[Unk_27fc0a8->field_162];
    if (current != 0) {
        Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
        self->field_60.Unk_1655110();
        result = mesh->vf12(&self->field_60, current);
        if (result.m_Value == 0) {
            Unk_SetStep(self, &Unk_16f5cd0, "NexMatchJoinSessionJob::WaitLeaveCurrentMatchmakeSession");
            return Unk_JobResult(5);
        }
        if (result == nn::pia::Unk_165e060Value<0xac5a>())
            self->field_120 = result;
        Unk_172e100(Unk_Session(), 0);
    }
    Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "NexMatchJoinSessionJob::CompleteFailure");
    return Unk_JobResult(5);
}

// 0x710170a250
Unk_JobResult Unk_170a250(void* a0) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    u32 next;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_6c = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        next = 0;
        break;
    case 6:
        self->field_6c = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        next = 0;
        break;
    case 7:
        self->field_6c = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        next = 0;
        break;
    case 8:
        self->field_6c = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        next = 0;
        break;
    default: {
        void* service = Unk_27fc0a8->field_8;
        nn::pia::Unk_165e060 result(0);
        next = Unk_16eedc0(service, &result);
        if (self->Unk_1728c10())
            Unk_16eee80(reinterpret_cast<u64>(service));
        if (next == 0) {
            Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::MeshStartup, "RandomMatchmakeJob::MeshStartup");
            break;
        }
        if (next != 1)
            break;
        next = 5;
        if (result == nn::pia::Unk_165e060Value<0x6436>() || result == nn::pia::Unk_165e060Value<0x6434>() || result == nn::pia::Unk_165e060Value<0x6c05>() || result == nn::pia::Unk_165e060Value<0x10c08>()) {
            self->field_6c = result;
            Unk_SetStep(self, &Unk_1709680, "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        } else if (result == nn::pia::Unk_165e060Value<0xc406>()) {
            self->Unk_1729160(3, 8, result);
            self->field_6c = nn::pia::Unk_165e060Value<0xc406>();
            Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xa471>()) {
            self->Unk_1729160(4, 8, result);
            self->field_6c = nn::pia::Unk_165e060Value<0xa471>();
            Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc420>()) {
            self->Unk_1729160(5, 8, result);
            self->field_6c = nn::pia::Unk_165e060Value<0xc420>();
            Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc421>()) {
            self->Unk_1729160(6, 8, result);
            self->field_6c = nn::pia::Unk_165e060Value<0xc421>();
            Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
        } else {
            self->field_6c = nn::pia::Unk_165e060Value<0x10c08>();
            Unk_SetStep(self, &Unk_1709680, "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        }
        break;
    }
    }
    return Unk_JobResult(next);
}

// 0x71016f4f10
Unk_JobResult Unk_16f4f10(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    u32 next;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        next = 0;
        break;
    case 6:
        self->field_120 = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        next = 0;
        break;
    case 7:
        self->field_120 = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        next = 0;
        break;
    case 8:
        self->field_120 = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        next = 0;
        break;
    default: {
        if (self->vf9())
            Unk_16eee80(reinterpret_cast<u64>(Unk_27fc0a8->field_8));
        void* service = Unk_27fc0a8->field_8;
        nn::pia::Unk_165e060 result(0);
        next = Unk_16eedc0(service, &result);
        if (next == 0) {
            Unk_SetStep(self, &Unk_245f3e8::MeshStartup, "JoinSessionJob::MeshStartup");
            break;
        }
        if (next != 1)
            break;
        next = 5;
        if (result == nn::pia::Unk_165e060Value<0x6436>() || result == nn::pia::Unk_165e060Value<0x6434>() || result == nn::pia::Unk_165e060Value<0x6c05>() || result == nn::pia::Unk_165e060Value<0x10c08>()) {
            self->field_120 = result;
            Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        } else if (result == nn::pia::Unk_165e060Value<0xc406>()) {
            Unk_1724c80(reinterpret_cast<u64>(self), 3, 8, result);
            self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
            Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "NexMatchJoinSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xa471>()) {
            Unk_1724c80(reinterpret_cast<u64>(self), 4, 8, result);
            self->field_120 = nn::pia::Unk_165e060Value<0xa471>();
            Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "NexMatchJoinSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc420>()) {
            Unk_1724c80(reinterpret_cast<u64>(self), 5, 8, result);
            self->field_120 = nn::pia::Unk_165e060Value<0xc420>();
            Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "NexMatchJoinSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc421>()) {
            Unk_1724c80(reinterpret_cast<u64>(self), 6, 8, result);
            self->field_120 = nn::pia::Unk_165e060Value<0xc421>();
            Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "NexMatchJoinSessionJob::CompleteFailure");
        } else {
            self->field_120 = result;
            Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        }
        break;
    }
    }
    return Unk_JobResult(next);
}

// Starts to leave the matchmake session that a companion is still in, if there is one.
inline bool Unk_LeaveCompanion(Unk_27fc0a8_Data* session, Unk_27fc0a8_Data_8* service, void* context, u8 i) {
    u64 station = 0;
    const u32 id = Unk_FindSession(service, Unk_16ee550(service, i), station);
    return id != 0 && Unk_16e33c0(session->field_168[session->field_162], context, id, station).m_Value == 0;
}

// Ends the step where the session has failed: it leaves the mesh first where it can.
#define UNK_CHECK_LEAVE(session)                                               \
    const u32 status = Unk_172be20(session);                                   \
    if (status == 5) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }                                                                          \
    if (status == 6) {                                                         \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::LeaveMesh, "nex::NexMatchLeaveSessionJob::LeaveMesh"); \
        return Unk_JobResult(0);                                               \
    }                                                                          \
    if (status == 7) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }                                                                          \
    if (status == 8) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }

// The step after this one, as Unk_1705d60 takes it.
struct Unk_2456ff8 {
    virtual void vf0();
    void (nn::pia::session::LeaveSessionJob::*field_8)();
    const char* field_18;
    Unk_2456ff8(void (nn::pia::session::LeaveSessionJob::*function)(), const char* name) : field_8(function), field_18(name) {}
};
// 0x71017058e0
Unk_JobResult Unk_17058e0(void* a0) {
    auto* self = static_cast<NexMatchLeaveSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    UNK_CHECK_LEAVE(session)
    auto* service = Unk_27fc0a8->field_8;
    if (service != nullptr) {
        for (u8 i = 1; i < 4; ++i) {
            if (Unk_LeaveCompanion(session, service, &self->field_60, i)) {
                Unk_SetStep(self, &Unk_1705c60, "NexMatchLeaveSessionJob::WaitLeaveMatchmakeSessionCompanions");
                return Unk_JobResult(5);
            }
        }
    }
    Unk_2456ff8 step(&nn::pia::session::LeaveSessionJob::LeaveCurrentMatchmakeSession, "LeaveSessionJob::LeaveCurrentMatchmakeSession");
    Unk_1705d60(self, &step);
    return Unk_JobResult(0);
}

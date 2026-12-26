// Scope: common
// Steps of NexMatchJointSessionJob in which its companions are asked for, and
// wait for, the leader's next session.
#include <pia/NexMatchJointSessionJob.h>
struct Unk_1749d80;
struct Unk_16a73c0;
struct Unk_16a7a50;
struct Unk_16da980;
struct Unk_174de50;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void* vf9(u8 index);
};
namespace nn { namespace pia { namespace common {
class Unk_16c1200 {
public:
    struct Data {
        u64 field_0;
        u8 field_8;
        u64 field_10;
        bool field_18;
    };
    Unk_165e060 Unk_16c1a70(Data* out, u64 field_10);
};
} } }
extern void* Unk_27fc2d8;
struct Unk_16a8300;
struct Unk_16a8300_Result {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
struct Unk_16ef590;
Unk_JobResult Unk_16fd760(void*);
Unk_JobResult Unk_16feb20(void*);
Unk_JobResult Unk_16fee50(void*);
Unk_JobResult Unk_16ff240(void*);
Unk_JobResult Unk_17000b0(void*);
Unk_JobResult Unk_1700850(void*);
Unk_JobResult Unk_1701110(void*);
Unk_JobResult Unk_1701ab0(void*);
Unk_JobResult Unk_1702680(void*);
Unk_JobResult Unk_1703ad0(void*);
Unk_JobResult Unk_1703ea0(void*);
Unk_JobResult Unk_1703f90(void*);
void Unk_16a4cc0(Unk_16a8390*);
bool Unk_16a73c0_check(const Unk_16a73c0*);
nn::pia::Unk_165e060 Unk_16a73f0(Unk_16a8390*);
nn::pia::Unk_165e060 Unk_16a7480_call(void*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
void* Unk_16a8390_get(const Unk_16a8390*);
nn::pia::Unk_165e060 Unk_16b00e0(void*, void*);
bool Unk_16da980_get(const Unk_16da980*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16faae0(void*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);
bool Unk_16ef590_get(const Unk_16ef590*, u32);
nn::pia::Unk_165e060 Unk_1732d20(void*, u8, u64, u32, bool);
nn::pia::Unk_165e060 Unk_1733050(void*, u32, u64, bool);
nn::pia::Unk_165e060 Unk_17336f0(void*, u8, u64, u8);
nn::pia::Unk_165e060 Unk_1733cd0(void*, u32, u64, u32);
u64 Unk_1749d80_get(const Unk_1749d80*);

// Waits for the companions' stations, from a time that has passed already
// unless they are known to be there.
inline void Unk_WaitCompanions(NexMatchJointSessionJob* self) {
    u64 time;
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84) {
        time = Unk_27fa890->field_30;
    } else {
        const Unk_27fa890_Data* clock = Unk_27fa890;
        const s64 units = Unk_Units(36000);
        time = clock->field_30 - units;
    }
    self->field_1c8 = time;
    Unk_SetStep(self, &Unk_1701110, "NexMatchJointSessionJob::WaitCompanionStation");
    self->field_230 = 0x11;
}

inline void Unk_WaitNextSession(NexMatchJointSessionJob* self) {
    self->field_98 = 3;
    Unk_SetStep(self, &Unk_16fee50, "NexMatchJointSessionJob::WaitNextSessionId");
    self->field_230 = 9;
}

// Both stations have left the session; the job waits for the leader's leaving.
inline void Unk_WaitLeader(NexMatchJointSessionJob* self, Unk_27fc0a8_Data* session) {
    session->field_b8->Unk_1735110(session->field_f0, true);
    session->field_b8->Unk_1735110(self->field_a0, true);
    Unk_27fc0a8->field_15c = true;
    self->field_98 = 0xa;
    self->field_f7 = false;
}

// 0x71016fb300
Unk_JobResult Unk_16fb300(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    nn::pia::Unk_165e060 result = Unk_1733050(session->field_c8, self->field_90, self->field_a0, true);
    if (result == nn::pia::Unk_165e060Value<0x4c0d>())
        return Unk_JobResult(5);
    if (self->Unk_1726360()) {
        if (result.m_Value != 0) {
            self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        Unk_WaitNextSession(self);
        Unk_172e0d0(Unk_Session(), 2);
        return Unk_JobResult(5);
    }
    Unk_WaitLeader(self, session);
    self->field_f0 = session->field_180[session->field_162];
    Unk_SetStep(self, &Unk_16ff240, "NexMatchJointSessionJob::WaitUntilLeaderLeavesMesh");
    self->field_230 = 0xc;
    Unk_172e0d0(Unk_Session(), 2);
    return Unk_JobResult(5);
}

// 0x71016fdc40
Unk_JobResult Unk_16fdc40(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!session->field_b8->Unk_1735350(self->field_a0)) {
        if (!Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(session))) {
            self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) == nn::pia::Unk_165e060Value<0x6c50>()) {
            self->field_130 = 4;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (!self->field_234)
            return Unk_JobResult(5);
        self->field_234 = false;
        if (self->field_238 == session->field_f0) {
            Unk_16faae0(self);
            self->field_f0 = session->field_180[session->field_162 == 0];
            Unk_SetStep(self, &Unk_16fd760, "NexMatchJointSessionJob::SendNextSessionId");
            return Unk_JobResult(5);
        }
        self->field_a0 = self->field_238;
        self->field_f0 = 0;
        Unk_172e120(Unk_Session(), 0);
        Unk_WaitNextSession(self);
        return Unk_JobResult(5);
    }
    nn::pia::Unk_165e060 result = Unk_1732d20(session->field_c8, self->field_90, self->field_a0, self->field_f0, true);
    if (result == nn::pia::Unk_165e060Value<0x4c0d>())
        return Unk_JobResult(5);
    if (result.m_Value != 0) {
        self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_WaitLeader(self, session);
    Unk_SetStep(self, &Unk_16ff240, "NexMatchJointSessionJob::WaitUntilLeaderLeavesMesh");
    self->field_230 = 0xc;
    return Unk_JobResult(0);
}

// 0x71016fe8b0
Unk_JobResult Unk_16fe8b0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    if (Unk_27fa890->field_30 < self->field_1e0) {
        Unk_27fc0a8_Data* session = Unk_27fc0a8;
        for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
            if (session->field_b8->Unk_1735590(i->field_10) == 0 && session->field_b8->Unk_1735350(i->field_10))
                return Unk_JobResult(5);
        }
    }
    Unk_SetStep(self, &Unk_16feb20, "NexMatchJointSessionJob::StartLeavePreviousMesh");
    Unk_JobResult result(4, 1000);
    return result;
}

// Flags with nothing in their second word.
struct Unk_16fb300_Flags : nn::pia::Unk_1653bb0_flags {
    Unk_16fb300_Flags(u64 flags) : nn::pia::Unk_1653bb0_flags(flags) {
        field_0 = flags;
        field_8 = 0;
    }
};

// 0x7101701610
Unk_JobResult Unk_1701610(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    Unk_NexMatchMesh* mesh = Unk_Mesh(self);
    if (!mesh->vf21(&self->field_138))
        return Unk_JobResult(5);
    UNK_CHECK_JOB(self)
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        if (nn::pia::Unk_165e060(self->field_64) == nn::pia::Unk_165e060Value<0x6c4b>()) {
            auto* service = reinterpret_cast<const Unk_16ef590*>(session->field_8);
            if (++self->field_261 >= 3) {
                self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                Unk_StopMesh();
                Unk_LeaveMesh(self);
                return Unk_JobResult(5);
            }
            if (self->Unk_1726360()) {
                if (!Unk_16ef590_get(service, session->field_180[session->field_162 == 0])) {
                    self->field_130 = 0x18;
                    self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                    Unk_StopMesh();
                    Unk_LeaveMesh(self);
                    return Unk_JobResult(5);
                }
                if (self->field_250) {
                    if (session->field_168[session->field_162]->vf28()) {
                        Unk_SetStep(self, &Unk_17000b0, "NexMatchJointSessionJob::MeshRestart");
                        return Unk_JobResult(5);
                    }
                    self->field_1e8 = Unk_27fa890->Unk_After(3000);
                } else {
                    self->field_1e8 = Unk_27fa890->Unk_After(12000);
                }
            } else {
                if (!Unk_16ef590_get(service, session->field_180[session->field_162])) {
                    self->field_130 = 0x18;
                    self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                    Unk_StopMesh();
                    Unk_LeaveMesh(self);
                    return Unk_JobResult(5);
                }
                if (self->field_240)
                    self->field_1e8 = Unk_27fa890->Unk_After(3000);
                else
                    self->field_1e8 = Unk_27fa890->Unk_After(12000);
            }
            Unk_SetStep(self, &Unk_1700850, "NexMatchJointSessionJob::WaitStartRetryJoinMesh");
            return Unk_JobResult(5);
        }
        self->field_130 = 0x1d;
        self->field_220 = nn::pia::Unk_165e060(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    self->field_138.vf4(Unk_16fb300_Flags(0x2000000000000));
    const u64 host = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&self->field_138));
    if (host == 0) {
        Unk_Abort<0x6c59>(self, 0x1d);
        return Unk_JobResult(5);
    }
    if (mesh->vf30() != host) {
        self->Unk_1726360();
        mesh->vf31(host);
    }
    Unk_SetStep(self, &Unk_1701ab0, "NexMatchJointSessionJob::StartJoinNextMesh");
    self->field_230 = 0x10;
    return Unk_JobResult(0);
}

// 0x7101702f70
// NON_MATCHING: in Unk_WaitCompanions the step's name is stored before field_230.
Unk_JobResult Unk_1702f70(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    if (Unk_27fa890->field_30 > self->field_200) {
        Unk_Abort<0x6c59>(self, 0x22);
        return Unk_JobResult(5);
    }
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (session->field_b8->Unk_1735350(self->field_a0)) {
        if (session->field_168[session->field_162]->vf30() == self->field_a0) {
            nn::pia::Unk_165e060 result = Unk_17336f0(session->field_c8, self->field_90, self->field_a0, 1);
            if (result == nn::pia::Unk_165e060Value<0x4c0d>())
                return Unk_JobResult(5);
            if (result.m_Value != 0) {
                self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
                return Unk_JobResult(5);
            }
            self->field_98 = 0x14;
            self->field_230 = 0x13;
            self->field_118 = Unk_27fa890->Unk_After(10000);
            Unk_SetStep(self, &Unk_1703ad0, "NexMatchJointSessionJob::WaitCompletionInvitation");
            return Unk_JobResult(0);
        }
    } else {
        if (!Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(session))) {
            self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) == nn::pia::Unk_165e060Value<0x6c50>()) {
            self->field_130 = 4;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (!self->field_240)
            return Unk_JobResult(5);
        self->field_240 = false;
    }
    Unk_WaitCompanions(self);
    return Unk_JobResult(0);
}

// 0x7101703ad0
// NON_MATCHING: in Unk_WaitCompanions the step's name is stored before field_230.
Unk_JobResult Unk_1703ad0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (session->field_b8->Unk_1735350(self->field_a0)) {
        if (session->field_168[session->field_162]->vf30() == self->field_a0) {
            if (!self->field_f8)
                return Unk_JobResult(5);
            nn::pia::Unk_165e060 result = Unk_1733cd0(session->field_c8, self->field_90, self->field_a0, 1);
            if (result.m_Value != 0)
                return Unk_JobResult(5);
            Unk_SetStep(self, &Unk_1702680, "NexMatchJointSessionJob::WaitHostStationId");
            return Unk_JobResult(0);
        }
    } else {
        if (!Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(session))) {
            self->field_130 = 5;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) == nn::pia::Unk_165e060Value<0x6c50>()) {
            self->field_130 = 4;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        if (!self->field_240)
            return Unk_JobResult(5);
        self->field_240 = false;
    }
    Unk_WaitCompanions(self);
    return Unk_JobResult(0);
}

// When to join the mesh again.
inline u64 Unk_RetryTime(bool late) {
    const Unk_27fa890_Data* clock = Unk_27fa890;
    return *Unk_165c6b0() * (late ? 12000 : 3000) + clock->field_30;
}

// 0x7101701c90
Unk_JobResult Unk_1701c90(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!Unk_16a73c0_check(static_cast<const Unk_16a73c0*>(Unk_27fb2d8))) {
        if (self->field_fb || self->field_110 || self->field_111)
            Unk_16a7480_call(Unk_27fb2d8);
        if ((self->Unk_1726360() && self->field_250) || (self->Unk_17255c0() && self->field_240)) {
            Unk_16a7480_call(Unk_27fb2d8);
            if (self->field_260 != 2)
                self->field_260 = 0;
        }
    }
    if (!Unk_16a73c0_check(static_cast<const Unk_16a73c0*>(Unk_27fb2d8)))
        return Unk_JobResult(5);
    nn::pia::Unk_165e060 result = Unk_16a73f0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (result.m_Value != 0) {
    if (result == nn::pia::Unk_165e060Value<0x643f>() || result == nn::pia::Unk_165e060Value<0x6445>() ||
        result == nn::pia::Unk_165e060Value<0x6444>() || result == nn::pia::Unk_165e060Value<0x6443>() ||
        result == nn::pia::Unk_165e060Value<0x6439>() || result == nn::pia::Unk_165e060Value<0x644a>() ||
        (result == nn::pia::Unk_165e060Value<0x6c05>() && !self->field_fb)) {
        if (++self->field_260 < 2) {
            Unk_27fc0a8->field_15c = true;
            Unk_16a4cc0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
            if (self->Unk_1726360() && self->field_250 && session->field_168[session->field_162]->vf28()) {
                Unk_SetStep(self, &Unk_17000b0, "NexMatchJointSessionJob::MeshRestart");
                return Unk_JobResult(5);
            }
            self->field_1e8 = Unk_RetryTime(self->field_110);
            Unk_SetStep(self, &Unk_1700850, "NexMatchJointSessionJob::WaitStartRetryJoinMesh");
            return Unk_JobResult(5);
        }
    }
    if (self->field_fb)
        self->field_130 = 6;
    else if (result == nn::pia::Unk_165e060Value<0x6c05>())
        self->field_130 = 0x27;
    else if (result == nn::pia::Unk_165e060Value<0x10c08>())
        self->field_130 = 0x28;
    else if (result == nn::pia::Unk_165e060Value<0x6439>())
        self->field_130 = 0x29;
    else if (result == nn::pia::Unk_165e060Value<0x643f>())
        self->field_130 = 0x2a;
    else if (result == nn::pia::Unk_165e060Value<0x6442>())
        self->field_130 = 0x2b;
    else if (result == nn::pia::Unk_165e060Value<0x6445>())
        self->field_130 = 0x2c;
    else if (result == nn::pia::Unk_165e060Value<0x6443>())
        self->field_130 = 0x2d;
    else if (result == nn::pia::Unk_165e060Value<0x6444>())
        self->field_130 = 0x2e;
    else if (result == nn::pia::Unk_165e060Value<0x6467>())
        self->field_130 = 0x2b;
    else if (result == nn::pia::Unk_165e060Value<0x646a>())
        self->field_130 = 0x2c;
    else if (result == nn::pia::Unk_165e060Value<0x6468>())
        self->field_130 = 0x2d;
    else if (result == nn::pia::Unk_165e060Value<0x6469>())
        self->field_130 = 0x2e;
    else if (result == nn::pia::Unk_165e060Value<0x644a>())
        self->field_130 = 0x2f;
    else if (result == nn::pia::Unk_165e060Value<0x6838>())
        self->field_130 = 0x30;
    else if (result == nn::pia::Unk_165e060Value<0x6c3d>())
        self->field_130 = 0x31;
    else if (result == nn::pia::Unk_165e060Value<0x6846>())
        self->field_130 = 0x32;
    else if (result == nn::pia::Unk_165e060Value<0x6847>())
        self->field_130 = 0x33;
    else if (result == nn::pia::Unk_165e060Value<0x6848>())
        self->field_130 = 0x34;
    else if (result == nn::pia::Unk_165e060Value<0x6849>())
        self->field_130 = 0x35;
    else if (result == nn::pia::Unk_165e060Value<0x10c3e>())
        self->field_130 = 0x36;
    else if (result == nn::pia::Unk_165e060Value<0x10c26>())
        self->field_130 = 0x37;
    else
        self->field_130 = 0x1c;
    self->field_220 = self->field_fb ? self->field_100 : result;
    Unk_StopMesh();
    Unk_LeaveMesh(self);
    return Unk_JobResult(5);
    }
    if (self->Unk_1726360())
        self->field_fc = true;
    session->field_b8->Unk_1735470(session->field_f0, true);
    Unk_SetStep(self, &Unk_1701110, "NexMatchJointSessionJob::WaitCompanionStation");
    self->field_230 = 0x11;
    return Unk_JobResult(0);
}

inline nn::pia::common::Unk_16c1200* Unk_Stations() {
    return static_cast<nn::pia::common::Unk_16c1200*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)));
}

// 0x7101702680
Unk_JobResult Unk_1702680(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
        return Unk_JobResult(5);
    nn::pia::Unk_165e060 result(0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    const u8 index = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
    Unk_NexMatchMesh* mesh = session->field_168[session->field_162];
    Unk_NexMatchMesh* other = session->field_168[session->field_162 == 0];
    const bool next = self->Unk_1726360();
    auto* service = reinterpret_cast<const Unk_16ef590*>(session->field_8);
    const bool ready = Unk_16ef590_get(service, session->field_180[session->field_162]);
    u64 leader;
    nn::pia::common::Unk_16c1200::Data data;
    if (next) {
        if (!ready || !Unk_16ef590_get(service, session->field_180[session->field_162 == 0])) {
            self->field_130 = 0x18;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        u64 id;
        void* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(index);
        if (station == nullptr)
            return Unk_JobResult(5);
        result = Unk_16b00e0(station, &id);
        if (result.m_Value != 0)
            return Unk_JobResult(5);
        result = Unk_Stations()->Unk_16c1a70(&data, id);
        if (result.m_Value != 0)
            return Unk_JobResult(5);
        const u64 host = data.field_0;
        if (!session->field_b8->Unk_1735350(host))
            return Unk_JobResult(5);
        const u64 current = mesh->vf30();
        result = Unk_Stations()->Unk_16c1a70(&data, current);
        if (result.m_Value != 0)
            return Unk_JobResult(5);
        leader = data.field_0;
        if (!session->field_b8->Unk_1735350(leader))
            return Unk_JobResult(5);
        if (session->field_f0 == host) {
            if (!other->vf28()) {
                if (Unk_Since(self->field_1d8) < Unk_Units(10000))
                    return Unk_JobResult(5);
                self->field_1d8 = Unk_27fa890->field_30;
                other->vf27(session->field_180[session->field_162 == 0]);
                return Unk_JobResult(5);
            }
            if (!mesh->vf28()) {
                if (Unk_Since(self->field_1d8) < Unk_Units(10000))
                    return Unk_JobResult(5);
                self->field_1d8 = Unk_27fa890->field_30;
                mesh->vf27(session->field_180[session->field_162]);
                return Unk_JobResult(5);
            }
            if (self->field_240) {
                if (Unk_Since(self->field_1d8) < Unk_Units(10000))
                    return Unk_JobResult(5);
                self->field_240 = false;
                self->field_1d8 = Unk_27fa890->field_30;
                mesh->vf27(session->field_180[session->field_162]);
                return Unk_JobResult(5);
            }
            if (session->field_190[session->field_162 == 0] == 0) {
                Unk_SetStep(self, &Unk_1703ea0, "NexMatchJointSessionJob::UpdateJointSessionOpenStatus");
                return Unk_JobResult(0);
            }
        } else {
            if (other->vf30() != host)
                return Unk_JobResult(5);
            u32 sessionId;
            session->field_b8->Unk_1735a20(host, &sessionId);
            if (sessionId == session->field_180[session->field_162]) {
                if (mesh->vf30() != host)
                    return Unk_JobResult(5);
            } else if (leader == session->field_f0 && !Unk_16da980_get(reinterpret_cast<const Unk_16da980*>(mesh))) {
                mesh->vf27(session->field_180[session->field_162]);
            }
        }
    } else {
        if (!ready) {
            self->field_130 = 0x18;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        u64 id;
        void* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(index);
        if (station == nullptr)
            return Unk_JobResult(5);
        result = Unk_16b00e0(station, &id);
        if (result.m_Value != 0)
            return Unk_JobResult(5);
        result = Unk_Stations()->Unk_16c1a70(&data, id);
        if (result.m_Value != 0)
            return Unk_JobResult(5);
        leader = data.field_0;
        if (!session->field_b8->Unk_1735350(leader))
            return Unk_JobResult(5);
        if (leader == session->field_f0) {
            if (!mesh->vf28()) {
                if (Unk_Since(self->field_1d8) < Unk_Units(10000))
                    return Unk_JobResult(5);
                self->field_1d8 = Unk_27fa890->field_30;
                mesh->vf27(session->field_180[session->field_162]);
                return Unk_JobResult(5);
            }
        } else if (mesh->vf30() != leader) {
            return Unk_JobResult(5);
        }
    }
    if (leader != session->field_f8 && session->field_b8->Unk_1735350(session->field_f8)) {
        u32 second = 0;
        u32 first = 0;
        if (!session->field_b8->Unk_1735a20(session->field_f8, &second) || !session->field_b8->Unk_1735a20(leader, &first) || second == first) {
            self->field_130 = 0x24;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    Unk_SetStep(self, &Unk_1703f90, "NexMatchJointSessionJob::ProcessComplete");
    return Unk_JobResult(0);
}

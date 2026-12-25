// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16a8300;
struct Unk_16a8300_Result {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
Unk_JobResult Unk_16ff3d0(void*);
Unk_JobResult Unk_1700850(void*);
Unk_JobResult Unk_1700aa0(void*);
Unk_JobResult Unk_1700cb0(void*);
Unk_JobResult Unk_1702680(void*);
Unk_JobResult Unk_1702dd0(void*);
Unk_JobResult Unk_1702f70(void*);
struct X : nn::pia::Unk_1653bb0_flags { X(u64 f) : nn::pia::Unk_1653bb0_flags(f) { field_0 = f; field_8 = 0; } };
struct Unk_16ef590;
struct Unk_16da980;
void Unk_16a4cc0(Unk_16a8390*);
struct Unk_16c7e70;
extern void* Unk_27fb310;
bool Unk_16ef590_get(const Unk_16ef590*, u32);
bool Unk_16da980_get(const Unk_16da980*);
void Unk_16c7e70_set(Unk_16c7e70*, u32);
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
struct Unk_16ef880_Result {
    struct Node {
        Node* field_0;
        Node* field_8;
        u64 field_10;
        u8 _18[0xa];
        s16 field_22;
    };
    Node* Unk_First() const { return field_10; }
    const Node* Unk_End() const { return reinterpret_cast<const Node*>(&field_8); }
    u8 _0[8];
    Node* field_8;
    Node* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ef880_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef880_Result::Node, field_22, 0x22);
Unk_16ef880_Result* Unk_16ef880(void*, u32);
inline bool Unk_IsReady(Unk_27fc0a8_Data* session, u32 id) {
    return Unk_16ef590_get(reinterpret_cast<const Unk_16ef590*>(session->field_8), id);
}

Unk_JobResult Unk_16fdc40(void*);
Unk_JobResult Unk_16fee50(void*);
Unk_JointSessionJobList* Unk_16a8390_get(const Unk_16a8390*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);

// Whether a request has failed, other than with the result that lets the job go on.
inline bool Unk_HasFailed(const nn::pia::Unk_165e060& result, const nn::pia::Unk_165e060& other) {
    return result.m_Value != 0 && result.m_Value != other.m_Value;
}

// 0x71016fee50
Unk_JobResult Unk_16fee50(void* a0) {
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
        if (session->field_180[session->field_162 == 0] == 0) {
            self->field_130 = 0x14;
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
        self->field_f0 = session->field_180[session->field_162 == 0];
    }
    if (self->field_f0 != 0 && Unk_IsReady(session, self->field_f0)) {
        self->field_230 = 0xa;
        if (Unk_27fc0a8->field_180[Unk_27fc0a8->field_162] == self->field_f0) {
            self->field_130 = 0x11;
            self->field_220 = nn::pia::Unk_165e060Value<0x10c08>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), self->field_f0);
        self->field_98 = 0;
        if (session->field_168[session->field_162 == 0]->vf30() != 0)
            Unk_SetStep(self, &Unk_16fdc40, "NexMatchJointSessionJob::SendPreparedForMigrateSession");
        else
            Unk_SetStep(self, &Unk_16ff3d0, "NexMatchJointSessionJob::GetNextMatchmakeSessionInfo");
        return Unk_JobResult(0);
    }
    return Unk_JobResult(5);
}

// Whether a station of the mesh is among the companions of the job, and in use.
inline bool Unk_HasCompanion(NexMatchJointSessionJob* self, const Unk_16ef880_Result::Node* station) {
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (station->field_10 == i->field_10 && station->field_22 > 0)
            return true;
    }
    return false;
}

// The stations of the mesh of the session that the job is for.
inline const Unk_16ef880_Result* Unk_Stations(NexMatchJointSessionJob* self) {
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    const bool next = self->Unk_1726360();
    const u32 id = session->field_180[next ? session->field_162 == 0 : session->field_162];
    return Unk_16ef880(session->field_8, id);
}

// Whether the station that leads the job is among its companions.
inline bool Unk_IsCompanion(NexMatchJointSessionJob* self) {
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (self->field_a0 == i->field_10)
            return true;
    }
    return false;
}

// 0x71017000b0
Unk_JobResult Unk_17000b0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    Unk_16a4cc0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    UNK_CHECK_SESSION(self)
    UNK_CHECK_JOB(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    nn::pia::Unk_165e060 result(0);
    self->Unk_1725ae0();
    auto* stations = Unk_Stations(self);
    bool& all = self->field_265;
    if (stations != nullptr) {
        bool missing = false;
        for (auto* i = stations->Unk_First(); i != stations->Unk_End(); i = i->field_8) {
            if (!Unk_HasCompanion(self, i))
                missing = true;
        }
        all = !missing;
    } else {
        all = false;
    }
    session->field_b8->Unk_1735260();
    session->field_b8->Unk_1735510();
    self->field_1c8 = Unk_27fa890->field_30;
    Unk_NexMatchMesh* mesh;
    if (self->Unk_1726360()) {
        Unk_16c7e70_set(static_cast<Unk_16c7e70*>(Unk_27fb310), session->field_180[session->field_162 == 0]);
        auto* service = reinterpret_cast<const Unk_16ef590*>(session->field_8);
        if (!Unk_16ef590_get(service, session->field_180[session->field_162]) || !Unk_16ef590_get(service, session->field_180[session->field_162 == 0])) {
            self->field_130 = 0x18;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        mesh = session->field_168[session->field_162 == 0];
        self->field_f5 = mesh->vf28() && session->field_168[session->field_162]->vf28();
        if (mesh->vf28()) {
            self->field_250 = false;
            if (self->field_265 && session->field_168[session->field_162]->vf28()) {
                if (!Unk_16da980_get(reinterpret_cast<const Unk_16da980*>(mesh)))
                    mesh->vf27(session->field_180[session->field_162 == 0]);
            } else {
                self->field_1e8 = Unk_27fa890->Unk_After(12000);
                if (++self->field_261 >= 3) {
                    self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                    Unk_StopMesh();
                    Unk_LeaveMesh(self);
                    return Unk_JobResult(5);
                }
                Unk_SetStep(self, &Unk_1700850, "NexMatchJointSessionJob::WaitStartRetryJoinMesh");
                return Unk_JobResult(0);
            }
        } else {
            const u64 host = mesh->vf30();
            self->field_250 = false;
            u32 id;
            if (session->field_b8->Unk_1735a20(host, &id) && session->field_168[session->field_162]->vf28() && id == session->field_180[session->field_162]) {
                if (!session->field_8->vf12(id, host)) {
                    session->field_8->vf7(X(0x2000000000000));
                    self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                    Unk_StopMesh();
                    Unk_LeaveMesh(self);
                    return Unk_JobResult(5);
                }
                if (!self->field_265) {
                self->field_1e8 = Unk_27fa890->Unk_After(12000);
                if (++self->field_261 >= 3) {
                    self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
                    Unk_StopMesh();
                    Unk_LeaveMesh(self);
                    return Unk_JobResult(5);
                }
                Unk_SetStep(self, &Unk_1700850, "NexMatchJointSessionJob::WaitStartRetryJoinMesh");
                return Unk_JobResult(0);
                }
                mesh->vf27(session->field_180[session->field_162 == 0]);
                self->field_f5 = true;
            }
        }
    } else {
        Unk_16c7e70_set(static_cast<Unk_16c7e70*>(Unk_27fb310), session->field_180[session->field_162]);
        self->field_240 = false;
        if (!Unk_IsReady(session, session->field_180[session->field_162])) {
            self->field_130 = 0x18;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        mesh = session->field_168[session->field_162];
        self->field_f5 = mesh->vf28();
        if (self->field_f5) {
            if (!self->field_f4) {
                if (Unk_IsCompanion(self)) {
                    self->field_f5 = false;
                } else {
                    self->field_f4 = true;
                    self->field_a0 = session->field_f0;
                    if (!Unk_16da980_get(reinterpret_cast<const Unk_16da980*>(mesh))) {
                        result = mesh->vf27(session->field_180[session->field_162]);
                        if (result.m_Value != 0) {
                            self->field_130 = 0x17;
                            self->field_220 = nn::pia::Unk_165e060Value<0xac5a>();
                            Unk_StopMesh();
                            Unk_LeaveMesh(self);
                            return Unk_JobResult(5);
                        }
                    }
                }
            }
        } else {
            self->field_f4 = false;
            self->field_a0 = 0;
        }
    }
    result = session->field_8->vf4(mesh);
    if (result.m_Value != 0) {
        self->field_130 = 0x1a;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    self->field_262 = false;
    self->field_110 = false;
    self->field_111 = false;
    if (self->field_f5) {
        self->field_230 = 0xf;
        Unk_SetStep(self, &Unk_1700cb0, "NexMatchJointSessionJob::StartCreateNextMesh");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_1700aa0, "NexMatchJointSessionJob::StartGetNextMeshHostStationLocation");
    return Unk_JobResult(0);
}

// Whether the sessions that the job is for have got their stations.
inline bool Unk_AreMeshesReady(NexMatchJointSessionJob* self, Unk_27fc0a8_Data* session, const Unk_16ef590* service) {
    const bool next = self->Unk_1726360();
    bool ready = Unk_16ef590_get(service, session->field_180[session->field_162]);
    if (next) {
        if (ready && Unk_16ef590_get(service, session->field_180[session->field_162 == 0]))
            return true;
        return false;
    }
    return ready;
}

// 0x7101701110
Unk_JobResult Unk_1701110(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    if (self->field_a8.field_10 <= 1) {
        Unk_SetStep(self, &Unk_1702680, "NexMatchJointSessionJob::WaitHostStationId");
        return Unk_JobResult(0);
    }
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (Unk_Since(self->field_1c8) >= Unk_Units(40000)) {
        self->field_130 = 0x23;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    auto* service = reinterpret_cast<const Unk_16ef590*>(session->field_8);
    if (!Unk_16ef590_get(service, session->field_180[session->field_162]) || !Unk_AreMeshesReady(self, session, service)) {
        self->field_130 = 0x18;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    if (!session->field_168[session->field_162]->vf28() && session->field_f0 == session->field_f8) {
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    {
        u64 ids[31];
        u16 count = 0;
        for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
            ids[count] = i->field_10;
            ++count;
        }
        if (!session->field_b8->Unk_17352d0(ids, count) || Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
            return Unk_JobResult(5);
    }
    nn::pia::common::Unk_16c1200::Data host;
    if (reinterpret_cast<nn::pia::common::Unk_16c1200*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)))->Unk_16c1a70(&host, session->field_168[session->field_162]->vf30()).m_Value != 0) {
        self->field_130 = 0x15;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    if (session->field_168[session->field_162]->vf28()) {
        self->field_98 = 0x13;
        self->field_1c8 = Unk_27fa890->field_30;
        self->field_f9 = false;
        Unk_SetStep(self, &Unk_1702dd0, "NexMatchJointSessionJob::WaitUntilCompanionCompletion");
        return Unk_JobResult(0);
    }
    self->field_a0 = host.field_0;
    self->field_200 = Unk_27fa890->Unk_After(10000);
    self->field_f8 = false;
    Unk_SetStep(self, &Unk_1702f70, "NexMatchJointSessionJob::SendCompletionForMigrateSession");
    self->field_230 = 0x12;
    return Unk_JobResult(0);
}

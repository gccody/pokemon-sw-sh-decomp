// Scope: common
#include <pia/NexMatchJointSessionJob.h>

Unk_JobResult Unk_1703440(void*);
Unk_JobResult Unk_17037c0(void*);
struct Unk_16a7c70;
struct Unk_16a7cc0;
void Unk_16a7cc0_set(Unk_16a7cc0*, bool);
void Unk_16a7c70_set(Unk_16a7c70*, u8);
void Unk_17259c0(void*);
nn::pia::Unk_165e060 Unk_1732ec0_call(void*, u32, const u64*, u16, u64, const u64*, u16);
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
// Whether a station of the mesh is among the companions of the job, and in use.
inline bool Unk_HasCompanion(NexMatchJointSessionJob* self, const Unk_16ef880_Result::Node* station) {
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (station->field_10 == i->field_10 && station->field_22 > 0)
            return true;
    }
    return false;
}

// Whether every station in use in the mesh of the session that the job is for is among the companions.
inline void Unk_FindMissing(NexMatchJointSessionJob* self) {
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    const bool next = self->Unk_1726360();
    const u32 id = session->field_180[next ? session->field_162 == 0 : session->field_162];
    auto* stations = Unk_16ef880(session->field_8, id);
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
}

namespace nn { namespace pia { namespace common {
struct Unk_16580b0_node;
struct Unk_16580b0 {
    void Unk_1658120(Unk_16580b0_node*);
    void Unk_16580f0(Unk_16580b0_node*, Unk_16580b0_node*);
};
} } }

// A station has left the mesh.
// 0x71016f83f0
void Unk_16f83f0(void* a0, u32 id, u64 station) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    if (Unk_27fc0a8->field_180[Unk_27fc0a8->field_162] == id) {
        for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
            if (i->field_10 == station) {
                reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_a8)->Unk_1658120(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(i));
                auto* pool = reinterpret_cast<nn::pia::common::Unk_16580b0*>(&self->field_c0);
                pool->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(pool), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<u8*>(i) + self->field_d4));
                break;
            }
        }
    }
    Unk_FindMissing(self);
}

// The end of the job, with the result for the request.
// 0x71016f8540
Unk_JobResult Unk_16f8540(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    if (self->field_130 == 0)
        self->field_130 = 0x39;
    Unk_27fc0a8->field_15c = false;
    Unk_27fc0a8->field_15d = false;
    Unk_17259c0(self);
    if (self->field_58 != nullptr) {
        if (Unk_172be20(Unk_27fc0a8) == 5)
            self->field_220 = nn::pia::Unk_165e060Value<0xc406>();
        else if (Unk_172be20(Unk_27fc0a8) == 6)
            self->field_220 = nn::pia::Unk_165e060Value<0xa471>();
        else if (Unk_172be20(Unk_27fc0a8) == 7)
            self->field_220 = nn::pia::Unk_165e060Value<0xc420>();
        else if (Unk_172be20(Unk_27fc0a8) == 8)
            self->field_220 = nn::pia::Unk_165e060Value<0xc421>();
        self->field_58->Unk_1655220(self->field_220);
        self->field_58 = nullptr;
    }
    Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(static_cast<Unk_16a7c70*>(Unk_27fb2d8), 1);
    self->Unk_1725e40();
    return Unk_JobResult(1);
}

// 0x7101702dd0
Unk_JobResult Unk_1702dd0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (Unk_Since(self->field_1c8) < Unk_Units(40000)) {
        u64 ids[31];
        u16 count = 0;
        for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
            ids[count] = i->field_10;
            ++count;
        }
        if (!session->field_b8->Unk_17352d0(ids, count))
            return Unk_JobResult(5);
        for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
            if (!session->field_b8->Unk_17354c0(i->field_10))
                return Unk_JobResult(5);
        }
        Unk_SetStep(self, &Unk_1703440, "NexMatchJointSessionJob::SendCompletionInvitation");
        self->field_230 = 0x14;
        return Unk_JobResult(0);
    } else {
        self->field_130 = 0x23;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
    }
    return Unk_JobResult(5);
}

// 0x7101703440
Unk_JobResult Unk_1703440(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    u64 ids[31];
    u16 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (session->field_b8->Unk_1735350(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    nn::pia::Unk_165e060 result = Unk_1732ec0_call(session->field_c8, self->field_90, ids, count, session->field_f0, nullptr, 0);
    if (result.m_Value != 0 && result == nn::pia::Unk_165e060Value<0xc406>()) {
        self->field_130 = 3;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    self->field_98 = 0x15;
    session->field_b8->Unk_17355d0();
    session->field_b8->Unk_1735540(session->field_f0, true);
    self->field_230 = 0x15;
    self->field_1f0 = Unk_27fa890->Unk_After(15000);
    Unk_SetStep(self, &Unk_17037c0, "NexMatchJointSessionJob::WaitForAnswerToCompletionInvitation");
    return Unk_JobResult(0);
}

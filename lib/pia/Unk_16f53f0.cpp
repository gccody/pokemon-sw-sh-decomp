// Scope: common
// NexMatchJoinSessionJob: what follows a failed join. NexMatchJointSessionJob:
// the list of companions and the reset of the job.
#include <pia/NexMatchJobs.h>

struct Unk_16a8020;
struct Unk_16a7890;
struct Unk_1736d20;
bool Unk_16a8020_get(const Unk_16a8020*);
void* Unk_16a7890_get(const Unk_16a7890*);
bool Unk_1736ce0(void*);
void Unk_1736d20_set(Unk_1736d20*);
Unk_JobResult Unk_16f57b0(void*);

// How often each kind of failure happened.
struct Unk_Counts { u8 _0[0x130]; u8 field_130, field_131, field_132, field_133, field_134, field_135, field_136, field_137; };
inline void Unk_Count(u8 Unk_Counts::*which) {
    if (Unk_27fb310->vf11()) {
        u8& count = reinterpret_cast<Unk_Counts&>(Unk_27fa8b8).*which;
        count = count == 0xff ? 1 : count + 1;
    }
}

inline void Unk_Retry(NexMatchJoinSessionJob* self) {
    Unk_SetStep(self, &Unk_16f57b0, "NexMatchJoinSessionJob::CleanupForRetryJoinMesh");
}

// The join failed: tries once more if the reason allows it.
// 0x71016f53f0
Unk_JobResult Unk_16f53f0(void* a0, const nn::pia::Unk_165e060& result) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    self->field_120 = result;
    if (Unk_16a8020_get(static_cast<const Unk_16a8020*>(Unk_27fb2d8))) {
        void* p = Unk_16a7890_get(static_cast<const Unk_16a7890*>(Unk_27fb2d8));
        if (Unk_1736ce0(p))
            Unk_1736d20_set(static_cast<Unk_1736d20*>(p));
    }
    ++self->field_11f;
    if (self->field_11f <= 1 && !self->field_11c) {
        if (self->field_11d) {
            Unk_Count(&Unk_Counts::field_135);
            Unk_Retry(self);
                return Unk_JobResult(0);
        }
        if (self->field_11a) {
            Unk_Count(&Unk_Counts::field_136);
            Unk_Retry(self);
                return Unk_JobResult(0);
        }
        if (self->field_11b) {
            Unk_Count(&Unk_Counts::field_137);
            Unk_Retry(self);
                return Unk_JobResult(0);
        }
        if (self->field_11e) {
            if (result == nn::pia::Unk_165e060Value<0x644a>()) {
                Unk_Count(&Unk_Counts::field_132);
                Unk_Retry(self);
                return Unk_JobResult(0);
            }
        } else if (!self->field_119 && (result == nn::pia::Unk_165e060Value<0x643f>() || result == nn::pia::Unk_165e060Value<0x6445>() || result == nn::pia::Unk_165e060Value<0x6444>() || result == nn::pia::Unk_165e060Value<0x6443>())) {
            self->field_119 = true;
            Unk_Count(&Unk_Counts::field_134);
            Unk_Retry(self);
                return Unk_JobResult(0);
        }
    }
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "NexMatchJoinSessionJob::MeshCleanup");
    return Unk_JobResult(5);
}

namespace nn {
namespace pia {
namespace common {
struct Unk_16580b0_node { Unk_16580b0_node* field_0; Unk_16580b0_node* field_8; };
struct Unk_16580b0 {
    void Unk_16580b0_init();
    void Unk_16580c0(Unk_16580b0_node*, Unk_16580b0_node*);
    void Unk_16580f0(Unk_16580b0_node*, Unk_16580b0_node*);
    Unk_16580b0_node* Unk_16581f0();
    Unk_16580b0_node* field_0; Unk_16580b0_node* field_8; u32 field_10; s32 field_14;
};
struct Unk_Companions {
    typedef Unk_JointSessionJobList::Node Item;
    Unk_16580b0 field_0;   // in use
    Unk_16580b0 field_18;  // free
    void Unk_RemoveAll() {
        for (Unk_16580b0_node* i = field_0.field_8; i != reinterpret_cast<Unk_16580b0_node*>(&field_0);) {
            Unk_16580b0_node* next = i->field_8;
            i->field_0 = nullptr;
            i->field_8 = nullptr;
            field_18.Unk_16580f0(reinterpret_cast<Unk_16580b0_node*>(&field_18), reinterpret_cast<Unk_16580b0_node*>(field_18.field_14 + reinterpret_cast<u64>(i)));
            i = next;
        }
        field_0.Unk_16580b0_init();
    }
    Item* Unk_New() {
        Unk_16580b0_node* node = field_18.Unk_16581f0();
        return node != nullptr ? reinterpret_cast<Item*>(reinterpret_cast<u8*>(node) - field_18.field_14) : nullptr;
    }
};
}  // namespace common
}  // namespace pia
}  // namespace nn

inline nn::pia::common::Unk_Companions* Unk_Of(NexMatchJointSessionJob* self) { return reinterpret_cast<nn::pia::common::Unk_Companions*>(&self->field_a8); }

// Fills the list of companions; the leader and this station have to be in it.
// 0x71016f7f50
nn::pia::Unk_165e060 Unk_16f7f50(void* a0, u64, const u64* stations, u16 count, u64 leader) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    self->field_230 = 6;
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (session->field_180[session->field_162] == 0)
        return nn::pia::Unk_165e060Value<0x10c08>();
    Unk_Of(self)->Unk_RemoveAll();
    const u64 own = session->field_f0;
    bool hasOwn = false;
    bool hasLeader = false;
    for (u32 i = 0; i < count; ++i) {
        if (self->field_d0 != 0) {
            auto* item = Unk_Of(self)->Unk_New();
            item->field_10 = 0;
            Unk_Of(self)->field_0.Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(&Unk_Of(self)->field_0), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(item));
            const u64 station = stations[i];
            item->field_10 = station;
            hasLeader |= station == leader;
            hasOwn |= station == own;
        }
    }
    if (!hasLeader)
        return nn::pia::Unk_165e060Value<0x10c08>();
    if (!hasOwn)
        return nn::pia::Unk_165e060Value<0x10c08>();
    return nn::pia::Unk_165e060Value<0>();
}

// Back to the state of a new job.
// 0x71017050f0
void Unk_17050f0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    self->field_230 = 0;
    self->field_234 = false;
    self->field_238 = 0;
    self->field_240 = false;
    self->field_248 = 0;
    self->field_250 = false;
    self->field_258 = 0;
    self->field_260 = 0;
    self->field_261 = 0;
    self->field_262 = false;
    self->field_263 = false;
    self->field_264 = false;
    self->field_220 = nn::pia::Unk_165e060Value<0>();
    nn::pia::transport::StationLocation empty;
    self->field_138.Unk_1749960(empty);
    self->field_266 = true;
    self->field_2e8 = 0;
    for (u32 i = 0; i < 0x20; ++i) {
        self->field_268[i] = 0;
        self->field_2e9[i] = false;
    }
}

// Scope: common
// LanMatchJointSessionJob: the list of companions, like NexMatchJointSessionJob's
// (0x71016f7f50, lib/pia/Unk_16f53f0.cpp), and the job's first step.
#include "pia/common/Unk_16695b0.h"

// Another view of the object behind Unk_27fc0a8: this station's ID.
struct Unk_1669200_Session {
    u8 _0[0xf0];
    u64 field_f0;
};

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
    struct Item {
        void* field_0;
        void* field_8;
        u64 field_10;
    };
    Unk_16580b0 field_0;   // in use
    Unk_16580b0 field_18;  // free
    void Unk_RemoveAll() {
        if (field_0.field_10 == 0) {
            return;
        }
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

using nn::pia::lan::LanMatchJointSessionJob;

inline nn::pia::common::Unk_Companions* Unk_Of(LanMatchJointSessionJob* self) { return reinterpret_cast<nn::pia::common::Unk_Companions*>(self->field_a8); }

// Fills the list of companions; the leader and this station have to be in it.
// 0x7101669200
nn::pia::Unk_165e060 Unk_1669200(void* a0, u64, u64, const u64* stations, u16 count, u64 leader) {
    auto* self = static_cast<LanMatchJointSessionJob*>(a0);
    Unk_Of(self)->Unk_RemoveAll();
    const u64 own = reinterpret_cast<const Unk_1669200_Session*>(Unk_27fc0a8)->field_f0;
    bool hasLeader = false;
    bool hasOwn = false;
    for (u32 i = 0; i < count; ++i) {
        if (Unk_Of(self)->field_18.field_10 != 0) {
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
        return nn::pia::Unk_165e060Value<0x10c07>();
    if (!hasOwn)
        return nn::pia::Unk_165e060Value<0x10c07>();
    self->field_f0 = 0;
    self->SetStep(&LanMatchJointSessionJob::Unk_16693a0, "LanMatchJointSessionJob::CallSessionEvent");
    return nn::pia::Unk_165e060Value<0>();
}

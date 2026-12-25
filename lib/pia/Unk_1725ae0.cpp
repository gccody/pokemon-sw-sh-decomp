// Scope: common
#include <types.h>
#include <pia/JointSessionJob.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
struct Unk_1725ae0_Self_b0_Links {
    Unk_1725ae0_Self_b0_Links* field_0;
    Unk_1725ae0_Self_b0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1725ae0_Self_b0_Links, 0x10);
struct nn::pia::common::Unk_1734ed0 {
    bool Unk_1735640(u64) const;
    nn::pia::Unk_165e060 Unk_1734fd0(u64);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x17];
    nn::pia::common::Unk_1734ed0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
struct nn::pia::common::Unk_16c1200 {
    nn::pia::Unk_165e060 Unk_16c17e0(u64);
    u64 _0[0x1];
    nn::pia::common::Unk_16c1200* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16c1200, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16c1200, field_10, 0x10);
struct Unk_1725ae0_Self_b0 {
    Unk_1725ae0_Self_b0_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1725ae0_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1725ae0_Self_b0, field_10, 0x10);
struct Unk_1725ae0_Self {
    u64 _0[0x15];
    Unk_1725ae0_Self_b0_Links field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1725ae0_Self, field_a8, 0xa8);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

static inline bool Unk_Contains(Unk_1725ae0_Self* self, const u64& id) {
    for (auto* links = self->field_a8.field_8; links != &self->field_a8; links = links->field_8) {
        if (id == reinterpret_cast<const Unk_1725ae0_Self_b0*>(links)->field_10) {
            return true;
        }
    }
    return false;
}

// 0x7101725ae0
void nn::pia::session::JointSessionJob::Unk_1725ae0() {
    auto* self = reinterpret_cast<Unk_1725ae0_Self*>(this);
    nn::pia::common::Unk_16c1200* stations = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    nn::pia::common::Unk_1734ed0* p1 = Unk_27fc0a8->field_b8;
    u64 ids[0x10];
    u16 count = 0;
    for (nn::pia::common::Unk_16c1200* p = stations->field_8; p != stations; p = p->field_8) {
        if (Unk_Contains(self, p->field_10)) {
            continue;
        }
        if (!p1->Unk_1735640(p->field_10)) {
            ids[count] = p->field_10;
            ++count;
        }
    }
    for (u32 i = 0; i < count; ++i) {
        nn::pia::Unk_165e060 result = stations->Unk_16c17e0(ids[i]);
        result = p1->Unk_1734fd0(ids[i]);
    }
}

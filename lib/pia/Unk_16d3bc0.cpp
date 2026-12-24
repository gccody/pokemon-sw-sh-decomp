// Scope: common
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::transport::StationLocation {
    StationLocation();
    void vf4(const nn::pia::Unk_1653bb0_flags&) const;
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_16d3bc0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_16d3bc0_Self {
    u64 _0[0x2];
    Unk_16d3bc0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16d3bc0_Self, field_10, 0x10);
void Unk_16c5a50(void*, void*);

// 0x71016d3bc0
void Unk_16d3bc0(void* a0, void* a1) {
    Unk_16d3bc0_Self* self = static_cast<Unk_16d3bc0_Self*>(a0);
    if (self->field_10 == nullptr) {
        return;
    }
    nn::pia::transport::StationLocation l0;
    Unk_16c5a50(a1, &l0);
    (&l0)->nn::pia::transport::StationLocation::vf4(nn::pia::Unk_1653bb0_flags(0x20000));
    self->field_10->vf2(&l0);
}

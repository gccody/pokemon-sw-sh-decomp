// Scope: common
// A job's end: how long it took, and the address it found or its report
// (placeholder names, lib/pia/README.md).
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600* self);
const s64* Unk_165c6b0();
struct Unk_1653890_arg0;
bool Unk_1653890(const Unk_1653890_arg0*);
void Unk_16cb9a0_update(void*, u64);
void Unk_16cb8c0(void*, void*);
struct Unk_16cb980;
u16 Unk_16cb980_get(const Unk_16cb980*);

namespace nn {
namespace pia {
struct Unk_1749cf0 {
    void Unk_1749f00(const Unk_1652c70&);
};
}  // namespace pia
}  // namespace nn

struct Unk_16ce400_Report {
    u16 field_0;
    u8 _2[0x1e];
    u16 field_20;
    u8 _22[0x16];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16ce400_Report, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ce400_Report, field_38, 0x38);

struct Unk_16ce400_Self {
    u8 _0[0x38];
    u16 field_38;
    u8 _3a[0x5c2];
    u32 field_5fc;
    u8 _600[0xa0];
    s64 field_6a0;  // when it started
    u16 field_6a8;
    u8 _6aa[6];
    Unk_16ce400_Report* field_6b0;
    u8 _6b8[0xc0];
    nn::pia::Unk_1749cf0 field_778;
    u8 _779[0x7f];
    bool field_7f8;
};
PKMN_OFFSET_ASSERT(Unk_16ce400_Self, field_5fc, 0x5fc);
PKMN_OFFSET_ASSERT(Unk_16ce400_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_16ce400_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_16ce400_Self, field_7f8, 0x7f8);

// 0x71016ce400
bool Unk_16ce400(void* a0) {
    auto* self = static_cast<Unk_16ce400_Self*>(a0);
    {
        nn::pia::Unk_1653bb0_flags flags(0x20000);
        Unk_16cb9a0_update(self, reinterpret_cast<u64>(&flags));
    }
    {
        s64 now = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
        self->field_6a8 = (now - self->field_6a0) / *Unk_165c6b0();
    }
    if (self->field_7f8) {
        nn::pia::Unk_1652c70 address;
        Unk_16cb8c0(self, &address);
        if (!Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address)))
            return false;
        self->field_778.Unk_1749f00(address);
    } else if (self->field_6b0 != nullptr) {
        Unk_16ce400_Report* report = self->field_6b0;
        report->field_0 = self->field_38;
        report->field_20 = Unk_16cb980_get(reinterpret_cast<const Unk_16cb980*>(self));
        self->field_6b0->field_38 = self->field_5fc;
    }
    return true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16621d0;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename F>
inline u64 Unk_MethodAddress(F function) {
    return *reinterpret_cast<const u64*>(&function);
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_1665a10_Self {
    u64 _0[0x3];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_16d8, 0x16d8);
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_1668310_Local38;
struct Unk_1668310_Local38 {
    Unk_1668310_Local38() {}
    Unk_1668310_Local38(const Unk_1668310_Local38&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1668310_Local38, field_0, 0x0);
bool Unk_1672e10(void*);
void* Unk_16621d0_get(const Unk_16621d0*);
void* Unk_16620c0_get();
void Unk_1655190_update(Unk_1655190*);
void Unk_16786f0(void*, void*);

// 0x7101665a10
nn::pia::Unk_165e060 Unk_1665a10(void* a0, void* a1, u32 a2) {
    Unk_1665a10_Self* self = static_cast<Unk_1665a10_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_16c8 != a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (!Unk_1672e10(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_16d8 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(self->field_18, &l0);
    return nn::pia::Unk_165e060Value<0>();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_165c600;
namespace nn { namespace pia { namespace nex { struct NatProbeRequest; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::nex::NatProbeRequest {
    NatProbeRequest(const nn::pia::transport::StationLocation&);
    NatProbeRequest() {}
    u64 _0[0x1];
    u8 field_8[0x98];
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NatProbeRequest, field_8, 0x8);
struct Unk_16d0220_Localf0 {
    Unk_16d0220_Localf0() {}
    Unk_16d0220_Localf0(const Unk_16d0220_Localf0&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16d0220_Localf0, field_0, 0x0);
struct nn::pia::transport::StationLocation {
    StationLocation();
    void operator=(const nn::pia::transport::StationLocation&);
    ~StationLocation();
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u16 field_94;
    u8 _96[0x2];
};
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_94, 0x94);
struct Unk_16cebf0_Result {
    u64 _0[0x11];
    u8 field_88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_90, 0x90);
struct Unk_16d0220_Self {
    u64 _0[0x4d];
    u8 field_268[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d0220_Self, field_268, 0x268);
struct Unk_245cd28 {
    virtual ~Unk_245cd28();
    virtual void vf2();
    Unk_245cd28() {}
};
Unk_16d0220_Localf0 Unk_16cf9e0(void*, void*);
Unk_16cebf0_Result* Unk_16cebf0(void*, void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_16ceaf0(void*, void*);
void Unk_16d00e0(void*, void*, bool);

// 0x71016d0220
void Unk_16d0220(void* a0, void* a1) {
    Unk_16d0220_Self* self = static_cast<Unk_16d0220_Self*>(a0);
    nn::pia::nex::NatProbeRequest l0(*static_cast<nn::pia::transport::StationLocation*>(a1));
    Unk_16d0220_Localf0 l1 = Unk_16cf9e0(self, &l0);
    if (l1.field_0 == 0) {
        Unk_16cebf0_Result* r0 = Unk_16cebf0(self->field_268, a1);
        if (r0 != nullptr) {
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(r0->field_88));
            r0->field_90 = 0;
        } else {
            nn::pia::transport::StationLocation l2;
            void* p0 = &l2.field_88;
            l2.field_80 = 0;
            l2.field_88 = 0;
            *(&l2) = *static_cast<nn::pia::transport::StationLocation*>(a1);
            Unk_165c600_call(static_cast<Unk_165c600*>(p0));
            l2.field_90 = 0;
            l2.field_94 = 0;
            Unk_16ceaf0(self->field_268, &l2);
        }
        Unk_16d00e0(self, a1, false);
    }
    new (&l0) Unk_245cd28;
    reinterpret_cast<nn::pia::transport::StationLocation*>(l0.field_8)->~StationLocation();
}

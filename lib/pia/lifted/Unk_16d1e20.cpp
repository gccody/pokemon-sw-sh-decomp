// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_1749da0;
struct Unk_1749ee0;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::transport::StationLocation {
    StationLocation();
    void operator=(const nn::pia::transport::StationLocation&);
    ~StationLocation();
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u16 field_94;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::transport::StationLocation, field_94, 0x94);
struct Unk_16cebf0_Result {
    u64 _0[0x10];
    u8 field_80[0x8];
    u8 field_88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16cebf0_Result, field_90, 0x90);
struct Unk_16d1e20_Self {
    u64 _0[0x4d];
    u8 field_268[0x15f8];
    void* field_1860;
};
PKMN_OFFSET_ASSERT(Unk_16d1e20_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_16d1e20_Self, field_1860, 0x1860);
struct Unk_16d2360_Self {
    u64 _0[0x2f];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d2360_Self, field_178, 0x178);
Unk_16cebf0_Result* Unk_16cebf0(void*, void*);
bool Unk_1749ee0_check(const Unk_1749ee0*);
void Unk_165c600_call(Unk_165c600*);
void Unk_16ceaf0(void*, void*);
void Unk_16ca3d0(void*, void*, void*, bool, u16);
void Unk_16ccdb0(void*, u32);
u32 Unk_1749da0_get(const Unk_1749da0*);

// 0x71016d1e20
void Unk_16d1e20(void* a0, void* a1, void* a2) {
    Unk_16d1e20_Self* self = static_cast<Unk_16d1e20_Self*>(a0);
    Unk_16cebf0_Result* r0 = Unk_16cebf0(self->field_268, a1);
    if (r0 != nullptr) {
        if (Unk_1749ee0_check(static_cast<const Unk_1749ee0*>(a2))) {
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(r0->field_88));
            r0->field_90 = 0;
        } else {
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(r0->field_80));
        }
    } else {
        nn::pia::transport::StationLocation l0;
        void* p0 = &l0.field_88;
        l0.field_80 = 0;
        l0.field_88 = 0;
        (&l0)->operator=(*static_cast<nn::pia::transport::StationLocation*>(a1));
        Unk_165c600_call(static_cast<Unk_165c600*>(p0));
        l0.field_90 = 0;
        l0.field_94 = 0;
        Unk_16ceaf0(self->field_268, &l0);
    }
    Unk_16ca3d0(self->field_1860, a1, a2, 0, 0);
}

// 0x71016d2360
void Unk_16d2360(void* a0, void* a1) {
    Unk_16d2360_Self* self = static_cast<Unk_16d2360_Self*>(a0);
    Unk_16ccdb0(self->field_178, Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
}

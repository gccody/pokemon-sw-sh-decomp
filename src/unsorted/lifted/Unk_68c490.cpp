// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_68c490_Self {
    u64 _0[0x51];
    void* field_288;
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_68c490_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_68c490_Self, field_290, 0x290);
struct Unk_68c490_S0 {
    Unk_68c490_S0* field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x18];
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_68c490_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_68c490_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_68c490_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_68c490_S0, field_30, 0x30);
struct Unk_691d00_Self {
    u64 _0[0x47];
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_691d00_Self, field_238, 0x238);
struct Unk_691d00_Arg2 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_691d00_Arg2, field_8, 0x8);
void Unk_695ad0(u64, u64, void*, u32);

// 0x710068c490
void Unk_68c490(void* a0, void* a1, f32 a2) {
    Unk_68c490_Self* self = static_cast<Unk_68c490_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_290;
    u64 v1 = *p1_;
    Unk_68c490_S0* p3;
    if ((v0 - 1 & v0) != 0) {
        u64 v2;
        if (v1 >= v0) {
            v2 = v1 - v1 / v0 * v0;
        } else {
            v2 = v1;
        }
        Unk_68c490_S0* p0 =
            reinterpret_cast<Unk_68c490_S0*>(static_cast<u64*>(self->field_288)[v2]);
        Unk_68c490_S0* p1 = p0;
        do {
            Unk_68c490_S0* p2 = p1->field_0;
            p1 = p2;
        } while (p1->field_8 != v1 || p1->field_10 != v1);
        p3 = p1;
    } else {
        u64 v3 = (v0 - 1 & v1) << 3;
        Unk_68c490_S0* p4 = reinterpret_cast<Unk_68c490_S0*>(
            *reinterpret_cast<u64*>(static_cast<u8*>(self->field_288) + v3));
        Unk_68c490_S0* p5 = p4;
        do {
            Unk_68c490_S0* p6 = p5->field_0;
            p5 = p6;
        } while (p5->field_8 != v1 || p5->field_10 != v1);
        p3 = p5;
    }
    p3->field_30 = a2;
}

// 0x7100691d00
void Unk_691d00(void* a0, u64 a1, void* a2, u32 a3) {
    Unk_691d00_Self* self = static_cast<Unk_691d00_Self*>(a0);
    Unk_691d00_Arg2* p2_ = static_cast<Unk_691d00_Arg2*>(a2);
    Unk_695ad0(self->field_238, a1, p2_->field_8, a3);
}

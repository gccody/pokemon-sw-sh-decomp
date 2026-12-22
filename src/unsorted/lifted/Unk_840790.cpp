// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8130b0;
struct Unk_813130;
struct Unk_813270;
struct Unk_828580;
struct Unk_82aa80;
struct Unk_82adc0;
struct Unk_840790_Arg2_0;
struct Unk_840790_Local68 {
    Unk_840790_Arg2_0* field_0;
    u64 field_8;
    void* field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
    u8 _23[0x5];
};
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_840790_Local68, field_22, 0x22);
struct Unk_840790_Arg2 {
    Unk_840790_Arg2_0* field_0;
    u64 field_8;
    void* field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_840790_Arg2, field_22, 0x22);
struct Unk_840790_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_840790_Local38, field_0, 0x0);
struct Unk_840790_Arg2_0 {
    u32 _0[0x9];
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_840790_Arg2_0, field_24, 0x24);
void Unk_813130_clearField4e(Unk_813130*);
void* Unk_813140(Unk_813130*);
bool Unk_82adc0_call(const Unk_82adc0*, u64, u64);
u32 Unk_813270_getField4c(const Unk_813270*);
void Unk_840940(void*, void*, void*);
void* Unk_828580_getField2e0(const Unk_828580*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8130b0_remove(Unk_8130b0*, void*);

// 0x7100840790
void Unk_840790(void* a0, void*, void* a2) {
    Unk_840790_Arg2* p2_ = static_cast<Unk_840790_Arg2*>(a2);
    Unk_813130_clearField4e(static_cast<Unk_813130*>(p2_->field_10));
    void* r0 = Unk_813140(static_cast<Unk_813130*>(p2_->field_10));
    if (r0 == nullptr) {
        return;
    }
    void* p0 = r0;
    do {
        u8 v0 = p2_->field_22;
        if (v0 == 0 || !Unk_82adc0_call(static_cast<const Unk_82adc0*>(a0), p2_->field_8,
                                        reinterpret_cast<u64>(p0))) {
            void* p1 = p2_->field_10;
            Unk_840790_Arg2_0* p2 = p2_->field_0;
            u32 r1 = Unk_813270_getField4c(static_cast<const Unk_813270*>(p1));
            u8 v1 = p2->field_24;
            Unk_840790_Arg2_0* p3 = p2_->field_0;
            u64 v2 = p2_->field_8;
            u64 v3 = p2_->field_18;
            u16 v4 = p2_->field_20;
            Unk_840790_Local38 l1;
            Unk_840790_Local68 l0;
            l0.field_20 = v4;
            l0.field_0 = p3;
            l0.field_8 = v2;
            u32 v5 = r1 < 2;
            l0.field_10 = p0;
            l0.field_18 = v3;
            l0.field_22 = 1 & ~(v1 >> 3) | r1 < 2;
            Unk_840940(Unk_828580_getField2e0(static_cast<const Unk_828580*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            if (l1.field_0 != 0) {
                Unk_8130b0_remove(static_cast<Unk_8130b0*>(p2_->field_10), p0);
            }
        }
        void* r2 = Unk_813140(static_cast<Unk_813130*>(p2_->field_10));
        p0 = r2;
    } while (p0 != nullptr);
}

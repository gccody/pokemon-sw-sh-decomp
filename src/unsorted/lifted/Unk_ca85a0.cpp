// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_ca85a0_Self_50 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_50, field_54, 0x54);
struct Unk_ca85a0_Local28_0;
struct Unk_ca85a0_Local28 {
    Unk_ca85a0_Local28() {}
    Unk_ca85a0_Local28(const Unk_ca85a0_Local28&);
    Unk_ca85a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28, field_0, 0x0);
struct Unk_ca85a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x608];
    s64 field_658;
    u64 field_660;
    s64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Local28_0, field_698, 0x698);
struct Unk_ca85a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ca85a0_Self_a0;
struct Unk_ca85a0_Self {
    u64 _0[0xa];
    Unk_ca85a0_Self_50* field_50;
    u8 _58[0x28];
    s64 field_80;
    u8 _88[0x18];
    Unk_ca85a0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self, field_a0, 0xa0);
struct Unk_ca85a0_Self_a0 {
    u64 _0[0x52];
    u8 field_290;
    u8 field_291;
    u8 _292[0x6];
    u64 field_298;
    s64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    s32 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_291, 0x291);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_ca85a0_Self_a0, field_2d8, 0x2d8);
Unk_ca85a0_Local28 Unk_946e90(void*);

// 0x7100ca85a0
void* Unk_ca85a0(void* a0) {
    Unk_ca85a0_Self* self = static_cast<Unk_ca85a0_Self*>(a0);
    void* p0 = &self->field_50;
    Unk_ca85a0_Self_50* p1 = self->field_50;
    if (p1 != nullptr) {
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ca85a0_Local28 l0 = Unk_946e90(p0);
            Unk_ca85a0_Local28_0* p2 = l0.field_0;
            p2->field_658 = self->field_80;
            Unk_ca85a0_Self_a0* p3 = self->field_a0;
            s32 v1;
            if (p3 != nullptr && p3->field_290 != 0 && p3->field_291 != 0) {
                s32 v0 = p3->field_2d8;
                v1 = v0;
            } else {
                v1 = 0;
            }
            s32 v2;
            if (v1 > 0) {
                p2->field_660 = p3->field_298;
                v2 = v1;
            } else {
                p2->field_660 = 0xcbf29ce484222645;
                v2 = 1;
            }
            if (v2 != 1) {
                p2->field_668 = self->field_a0->field_2a0;
            } else {
                p2->field_668 = 0xcbf29ce484222645;
            }
            s32 v3;
            if (v2 > 2) {
                p2->field_670 = self->field_a0->field_2a8;
                v3 = v2;
            } else {
                p2->field_670 = 0xcbf29ce484222645;
                v3 = 3;
            }
            if (v3 != 3) {
                p2->field_678 = self->field_a0->field_2b0;
            } else {
                p2->field_678 = 0xcbf29ce484222645;
            }
            s32 v4;
            if (v3 > 4) {
                p2->field_680 = self->field_a0->field_2b8;
                v4 = v3;
            } else {
                p2->field_680 = 0xcbf29ce484222645;
                v4 = 5;
            }
            if (v4 != 5) {
                p2->field_688 = Unk_Get(self->field_a0->field_2c0);
            } else {
                p2->field_688 = 0xcbf29ce484222645;
            }
            u64 v6;
            if (v4 <= 6) {
                p2->field_690 = 0xcbf29ce484222645;
                v6 = 0xcbf29ce484222645;
            } else {
                p2->field_690 = Unk_Get(Unk_Get(self->field_a0)->field_2c8);
                if (v4 != 7) {
                    u64 v5 = self->field_a0->field_2d0;
                    v6 = v5;
                } else {
                    v6 = 0xcbf29ce484222645;
                }
            }
            Unk_ca85a0_Local28_0_48* p4 = reinterpret_cast<Unk_ca85a0_Local28_0_48*>(&p2->field_48);
            p2->field_698 = v6;
            return reinterpret_cast<void*>(p4->vf3());
        }
        return p0;
    }
    return p0;
}

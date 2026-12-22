// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23dcdd0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_c95b50_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x4];
    u8 field_68;
    u8 _69[0x1];
    bool field_6a;
    u8 _6b[0x1d];
    void* field_88;
    u8 _90[0x40];
    u8 field_d0;
    u8 _d1[0x17];
    u8 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_c95b50_Self, field_e8, 0xe8);
struct Unk_c95b50_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_23dcdd0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_c95b50_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23dcdd0>, field_0, 0x0);
struct Unk_c95b50_Self_88_0_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c95b50_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c95b50_Self_88_0_578;
struct Unk_c95b50_Self_88_0 {
    u64 _0[0xaf];
    Unk_c95b50_Self_88_0_578* field_578;
};
PKMN_OFFSET_ASSERT(Unk_c95b50_Self_88_0, field_578, 0x578);
struct Unk_c95b50_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c95b50_Local28_0, field_48, 0x48);
struct Unk_c95b50_Self_88_0_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c95b50_Self_88_0_578, field_48, 0x48);
void Unk_d44d60(void*);
bool Unk_d44bc0(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_c6ccb0(Unk_23dcdd0*, const u64&, bool, bool, bool);
void Unk_c6ceb0(Unk_23dcdd0*, const u64&);

// 0x7100c95b50
u64 Unk_c95b50(void* a0) {
    Unk_c95b50_Self* self = static_cast<Unk_c95b50_Self*>(a0);
    self->field_68 = 1;
    Unk_239a418_Ref<Unk_23dcdd0> l0;
    u64 l1;
    Unk_c95b50_Self_88_0** p1;
    if (self->field_60 == 3) {
        Unk_c95b50_Self_88_0** p0;
        if (self->field_d0 != 0 && self->field_e8 != 0) {
            p0 = reinterpret_cast<Unk_c95b50_Self_88_0**>(&self->field_88);
        } else {
            Unk_d44d60(self->field_88);
            p0 = reinterpret_cast<Unk_c95b50_Self_88_0**>(&self->field_88);
        }
        if (!Unk_d44bc0(*p0)) {
            p1 = p0;
        } else {
            Unk_c95b50_Self_88_0_578* p2 = (*p0)->field_578;
            Unk_c95b50_Local28_0* p4;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c95b50_Self_88_0_578_48*>(&p2->field_48)->vf2();
                new (&l0) Unk_239a418_Ref<Unk_23dcdd0>(
                    Unk_Lock<Unk_23dcdd0>(reinterpret_cast<Unk_239a418_Handle*>(p2)));
                Unk_c95b50_Local28_0* p3 = l0.field_0;
                p4 = p3;
            } else {
                l0.field_0 = nullptr;
                p4 = nullptr;
            }
            l1 = 0x73e9feb1a72e2f94;
            Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(p4), *&l1, true, false, false);
            Unk_c95b50_Local28_0* p5 = l0.field_0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c95b50_Local28_0_48*>(&p5->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c95b50_Self_88_0_578_48*>(&p2->field_48)->vf3();
                p1 = p0;
            } else {
                p1 = p0;
            }
        }
    } else {
        p1 = reinterpret_cast<Unk_c95b50_Self_88_0**>(&self->field_88);
    }
    self->field_60 = 0;
    self->field_6a = false;
    Unk_c95b50_Self_88_0_578* p6 = (*p1)->field_578;
    Unk_c95b50_Local28_0* p8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c95b50_Self_88_0_578_48*>(&p6->field_48)->vf2();
        new (&l0) Unk_239a418_Ref<Unk_23dcdd0>(
            Unk_Lock<Unk_23dcdd0>(reinterpret_cast<Unk_239a418_Handle*>(p6)));
        Unk_c95b50_Local28_0* p7 = l0.field_0;
        p8 = p7;
    } else {
        l0.field_0 = nullptr;
        p8 = nullptr;
    }
    l1 = 0x47ac155f7fee7841;
    Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(p8), *&l1);
    Unk_c95b50_Local28_0* p9 = l0.field_0;
    u64 v0;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c95b50_Local28_0_48*>(&p9->field_48)->vf3();
        l0.field_0 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    if (p6 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_c95b50_Self_88_0_578_48*>(&p6->field_48)->vf3();
}

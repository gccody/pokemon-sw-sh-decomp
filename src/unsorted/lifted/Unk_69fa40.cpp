// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_69fa40_Self_300;
struct Unk_69fa40_Self_358;
struct Unk_69fa40_Self {
    u8 _0[0x2f9];
    u8 field_2f9;
    u8 field_2fa;
    u8 _2fb[0x5];
    Unk_69fa40_Self_300* field_300;
    u32 field_308;
    u8 _30c[0x44];
    void* field_350;
    Unk_69fa40_Self_358* field_358;
    u64 field_360;
    u64 field_368;
    s32 field_370;
    u32 field_374;
    bool field_378;
};
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_2f9, 0x2f9);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_2fa, 0x2fa);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_69fa40_Self, field_378, 0x378);
struct Unk_69fa40_Arg2_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_69fa40_Arg2_0, field_54, 0x54);
struct Unk_24142a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u64, void*, u64);
    virtual void vf8(u64, void*);
    virtual void vf9(u64);
};
struct Unk_69fa40_Self_300 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64, u64);
};
struct Unk_69fa40_Self_358 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69fa40_S0 {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69fa40_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_69fa40_S0, field_48, 0x48);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_5d0e50(void*);

// 0x710069fa40
bool Unk_69fa40(void* a0, u64 a1, void* a2) {
    Unk_69fa40_Self* self = static_cast<Unk_69fa40_Self*>(a0);
    Unk_69fa40_Arg2_0** p2_ = static_cast<Unk_69fa40_Arg2_0**>(a2);
    if (__atomic_load_n(&self->field_2fa, __ATOMIC_ACQUIRE) & 1 && self->field_308 == 2) {
        Unk_69fa40_Arg2_0* p0 = *p2_;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_24142a0* r0 = Unk_60cb50<Unk_24142a0>(
                    *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p2_));
                if (self->field_378) {
                    r0->vf9(a1);
                } else {
                    if (self->field_374 != 0) {
                        r0->vf8(a1, &self->field_374);
                    } else {
                        r0->vf7(a1, Unk_Get(self->field_350), Unk_Get(self->field_370));
                    }
                }
            }
        }
        if (self->field_370 != 0) {
            u64 v0 = 0;
            s32 v1;
            do {
                Unk_69fa40_S0* p1 = &static_cast<Unk_69fa40_S0*>(self->field_350)[v0];
                self->field_300->vf8(p1->field_40, p1->field_48);
                v1 = self->field_370;
                v0 = v0 + 1;
            } while (v0 < v1);
            void* p2 = self->field_350;
            self->field_350 = nullptr;
            if (p2 != nullptr) {
                self->field_358->vf3(p2, self->field_360, self->field_368);
            }
            self->field_370 = 0;
            Unk_5d0e50(self);
            self->field_378 = false;
            self->field_308 = 0;
        } else {
            void* p3 = self->field_350;
            self->field_350 = nullptr;
            if (p3 != nullptr) {
                self->field_358->vf3(p3, self->field_360, self->field_368);
            }
            self->field_370 = 0;
            Unk_5d0e50(self);
            self->field_378 = false;
            self->field_308 = 0;
        }
    }
    return !(__atomic_load_n(&self->field_2f9, __ATOMIC_ACQUIRE) & 1);
}

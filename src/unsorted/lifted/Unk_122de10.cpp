// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
struct Unk_113f1b0;
struct Unk_113f1c0;
struct Unk_1165170;
struct Unk_11802e0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_122de10_Self_60_50 {
    virtual void* vf0();
};
struct Unk_122de10_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122de10_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122de10_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122de10_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122de10_Local140;
struct Unk_122de10_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_122de10_Local140* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_122de10_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122de10_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122de10_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122de10_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122de10_Localc0, field_20, 0x20);
struct Unk_122de10_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_122de10_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122de10_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122de10_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122de10_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122de10_Local140, field_20, 0x20);
struct Unk_122de10_S7;
struct Unk_122de10_S3;
struct Unk_122de10_S1;
struct Unk_122de10_S5;
struct Unk_122de10_S0 {
    u64 _0[0x6b];
    Unk_122de10_S7* field_358;
    u8 _360[0x40];
    Unk_122de10_S3* field_3a0;
    Unk_122de10_S1* field_3a8;
    u8 _3b0[0x20];
    Unk_122de10_S5* field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_122de10_S0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_122de10_S0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_122de10_S0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_122de10_S0, field_3d0, 0x3d0);
struct Unk_122de10_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122de10_Self_60, field_50, 0x50);
struct Unk_122de10_Self {
    u64 _0[0xc];
    Unk_122de10_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122de10_Self, field_60, 0x60);
struct Unk_122de10_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122de10_S1, field_48, 0x48);
struct Unk_122de10_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122de10_S3, field_48, 0x48);
struct Unk_122de10_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122de10_S5, field_48, 0x48);
struct Unk_122de10_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122de10_S7, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_113f1b0_getField90(const Unk_113f1b0*);
bool Unk_10617a0(u64);
void Unk_113f1c0_set(Unk_113f1c0*, bool);
void Unk_1165170_call(Unk_1165170*);
bool Unk_11802e0_check(const Unk_11802e0*);
struct Unk_11ba660_Self;
void Unk_11ba660(Unk_11ba660_Self* self);
void Unk_122e240(void*, void*) __attribute__((visibility("hidden")));
void Unk_122e320_update() __attribute__((visibility("hidden")));
void Unk_122e330_update() __attribute__((visibility("hidden")));
void Unk_122e340_update() __attribute__((visibility("hidden")));
void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);
void Unk_1157ef0(void*, void*);
extern u64 Unk_27d1048;

// 0x710122de10
void Unk_122de10(void* a0) {
    Unk_122de10_Self* self = static_cast<Unk_122de10_Self*>(a0);
    Unk_122de10_Localc0 l1;
    Unk_122de10_Local140 l0;
    Unk_122de10_Self_60_50* p0;
    void* r0;
    Unk_239a418_Type* r1;
    Unk_122de10_S0* p1;
    u64 v0;
    Unk_122de10_S1* p2;
    bool r2;
    Unk_122de10_S3* p3;
    Unk_122de10_S5* p4;
    Unk_122de10_S7* p5;
    u64 v1;
    void* p6;
    u64 v2;
    void* p7;
    p0 = reinterpret_cast<Unk_122de10_Self_60_50*>(&self->field_60->field_50);
    r0 = p0->vf0();
    r1 = Unk_241cb78::Unk_GetType();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_122de10_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    v0 = Unk_27d1048;
    p2 = p1->field_3a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_122de10_S2*>(&p2->field_48)->vf2();
    }
    r2 = Unk_113f1b0_getField90(reinterpret_cast<const Unk_113f1b0*>(p2));
    if (r2 && !Unk_10617a0(v0)) {
        Unk_113f1c0_set(reinterpret_cast<Unk_113f1c0*>(p2), false);
    }
    p3 = p1->field_3a0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122de10_S4*>(&p3->field_48)->vf2();
    }
    Unk_1165170_call(reinterpret_cast<Unk_1165170*>(p3));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122de10_S4*>(&p3->field_48)->vf3();
    label0:;
        if (!Unk_11802e0_check(reinterpret_cast<const Unk_11802e0*>(p1))) {
            p4 = p1->field_3d0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_122de10_S6*>(&p4->field_48)->vf2();
            }
            Unk_11ba660(reinterpret_cast<Unk_11ba660_Self*>(p4));
            if (p4 != nullptr) {
                reinterpret_cast<Unk_122de10_S6*>(&p4->field_48)->vf3();
            }
        }
        p5 = p1->field_358;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_122de10_S8*>(&p5->field_48)->vf2();
        }
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122e240));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122e320_update));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122e330_update));
        l1.field_20 = &l0;
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_122e340_update));
        l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11276f0));
        l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127880_update));
        l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11278f0_set));
        l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1127900_set));
        Unk_1157ef0(p5, &l1);
        v1 = l1.field_8;
        if (v1 != 0) {
            p6 = &l1.field_20;
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p6);
        }
        v2 = l0.field_8;
        if (v2 != 0) {
            p7 = l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p7);
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_122de10_S8*>(&p5->field_48)->vf3();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_122de10_S2*>(&p2->field_48)->vf3();
            return;
        }
        return;
    }
    goto label0;
}

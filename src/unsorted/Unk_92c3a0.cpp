// Scope: common
#include <string.h>
#include <new>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_925490;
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
struct Unk_92c3a0_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_92c3a0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c3a0_Local40, field_8, 0x8);
struct Unk_92c3a0_Self_0_68;
struct Unk_92c3a0_Self_0_80;
struct Unk_92c3a0_Self_0 {
    u64 _0[0xd];
    Unk_92c3a0_Self_0_68* field_68;
    u8 _70[0x10];
    Unk_92c3a0_Self_0_80* field_80;
    void* field_88;
    void* field_90;
    u8 _98[0x208];
    Unk_c6e010_Callable field_2a0;
    Unk_c6e010_Callable field_320;
    Unk_c6e010_Callable field_3a0;
    Unk_c6e010_Callable field_420;
    Unk_c6e010_Callable field_4a0;
    Unk_c6e010_Callable field_520;
    Unk_c6e010_Callable field_5a0;
    Unk_c6e010_Callable field_620;
};
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0, field_620, 0x620);
struct Unk_92c3a0_Self_0_68 {
    u64 _0[0xc];
    Unk_92c3a0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0_68, field_60, 0x60);
struct Unk_92c3a0_S0 {
    u64 _0[0x6e];
    void* field_370;
    u8 _378[0x340];
    u64 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_92c3a0_S0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_92c3a0_S0, field_6b8, 0x6b8);
struct Unk_92c3a0_Self_0_80 {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x5a];
    u32 field_678;
};
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0_80, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_92c3a0_Self_0_80, field_678, 0x678);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23bf658 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23bf658() {}
};
void Unk_e80580(u64, bool, bool);
void Unk_925490_clearField5cc(Unk_925490*);
void Unk_9254a0(void*, u32, bool);
void Unk_ec28f0(void*, void*, u32, u32, void*, u64);

// 0x710092c3a0
void Unk_92c3a0(void* a0) {
    Unk_92c3a0_Self_0** self = static_cast<Unk_92c3a0_Self_0**>(a0);
    Unk_92c3a0_Self_0* p0 = *self;
    Unk_92c3a0_Self_0_68* p1 = p0->field_68;
    Unk_92c3a0_S0* p3;
    if (p1 != nullptr) {
        Unk_92c3a0_Self_0_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_92c3a0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_92c3a0_Self_0_80* p4 = p0->field_80;
    u32 v0 = p4->field_678;
    u64 v1 = p3->field_6b8;
    Unk_92c3a0_Local40 l0;
    new (&l0) Unk_23bf658;
    l0.field_8 = v1;
    Unk_e80580(reinterpret_cast<u64>(p4), 1, true);
    Unk_925490_clearField5cc(static_cast<Unk_925490*>(p0->field_88));
    Unk_9254a0(p0->field_88, 3, true);
    Unk_ec28f0(p0->field_90, &l0, v0, p0->field_80->field_61d, p3->field_370, p3->field_6b8);
    p0->field_4a0 = p0->field_2a0;
    p0->field_520 = p0->field_320;
    p0->field_5a0 = p0->field_3a0;
    p0->field_620 = p0->field_420;
}

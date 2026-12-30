// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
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
struct Unk_11c10b0_Self_68;
struct Unk_11c10b0_Self {
    u64 _0[0xd];
    Unk_11c10b0_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self, field_78, 0x78);
struct Unk_11c10b0_Self_68_60_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c10b0_Self_68_60_330;
struct Unk_11c10b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
    u8 _2c[0x304];
    Unk_11c10b0_Self_68_60_330* field_330;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self_68_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self_68_60, field_330, 0x330);
struct Unk_11c10b0_Locala0_18;
struct Unk_11c10b0_Locala0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11c10b0_Locala0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c10b0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c10b0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c10b0_Locala0, field_18, 0x18);
struct Unk_11c10b0_Locala0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11c10b0_Local80 {
    u32 _0[0x1];
    u8 field_4;
    u8 _5[0x4b];
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Local80, field_4, 0x4);
struct Unk_11c10b0_Self_68 {
    u64 _0[0xc];
    Unk_11c10b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self_68, field_60, 0x60);
struct Unk_11c10b0_Self_68_60_330 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Self_68_60_330, field_48, 0x48);
struct Unk_11c10b0_Locala0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c10b0_Locala0_18, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11c7da0_Local80 {
    u32 _0[0xf];
    u32 field_3c;
    u8 _40[0x10];
};
PKMN_OFFSET_ASSERT(Unk_11c7da0_Local80, field_3c, 0x3c);
struct Unk_11c7da0_Self_0_0 {
    u64 _0[0x29];
    u32 field_148;
};
PKMN_OFFSET_ASSERT(Unk_11c7da0_Self_0_0, field_148, 0x148);
struct Unk_11c7da0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c7da0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c7da0_Arg1_0, field_48, 0x48);
void Unk_1115590(void*, bool);
void Unk_1180410(void*);
void Unk_11c12e0(void*);
struct Unk_11c1730_Self;
void Unk_11c1730(Unk_11c1730_Self*);
void Unk_11c3950(void*);
void Unk_11c43c0(void*);
void Unk_11c4eb0(void*);
void Unk_11c5080(void*, bool);
void Unk_106e4e0(void*, u8);
void Unk_f18490(void*, void*);
void Unk_1128e20(void*);
void Unk_1128e40(void*);
extern void* Unk_24ba708;
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
bool Unk_113a3b0(void*);
void Unk_116a750(void*, u64);
void* Unk_110c890(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);

// 0x71011c10b0
u64 Unk_11c10b0(void* a0) {
    Unk_11c10b0_Self* self = static_cast<Unk_11c10b0_Self*>(a0);
    self->field_78 = 1;
    Unk_11c10b0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_28 = 9;
    Unk_11c10b0_Self_68_60* p3 = self->field_68->field_60;
    Unk_239a418_Type* r2 = p3->vf0();
    Unk_239a418_Type* r3 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p4 = r2;
    for (;;) {
        if (p4 == r3) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_11c10b0_Self_68_60_330* p6 = p3->field_330;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11c10b0_Self_68_60_330_48*>(&p6->field_48)->vf2();
    }
    Unk_1115590(p6, false);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11c10b0_Self_68_60_330_48*>(&p6->field_48)->vf3();
    }
    Unk_11c10b0_Self_68* p7 = self->field_68;
    void* p8;
    if (p7 == nullptr) {
        p8 = nullptr;
    } else {
        Unk_11c10b0_Self_68_60* p9 = p7->field_60;
        if (p9 != nullptr) {
            Unk_239a418_Type* r4 = p9->vf0();
            Unk_239a418_Type* r5 = Unk_241cb78::Unk_GetType();
            if (!Unk_IsKind(r4, r5)) {
                p8 = nullptr;
            } else {
                p8 = reinterpret_cast<u8*>(p9) - 0x50;
            }
        } else {
            p8 = nullptr;
        }
    }
    Unk_1180410(p8);
    Unk_11c12e0(self);
    Unk_11c1730(reinterpret_cast<Unk_11c1730_Self*>(self));
    Unk_11c3950(self);
    Unk_11c43c0(self);
    Unk_11c4eb0(self);
    Unk_11c5080(self, false);
    Unk_11c10b0_Local80 l0;
    Unk_106e4e0(&l0, 0xc);
    Unk_f18490(Unk_24ba708, &l0);
    Unk_11c10b0_Locala0 l1;
    l1.field_0 = 0x4122aefdb5f569c0;
    l1.field_8 = "Set_State_Camp_Cooking";
    l1.field_10 = 0x16;
    l1.field_18 = nullptr;
    Unk_1128e20(&l1);
    Unk_11c10b0_Locala0_18* p10 = l1.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_11c10b0_Locala0_18_48*>(&p10->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    l1.field_0 = 0x29d3d512b6708de4;
    l1.field_8 = "Play_bgm_or_st_sys06";
    l1.field_10 = 0x14;
    l1.field_18 = nullptr;
    Unk_1128e40(&l1);
    Unk_11c10b0_Locala0_18* p11 = l1.field_18;
    u64 v0;
    if (p11 != nullptr) {
        u64 r6 = reinterpret_cast<Unk_11c10b0_Locala0_18_48*>(&p11->field_48)->vf3();
        l1.field_18 = nullptr;
        v0 = r6;
    } else {
        v0 = 0;
    }
    if (l0.field_4 == 0) {
        return v0;
    }
    l0.field_4 = 0;
    return v0;
}

// 0x71011c7da0
bool Unk_11c7da0(void* a0, void* a1) {
    Unk_11c7da0_Self_0_0*** self = static_cast<Unk_11c7da0_Self_0_0***>(a0);
    Unk_11c7da0_Arg1_0** p1_ = static_cast<Unk_11c7da0_Arg1_0**>(a1);
    Unk_11c7da0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11c7da0_Local80 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    bool v0;
    if (r0 == nullptr || Unk_113a3b0(r0)) {
        v0 = false;
    } else {
        Unk_116a750(Unk_110c890(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0))),
                    reinterpret_cast<u64>(&l0));
        u32 v1 = l0.field_3c;
        u32 v2;
        if (v1 == 3) {
            l0.field_3c = 0;
            v2 = 0;
        } else {
            v2 = v1;
        }
        (**self)->field_148 = v2;
        v0 = true;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_11c7da0_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}

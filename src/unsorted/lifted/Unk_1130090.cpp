// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1169730;
struct Unk_239a418;
struct Unk_241bec8;
struct Unk_241c218_Pair;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_1130090_Self {
    u64 _0[0x44];
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_1130090_Self, field_220, 0x220);
struct Unk_1130810_Self_0 {
    u64 _0[0x44];
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_1130810_Self_0, field_220, 0x220);
struct Unk_1130860_Self_0 {
    u64 _0[0x44];
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_1130860_Self_0, field_220, 0x220);
struct Unk_1131da0_Self_8;
struct Unk_1131da0_Self_28;
struct Unk_1131da0_Self_48;
struct Unk_1131da0_Self_158;
struct Unk_1131da0_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131da0_Self_158, field_48, 0x48);
struct Unk_1131da0_Self_48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131da0_Self_48, field_48, 0x48);
struct Unk_1131da0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131da0_Self_8, field_48, 0x48);
struct Unk_1131da0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131da0_Self_28, field_48, 0x48);
struct Unk_113af20_Self {
    u64 _0[0x6e];
    u8 field_370[0x3a0];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_113af20_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_113af20_Self, field_710, 0x710);
struct Unk_27ea0f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_113e2e0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_113e2e0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_113e2e0_Local30, field_8, 0x8);
struct Unk_113e2e0_Self_0_0_4f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_113e2e0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_113e2e0_Self_0_0_4f8;
struct Unk_113e2e0_Self_0_0 {
    u64 _0[0x9f];
    Unk_113e2e0_Self_0_0_4f8* field_4f8;
    u32 field_500;
    u8 _504[0x4];
    u32 field_508;
};
PKMN_OFFSET_ASSERT(Unk_113e2e0_Self_0_0, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_113e2e0_Self_0_0, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_113e2e0_Self_0_0, field_508, 0x508);
struct Unk_113e2e0_Self_0_0_4f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_113e2e0_Self_0_0_4f8, field_48, 0x48);
struct Unk_113e2e0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_113e2e0_Arg1_0, field_48, 0x48);
struct Unk_113e410_Local70_0;
struct Unk_113e410_Self_0;
template <>
struct Unk_239a418_Ref<Unk_241bec8> {
    Unk_113e410_Local70_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_113e410_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_241bec8>, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_241bec8>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_241bec8>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_241bec8>, field_18, 0x18);
struct Unk_113e410_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_113e410_Local70_0* vf3();
};
struct Unk_113e410_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_113e410_Self_0* vf3();
};
struct Unk_1169730_Result_0;
struct Unk_1169730_Result {
    Unk_1169730_Result_0* field_0;
    Unk_1169730_Result_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1169730_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1169730_Result, field_8, 0x8);
struct Unk_1169730_Result_0 {
    u64 _0[0x6];
    Unk_113e410_Self_0* field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1169730_Result_0, field_30, 0x30);
struct Unk_113e410_Self {
    Unk_113e410_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_113e410_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_113e410_Self, field_8, 0x8);
struct Unk_113e410_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_113e410_Local70_0, field_48, 0x48);
struct Unk_113e410_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_113e410_Self_0, field_48, 0x48);
void* Unk_110c890(void*);
void Unk_116acd0(void*, void*, u32);
Unk_113e2e0_Self_0_0* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void Unk_1160e20(Unk_239a418*, const Unk_241c218_Pair&, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_113e530();
Unk_1169730_Result* Unk_1169730_getField90Ptr(Unk_1169730*);
void Unk_12faeb0(void*, u32, void*);

// 0x7101130090
bool Unk_1130090(void* a0) {
    Unk_1130090_Self* self = static_cast<Unk_1130090_Self*>(a0);
    return __atomic_load_n(&self->field_220, __ATOMIC_ACQUIRE) == 0;
}

// 0x7101130810
void Unk_1130810(void* a0) {
    Unk_1130810_Self_0** self = static_cast<Unk_1130810_Self_0**>(a0);
    __atomic_fetch_sub(&(*self)->field_220, 1, __ATOMIC_ACQ_REL);
}

// 0x7101130860
void Unk_1130860(void* a0) {
    Unk_1130860_Self_0** self = static_cast<Unk_1130860_Self_0**>(a0);
    __atomic_fetch_sub(&(*self)->field_220, 1, __ATOMIC_ACQ_REL);
}

// 0x710113af20
void Unk_113af20(void* a0, u32 a1) {
    Unk_113af20_Self* self = static_cast<Unk_113af20_Self*>(a0);
    if (Unk_110c890(self->field_710) == nullptr) {
        return;
    }
    Unk_116acd0(Unk_110c890(self->field_710), self->field_370, a1);
}

// 0x710113e2e0
bool Unk_113e2e0(void* a0, void* a1) {
    Unk_113e2e0_Self_0_0*** self = static_cast<Unk_113e2e0_Self_0_0***>(a0);
    Unk_113e2e0_Arg1_0** p1_ = static_cast<Unk_113e2e0_Arg1_0**>(a1);
    Unk_113e2e0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_113e2e0_Local30 l0;
    Unk_113e2e0_Self_0_0* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    bool v0;
    if (r0 != nullptr && r0->field_500 == 4 && r0->field_508 == 3) {
        Unk_113e2e0_Self_0_0** p1 = *self;
        Unk_113e2e0_Self_0_0* p2 = *p1;
        if (p2 != nullptr) {
            p2->field_508 = 4;
            Unk_113e2e0_Self_0_0* p3 = **self;
            l0.field_0 = 0x8bffe2ea729914db;
            l0.field_8 = 0;
            Unk_1160e20(reinterpret_cast<Unk_239a418*>(p3),
                        *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
            Unk_113e2e0_Self_0_0* p4 = **self;
            Unk_113e2e0_Self_0_0_4f8* p5 = p4->field_4f8;
            p4->field_4f8 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_113e2e0_Self_0_0_4f8_48*>(&p5->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        } else {
            *p1 = r0;
            v0 = false;
        }
    } else {
        v0 = false;
    }
    if (p0 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_113e2e0_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x710113e410
void* Unk_113e410(void* a0) {
    Unk_113e410_Self* self = static_cast<Unk_113e410_Self*>(a0);
    Unk_113e410_Self_0* l1;
    Unk_239a418_Ref<Unk_241bec8> l0 = Unk_113e530<Unk_241bec8>();
    Unk_1169730_Result* r0 = Unk_1169730_getField90Ptr(reinterpret_cast<Unk_1169730*>(l0.field_0));
    Unk_113e410_Local70_0* p0 = l0.field_0;
    Unk_113e410_Local70_0* p1;
    if (p0 != nullptr) {
        Unk_113e410_Local70_0* r1 =
            reinterpret_cast<Unk_113e410_Local70_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
        p1 = r1;
    } else {
        p1 = p0;
    }
    Unk_1169730_Result_0* p2 = r0->field_0;
    Unk_1169730_Result_0* p3 = r0->field_8;
    if (p2 == p3) {
        return p1;
    }
    Unk_1169730_Result_0* p4 = p2;
    Unk_113e410_Self_0* p8;
    do {
        Unk_113e410_Self_0* p5 = p4->field_30;
        if (p5 != self->field_0) {
            l0.field_0 = reinterpret_cast<Unk_113e410_Local70_0*>(0x7e608e477020276f);
            l0.field_8 = reinterpret_cast<u64>("CARE_OTHER_POKEMON");
            l0.field_10 = 0x12;
            l0.field_18 = nullptr;
            u32 v0 = self->field_8;
            l1 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_113e410_Self_0_48*>(&p5->field_48)->vf2();
            }
            Unk_12faeb0(&l0, v0, &l1);
            Unk_113e410_Self_0* p6 = l1;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_113e410_Self_0_48*>(&p6->field_48)->vf3();
                l1 = nullptr;
            }
            Unk_113e410_Self_0* p7 = l0.field_18;
            if (p7 != nullptr) {
                Unk_113e410_Self_0* r2 =
                    reinterpret_cast<Unk_113e410_Self_0_48*>(&p7->field_48)->vf3();
                l0.field_18 = nullptr;
                p8 = r2;
            } else {
                p8 = p7;
            }
        } else {
            p8 = p5;
        }
        p4 = p4 + 1;
    } while (p3 != p4);
    return p8;
}

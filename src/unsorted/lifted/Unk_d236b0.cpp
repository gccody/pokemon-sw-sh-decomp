// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d236b0_Local50_0;
struct Unk_d236b0_Local50 {
    Unk_d236b0_Local50() {}
    Unk_d236b0_Local50(const Unk_d236b0_Local50&);
    Unk_d236b0_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_Local50, field_0, 0x0);
struct Unk_d236b0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d236b0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d236b0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_S0, field_1a0, 0x1a0);
struct Unk_d236b0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_S1, field_10, 0x10);
struct Unk_d236b0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_S3, field_10, 0x10);
struct Unk_d236b0_S2 {
    u64 _0[0x9];
    Unk_d236b0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_S2, field_48, 0x48);
struct Unk_d236b0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_Local50_0, field_48, 0x48);
struct Unk_d236b0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d236b0_S5, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d240d0_Local48_0;
struct Unk_d240d0_Local48 {
    Unk_d240d0_Local48() {}
    Unk_d240d0_Local48(const Unk_d240d0_Local48&);
    Unk_d240d0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_Local48, field_0, 0x0);
struct Unk_d240d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d240d0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d240d0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_S0, field_1a0, 0x1a0);
struct Unk_d240d0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_S1, field_10, 0x10);
struct Unk_d240d0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_S3, field_10, 0x10);
struct Unk_d240d0_S2 {
    u64 _0[0x9];
    Unk_d240d0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_S2, field_48, 0x48);
struct Unk_d240d0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_Local48_0, field_48, 0x48);
struct Unk_d240d0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d240d0_S5, field_48, 0x48);
struct Unk_d248e0_Local58_0;
struct Unk_d248e0_Local58 {
    Unk_d248e0_Local58() {}
    Unk_d248e0_Local58(const Unk_d248e0_Local58&);
    Unk_d248e0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_Local58, field_0, 0x0);
struct Unk_d248e0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d248e0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d248e0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_S0, field_1a0, 0x1a0);
struct Unk_d248e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_S1, field_10, 0x10);
struct Unk_d248e0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_S3, field_10, 0x10);
struct Unk_d248e0_S2 {
    u64 _0[0x9];
    Unk_d248e0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_S2, field_48, 0x48);
struct Unk_d248e0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_Local58_0, field_48, 0x48);
struct Unk_d248e0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d248e0_S5, field_48, 0x48);
bool Unk_d237f0(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
bool Unk_d24210(void*);
bool Unk_d24a40(void*, void*, u64);

// 0x7100d236b0
bool Unk_d236b0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    bool v0;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            v0 = true;
            return v0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d236b0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d236b0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d236b0_Local50_0* l1;
    Unk_d236b0_Local50 l0 = reinterpret_cast<Unk_d236b0_Local50 (*)(void*)>(
        (*reinterpret_cast<Unk_d236b0_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d236b0_Local50_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p5;
    bool r2 = Unk_d237f0(&l1, a1);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d236b0_Local50_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d236b0_Local50_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d236b0_Local50_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_d236b0_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    v0 = r2;
    return v0;
}

// 0x7100d240d0
bool Unk_d240d0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    bool v0;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            v0 = true;
            return v0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d240d0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d240d0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d240d0_Local48_0* l1;
    Unk_d240d0_Local48 l0 = reinterpret_cast<Unk_d240d0_Local48 (*)(void*)>(
        (*reinterpret_cast<Unk_d240d0_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d240d0_Local48_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p5;
    bool r2 = Unk_d24210(&l1);
    Unk_d240d0_Local48_0* p6 = l1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d240d0_Local48_0_48*>(&p6->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d240d0_Local48_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d240d0_Local48_0_48*>(&p7->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_d240d0_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    v0 = r2;
    return v0;
}

// 0x7100d248e0
bool Unk_d248e0(void* a0, void* a1, u64 a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    bool v0;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            v0 = false;
            return v0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d248e0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                *self) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d248e0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d248e0_Local58_0* l1;
    Unk_d248e0_Local58 l0 = reinterpret_cast<Unk_d248e0_Local58 (*)(void*)>(
        (*reinterpret_cast<Unk_d248e0_S3**>(reinterpret_cast<u8*>(p4) - 0x50))->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50);
    Unk_d248e0_Local58_0* p5 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p5;
    bool r2 = Unk_d24a40(&l1, a1, a2);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d248e0_Local58_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d248e0_Local58_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d248e0_Local58_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_d248e0_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    v0 = r2;
    return v0;
}

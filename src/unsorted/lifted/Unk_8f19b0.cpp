// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_23a0e68;
struct Unk_67bdc0;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_e83b20;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_8f19b0_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f19b0_Self_1b0_2e8;
struct Unk_8f19b0_Self_1b0 {
    u8 _0[0x2e8];
    Unk_8f19b0_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8f19b0_Self_1b0, field_2e8, 0x2e8);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_8f19b0_Self {
    u8 _0[0x1b0];
    Unk_8f19b0_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f19b0_Self, field_1b0, 0x1b0);
struct Unk_8f19b0_Self_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f19b0_Self_1b0_2e8, field_48, 0x48);
struct Unk_8f1a90_Self_10_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f1a90_Self_10_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f1a90_Self_10_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f1a90_Self_198 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_198, field_58, 0x58);
struct Unk_8f1a90_Self_10_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f1a90_Self_1b0 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_1b0, field_58, 0x58);
struct Unk_8f1a90_Self_10_1b0;
struct Unk_8f1a90_Self_10_430;
struct Unk_8f1a90_Self_10 {
    u8 _0[0x1b0];
    Unk_8f1a90_Self_10_1b0* field_1b0;
    u8 _1b8[0x278];
    Unk_8f1a90_Self_10_430* field_430;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10, field_430, 0x430);
struct Unk_8f1a90_Self_158;
struct Unk_8f1a90_Self {
    u8 _0[0x10];
    Unk_8f1a90_Self_10* field_10;
    u8 _18[0x98];
    u64 field_b0;
    u8 _b8[0x88];
    void* field_140;
    u8 _148[0x10];
    Unk_8f1a90_Self_158* field_158;
    u8 _160[0x38];
    Unk_8f1a90_Self_198* field_198;
    void* field_1a0;
    u8 _1a8[0x1];
    u8 field_1a9;
    u8 _1aa[0x6];
    Unk_8f1a90_Self_1b0* field_1b0;
    u8 field_1b8[0x8];
    u32 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_1a9, 0x1a9);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self, field_1c0, 0x1c0);
struct Unk_8f1a90_Self_10_1b0_2e0;
struct Unk_8f1a90_Self_10_1b0_2e8;
struct Unk_8f1a90_Self_10_1b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_8f1a90_Self_10_1b0_2e0* field_2e0;
    Unk_8f1a90_Self_10_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_1b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_1b0, field_2e8, 0x2e8);
struct Unk_8f1a90_Self_158 {
    u8 _0[0xf0];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_158, field_f0, 0xf0);
struct Unk_8f1a90_Self_10_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_1b0_2e8, field_48, 0x48);
struct Unk_8f1a90_Self_10_1b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_1b0_2e0, field_48, 0x48);
struct Unk_8f1a90_Self_10_430 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f1a90_Self_10_430, field_48, 0x48);
struct Unk_8f2470_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2470_Self_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2470_Self_1b0_2e0;
struct Unk_8f2470_Self_1b0_2e8;
struct Unk_8f2470_Self_1b0 {
    u8 _0[0x2e0];
    Unk_8f2470_Self_1b0_2e0* field_2e0;
    Unk_8f2470_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8f2470_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8f2470_Self_1b0, field_2e8, 0x2e8);
struct Unk_8f2470_Self {
    u8 _0[0x1b0];
    Unk_8f2470_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f2470_Self, field_1b0, 0x1b0);
struct Unk_8f2470_Self_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2470_Self_1b0_2e8, field_48, 0x48);
struct Unk_8f2470_Self_1b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2470_Self_1b0_2e0, field_48, 0x48);
struct Unk_8f2570_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2570_Self_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f2570_Self_1b0_2e0;
struct Unk_8f2570_Self_1b0_2e8;
struct Unk_8f2570_Self_1b0 {
    u8 _0[0x2e0];
    Unk_8f2570_Self_1b0_2e0* field_2e0;
    Unk_8f2570_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8f2570_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8f2570_Self_1b0, field_2e8, 0x2e8);
struct Unk_8f2570_Self {
    u8 _0[0x1b0];
    Unk_8f2570_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8f2570_Self, field_1b0, 0x1b0);
struct Unk_8f2570_Self_1b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2570_Self_1b0_2e8, field_48, 0x48);
struct Unk_8f2570_Self_1b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f2570_Self_1b0_2e0, field_48, 0x48);
struct Unk_8f3040_Self_1d0;
struct Unk_23bd448_0 {
    virtual ~Unk_23bd448_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_23bd448 : Unk_23bd448_0 {
    ~Unk_23bd448();
    u8 _8[0x1c8];
    Unk_8f3040_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_23bd448, field_1d0, 0x1d0);
struct Unk_8f3040_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f3040_Self_1d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f3040_Self_1d0, field_48, 0x48);
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_2778990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_14d5c00(void*, u32, void*, u32, u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_1313580(void*, u32, void*);
void Unk_8f2ea0(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x71008f19b0
void Unk_8f19b0(void* a0, const u64& a1, Unk_239a418_Ref<Unk_239a418> a2, const u64& a3, u32 a4) {
    Unk_8f19b0_Self* self = static_cast<Unk_8f19b0_Self*>(a0);
    Unk_8f19b0_Self_1b0_2e8* p0 = self->field_1b0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f19b0_Self_1b0_2e8_48*>(&p0->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>((&a2)->field_0), const_cast<u64*>(&a3),
                   reinterpret_cast<Unk_239a418*>(p0));
        Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self), const_cast<u64*>(&a1),
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p0)), a4);
        reinterpret_cast<Unk_8f19b0_Self_1b0_2e8_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_67d450(static_cast<Unk_239a418*>((&a2)->field_0), const_cast<u64*>(&a3), nullptr);
    Unk_e83b20_call(reinterpret_cast<const Unk_e83b20*>(self), const_cast<u64*>(&a1),
                    Unk_67bdb0_getField58(nullptr), a4);
}

// 0x71008f1a90
void Unk_8f1a90(void* a0) {
    Unk_8f1a90_Self* self = static_cast<Unk_8f1a90_Self*>(a0);
    Unk_8f1a90_Self_10* p0 = self->field_10;
    Unk_8f1a90_Self_10_1b0* p1 = p0->field_1b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f1a90_Self_10_1b0_48*>(&p1->field_48)->vf2();
    }
    if (Unk_67bdc0_getField7a(static_cast<const Unk_67bdc0*>(self->field_140)) != 0) {
        u64 v0 = self->field_b0;
        if (v0 != 0xcbf29ce484222645 && v0 != 0) {
            u32 v1 = self->field_158->field_f0;
            Unk_8f1a90_Self_10_1b0_2e8* p2 = p1->field_2e8;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e8_48*>(&p2->field_48)->vf2();
                Unk_67be10_call(reinterpret_cast<Unk_67be10*>(p2),
                                static_cast<const Unk_67be10_arg1*>(self->field_140));
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e8_48*>(&p2->field_48)->vf3();
            } else {
                Unk_67be10_call(nullptr, static_cast<const Unk_67be10_arg1*>(self->field_140));
            }
            Unk_8f1a90_Self_10_1b0_2e0* p3 = p1->field_2e0;
            if (p3 == nullptr) {
                Unk_1315b90(nullptr, 0, v1, 4, 0, 1);
            } else {
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e0_48*>(&p3->field_48)->vf2();
                Unk_1315b90(p3, 0, v1, 4, 0, 1);
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e0_48*>(&p3->field_48)->vf3();
            }
            Unk_8f1a90_Self_10_1b0_2e0* p4 = p1->field_2e0;
            if (p4 == nullptr) {
                Unk_1315b90(nullptr, 1, self->field_1c0, 4, 0, 1);
            } else {
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e0_48*>(&p4->field_48)->vf2();
                Unk_1315b90(p4, 1, self->field_1c0, 4, 0, 1);
                reinterpret_cast<Unk_8f1a90_Self_10_1b0_2e0_48*>(&p4->field_48)->vf3();
            }
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p1),
                        reinterpret_cast<u64>(&self->field_b0), 0xa);
        }
    }
    if (self->field_158->field_f0 == 0 && self->field_1a9 == 0) {
        if (self->field_198 != nullptr) {
            void* p5 = self->field_1a0;
            if (p5 != nullptr) {
                Unk_8f1a90_Self_10_430* p6 = p0->field_430;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_8f1a90_Self_10_430_48*>(&p6->field_48)->vf2();
                    Unk_14d5c00(p6, 6, self->field_1a0, 0, 0);
                    Unk_8f1a90_Self_198* p7 = self->field_198;
                    p7->field_58 |= 1;
                    reinterpret_cast<Unk_8f1a90_Self_10_430_48*>(&p6->field_48)->vf3();
                } else {
                    Unk_14d5c00(nullptr, 6, p5, 0, 0);
                    Unk_8f1a90_Self_198* p8 = self->field_198;
                    p8->field_58 |= 1;
                }
            }
        }
        if (self->field_1b0 != nullptr) {
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(self->field_1b8),
                       6.0f);
            Unk_8f1a90_Self_1b0* p9 = self->field_1b0;
            p9->field_58 |= 1;
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8f1a90_Self_10_1b0_48*>(&p1->field_48)->vf3();
}

// 0x71008f2470
void Unk_8f2470(void* a0, u64 a1, void* a2, u32 a3, void* a4) {
    Unk_8f2470_Self* self = static_cast<Unk_8f2470_Self*>(a0);
    Unk_8f2470_Self_1b0_2e8* p0 = self->field_1b0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f2470_Self_1b0_2e8_48*>(&p0->field_48)->vf2();
        Unk_67be10_call(reinterpret_cast<Unk_67be10*>(p0), static_cast<const Unk_67be10_arg1*>(a2));
        reinterpret_cast<Unk_8f2470_Self_1b0_2e8_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67be10_call(nullptr, static_cast<const Unk_67be10_arg1*>(a2));
    }
    Unk_8f2470_Self_1b0_2e0* p1 = self->field_1b0->field_2e0;
    if (p1 == nullptr) {
        Unk_1313580(nullptr, a3, a4);
    } else {
        reinterpret_cast<Unk_8f2470_Self_1b0_2e0_48*>(&p1->field_48)->vf2();
        Unk_1313580(p1, a3, a4);
        reinterpret_cast<Unk_8f2470_Self_1b0_2e0_48*>(&p1->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}

// 0x71008f2570
void Unk_8f2570(void* a0, u64 a1, void* a2, u32 a3, u32 a4) {
    Unk_8f2570_Self* self = static_cast<Unk_8f2570_Self*>(a0);
    Unk_8f2570_Self_1b0_2e8* p0 = self->field_1b0->field_2e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f2570_Self_1b0_2e8_48*>(&p0->field_48)->vf2();
        Unk_67be10_call(reinterpret_cast<Unk_67be10*>(p0), static_cast<const Unk_67be10_arg1*>(a2));
        reinterpret_cast<Unk_8f2570_Self_1b0_2e8_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67be10_call(nullptr, static_cast<const Unk_67be10_arg1*>(a2));
    }
    Unk_8f2570_Self_1b0_2e0* p1 = self->field_1b0->field_2e0;
    if (p1 == nullptr) {
        Unk_1315b90(nullptr, a3, a4, 3, 0, 1);
    } else {
        reinterpret_cast<Unk_8f2570_Self_1b0_2e0_48*>(&p1->field_48)->vf2();
        Unk_1315b90(p1, a3, a4, 3, 0, 1);
        reinterpret_cast<Unk_8f2570_Self_1b0_2e0_48*>(&p1->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}

// 0x71008f3040
Unk_23bd448::~Unk_23bd448() {
    Unk_8f3040_Self_1d0* p0 = field_1d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f3040_Self_1d0_48*>(&p0->field_48)->vf3();
        field_1d0 = nullptr;
    }
    Unk_8f2ea0(this);
}

// 0x71008f3180
Unk_14aad40_Result* Unk_8f3180(void* a0, void* a1) {
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(a0), *static_cast<u64*>(a1));
    Unk_239a418_Type* p0 = Unk_2778990::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

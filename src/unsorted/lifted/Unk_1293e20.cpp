// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_1263990;
struct Unk_2427f68_30;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_1293e20_Self_68;
struct Unk_1293e20_Self {
    u64 _0[0xd];
    Unk_1293e20_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x18];
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1293e20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1293e20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1293e20_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1293e20_Self, field_98, 0x98);
struct Unk_1293e20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1293e20_Self_68 {
    u64 _0[0xc];
    Unk_1293e20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1293e20_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
struct Unk_12951a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12951a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Self_60_60, field_68, 0x68);
struct Unk_2427f68 {
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>&);
    void* Unk_1263300();
    void Unk_12630d0(const u64&);
    void Unk_1263640();
};
struct Unk_12951a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12951a0_Local38_0;
struct Unk_12951a0_Local38 {
    Unk_12951a0_Local38() {}
    Unk_12951a0_Local38(const Unk_12951a0_Local38&);
    Unk_12951a0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Local38, field_0, 0x0);
struct Unk_12951a0_Self_60;
struct Unk_12951a0_Self_68;
struct Unk_12951a0_Self {
    u64 _0[0xc];
    Unk_12951a0_Self_60* field_60;
    Unk_12951a0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12951a0_Self, field_68, 0x68);
struct Unk_12951a0_Self_68 {
    u64 _0[0xc];
    Unk_12951a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Self_68, field_60, 0x60);
struct Unk_12951a0_Self_60 {
    u64 _0[0xc];
    Unk_12951a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Self_60, field_60, 0x60);
struct Unk_12951a0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12951a0_Local38_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_125a100_Self;
void Unk_125b350(Unk_125a100_Self*, u32);
struct Unk_125a100_Self;
void Unk_125a100(Unk_125a100_Self*, u32, u32);
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
Unk_12951a0_Local38 Unk_e7eb10(u64, u32);
void Unk_1313580(void*, u32, void*);
void Unk_1263990_setField190(Unk_1263990*, f32);

// 0x7101293e20
void Unk_1293e20(void* a0, u32 a1) {
    Unk_1293e20_Self* self = static_cast<Unk_1293e20_Self*>(a0);
    self->field_78 = a1;
    if (a1 != 1) {
        if (a1 != 0) {
            return;
        }
        Unk_1293e20_Self_68* p0 = self->field_68;
        void* p2;
        if (p0 != nullptr) {
            Unk_1293e20_Self_68_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r0 = p1->vf0();
                void* r1 = Unk_2427960::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1))) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<u8*>(p1) - 0x50;
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(p2), 0);
        Unk_1293e20_Self_68* p3 = self->field_68;
        void* p4;
        if (p3 == nullptr) {
            p4 = nullptr;
        } else {
            Unk_1293e20_Self_68_60* p5 = p3->field_60;
            if (p5 != nullptr) {
                void* r2 = p5->vf0();
                void* r3 = Unk_2427960::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                static_cast<Unk_239a418_Type*>(r3))) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<u8*>(p5) - 0x50;
                }
            } else {
                p4 = nullptr;
            }
        }
        Unk_125a100(reinterpret_cast<Unk_125a100_Self*>(p4), self->field_94, self->field_98);
        return;
    }
    Unk_1293e20_Self_68* p6 = self->field_68;
    void* p8;
    if (p6 != nullptr) {
        Unk_1293e20_Self_68_60* p7 = p6->field_60;
        if (p7 != nullptr) {
            void* r4 = p7->vf0();
            void* r5 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                            static_cast<Unk_239a418_Type*>(r5))) {
                p8 = nullptr;
            } else {
                p8 = reinterpret_cast<u8*>(p7) - 0x50;
            }
        } else {
            p8 = nullptr;
        }
    } else {
        p8 = nullptr;
    }
    Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(p8), 1);
}

// 0x71012951a0
Unk_12951a0_Local38_0* Unk_12951a0(void* a0, void* a1) {
    Unk_12951a0_Self* self = static_cast<Unk_12951a0_Self*>(a0);
    Unk_12951a0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_12951a0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_2427960::Unk_GetType()))) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<u8*>(p1) - 0x50;
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p2));
    Unk_12951a0_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r1;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_12951a0_Local38 l0 = Unk_e7eb10(p3->field_68, 1);
    r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
    Unk_1313580(r0->Unk_1263300(), 0, a1);
    Unk_1263990_setField190(reinterpret_cast<Unk_1263990*>(r0), 1.5f);
    u64 l1;
    l1 = 0xd66b5b90b816f3f1;
    r0->Unk_12630d0(*&l1);
    r0->Unk_1263640();
    Unk_12951a0_Local38_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_12951a0_Local38_0_48*>(&p7->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_12951a0_Local38_0*>(r2);
    }
    return p7;
}

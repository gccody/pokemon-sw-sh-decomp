// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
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
struct Unk_91d1a0_Self_70;
struct Unk_91d1a0_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_91d1a0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_91d1a0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_91d1a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_91d1a0_Self_60;
struct Unk_23be300;
struct Unk_91d1a0_Self {
    u8 _0[0x60];
    Unk_91d1a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_91d1a0_Self_70* field_70;
    u8 _78[0x18];
    u32 field_90;
    u8 _94[0x4];
    Unk_23be300* field_98;
};
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_91d1a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23be300 {};
struct Unk_91d1a0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_91d1a0_Local40_18* vf3();
};
struct Unk_91d1a0_Self_60 {
    u8 _0[0x60];
    Unk_91d1a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self_60, field_60, 0x60);
struct Unk_91d1a0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91d1a0_Self_70, field_48, 0x48);
struct Unk_91d1a0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91d1a0_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_91d2f0_Self_68_60_2f0 {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60_2f0, field_54, 0x54);
struct Unk_91d2f0_Self_68;
struct Unk_91d2f0_Self {
    u8 _0[0x68];
    Unk_91d2f0_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    void* field_88;
    u32 field_90;
    u8 _94[0x4];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self, field_98, 0x98);
struct Unk_91d2f0_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x1e8];
    u32 field_1f0;
    u8 _1f4[0x4];
    u32 field_1f8;
    u8 _1fc[0x10];
    u32 field_20c;
    u8 _210[0xa];
    u8 field_21a;
    u8 _21b[0x1];
    u8 field_21c;
    u8 _21d[0x1e];
    bool field_23b;
    u8 _23c[0xb4];
    Unk_91d2f0_Self_68_60_2f0* field_2f0;
    u8 field_2f8;
    u8 _2f9[0x77];
    void* field_370;
};
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_21a, 0x21a);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_23b, 0x23b);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68_60, field_370, 0x370);
struct Unk_91d2f0_Self_68 {
    u8 _0[0x60];
    Unk_91d2f0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_91d2f0_Self_68, field_60, 0x60);
struct Unk_23bdd98 {
    static void* Unk_GetType();
};
bool Unk_eb6530(void*);
bool Unk_8ebc90(void*);
void Unk_909170(void*, void*);

// 0x710091d1a0
Unk_91d1a0_Local40_18* Unk_91d1a0(void* a0) {
    Unk_91d1a0_Self* self = static_cast<Unk_91d1a0_Self*>(a0);
    Unk_d0c0_String l0("select_item");
    Unk_91d1a0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_91d1a0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_91d1a0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_91d1a0_Self_70*>(0x8915fa1480256b77);
    l0.field_8 = reinterpret_cast<u64>("View_SelectAction");
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_23be300* r1 = p5->Unk_a7bb80<Unk_23be300>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_91d1a0_Local40_18* p6 = l0.field_18;
    Unk_91d1a0_Local40_18* p7;
    if (p6 != nullptr) {
        Unk_91d1a0_Local40_18* r2 =
            reinterpret_cast<Unk_91d1a0_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
        p7 = r2;
    } else {
        p7 = p6;
    }
    self->field_98 = r1;
    self->field_90 = 0;
    return p7;
}

// 0x710091d2f0
bool Unk_91d2f0(void* a0) {
    Unk_91d2f0_Self* self = static_cast<Unk_91d2f0_Self*>(a0);
    Unk_91d2f0_Self_68* p0 = self->field_68;
    Unk_91d2f0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_91d2f0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bdd98::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_91d2f0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = self->field_90;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return false;
            }
            self->field_90 = 1;
        }
        if (Unk_eb6530(self->field_98)) {
            return false;
        }
        u8 v1 = self->field_80;
        p2->field_1f8 = 0;
        p2->field_1f0 = v1 != 0 ? 2 : 1;
        p2->field_21a = v1;
        u32 v2 = self->field_84;
        void* p3 = p2->field_370;
        p2->field_20c = v2;
        p2->field_21c = static_cast<u8*>(p3)[0x1f38] ^ 1;
        p2->field_23b = Unk_8ebc90(p3);
        Unk_909170(p2, self->field_88);
        p2->field_2f8 = 1;
        self->field_90 = 2;
        return false;
    }
    Unk_91d2f0_Self_68_60_2f0* p4 = p2->field_2f0;
    if (p4 != nullptr) {
        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
            return false;
        }
    }
    self->field_90 = 0;
    return true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_239f910_Base;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_7c2da0;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
struct Unk_e807f0;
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
struct Unk_23de600 {
    Unk_23de600(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u64 _0[0xbb];
    bool field_5d8;
    u8 _5d9[0x3f];
    bool field_618;
    u8 _619[0x33];
    u32 field_64c;
};
PKMN_OFFSET_ASSERT(Unk_23de600, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23de600, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23de600, field_64c, 0x64c);
struct Unk_e585d0_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e585d0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e585d0_S0, field_4, 0x4);
struct Unk_23f2328_0 {
    virtual ~Unk_23f2328_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23f2328_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f2328_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f2328 : Unk_23f2328_0, Unk_23f2328_48, Unk_23f2328_50 {
    ~Unk_23f2328();
    Unk_23f2328() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_23f27e0 : Unk_23daca0 {
    ~Unk_23f27e0();
    Unk_23f27e0();
    u8 _20[0x8];
    u8 field_28[0x70];
    u64 field_98;
    u8 field_a0[0x18];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23f27e0, field_1e0, 0x1e0);
struct Unk_23f2820 {
    Unk_23f2820();
};
struct Unk_e5fa80_Self_60;
struct Unk_e5fa80_Self_68;
struct Unk_e5fa80_Self_70;
struct Unk_23f2b90;
struct Unk_23f2cf0;
struct Unk_23f6118;
struct Unk_e5fa80_Self {
    u64 _0[0xc];
    Unk_e5fa80_Self_60* field_60;
    Unk_e5fa80_Self_68* field_68;
    Unk_e5fa80_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    Unk_23f2b90* field_80;
    Unk_23f2cf0* field_88;
    Unk_23f6118* field_90;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self, field_90, 0x90);
struct Unk_e5fa80_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_e5fa80_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_e5fa80_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_e5fa80_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_e5fa80_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_e5fa80_Self_80_618;
struct Unk_23f2b90 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x360];
    Unk_e5fa80_Self_80_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23f2b90, field_618, 0x618);
struct Unk_e5fa80_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f2cf0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f2cf0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f2cf0, field_2b0, 0x2b0);
struct Unk_e5fa80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_e5fa80_Self_80_618 {
    u8 _0[0x141];
    u8 field_141;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self_80_618, field_141, 0x141);
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_e5fa80_Self_60 {
    u64 _0[0xc];
    Unk_e5fa80_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self_60, field_60, 0x60);
struct Unk_e5fa80_Self_68 {
    u64 _0[0xc];
    Unk_e5fa80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self_68, field_60, 0x60);
struct Unk_e5fa80_S0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x38];
    u32 field_b8;
    u32 field_bc;
    u8 _c0[0x408];
    u8 field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e5fa80_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e5fa80_S0, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_e5fa80_S0, field_4c8, 0x4c8);
struct Unk_e5fa80_S1 {
    u64 field_0;
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e5fa80_S1, field_c, 0xc);
struct Unk_e5fa80_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Self_70, field_48, 0x48);
struct Unk_e5fa80_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5fa80_Local60_18, field_48, 0x48);
struct Unk_23f2880 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_e609f0_S2 {
    virtual void vf0();
};
struct Unk_e609f0_S3;
struct Unk_e609f0_S1 {
    u64 _0[0x1];
    Unk_e609f0_S2* field_8;
    Unk_e609f0_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_e609f0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e609f0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e609f0_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e609f0_S1, field_20, 0x20);
struct Unk_e609f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e609f0_S0 {
    u64 _0[0x16];
    u32 field_b0;
    u8 _b4[0x4];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_e609f0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e609f0_S0, field_b8, 0xb8);
void Unk_7c2da0_set(Unk_7c2da0*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e664c0(void*, u64, u32, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e65130(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_eb7730(u64);
extern Unk_5cfad0_Literal Unk_23f2850 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23f6100;
bool Unk_7c2db0(void*, u32);
extern void* Unk_27e0220;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_23f27e0*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7100e585d0
void Unk_e585d0(void* a0, void* a1, void* a2, void* a3) {
    s32* p3_ = static_cast<s32*>(a3);
    Unk_e585d0_S0* p0 = reinterpret_cast<Unk_e585d0_S0*>(reinterpret_cast<u64>(p3_) - *p3_);
    void* p1;
    if (p0->field_0 < 5) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_4;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3_) + static_cast<u64>(v0));
            p1 = reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2);
        } else {
            p1 = nullptr;
        }
    }
    new (a0) Unk_23de600(static_cast<Unk_239a418_Allocator*>(a1),
                         *static_cast<Unk_ccb8c0_Field78*>(a2), static_cast<const Unk_Table*>(p1));
    new (a0) Unk_23f2328;
    static_cast<Unk_23de600*>(a0)->field_618 = false;
    static_cast<Unk_23de600*>(a0)->field_5d8 = false;
    static_cast<Unk_23de600*>(a0)->field_64c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x644) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x63c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x634) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x61c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x62c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23de600*>(a0)) + 0x624) = 0;
}

// 0x7100e5e030
Unk_23f27e0::Unk_23f27e0() : Unk_23daca0() {
    new (reinterpret_cast<Unk_23f2820*>(field_28)) Unk_23f2820();
    void* p1 = field_a0;
    field_98 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1d8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1e0));
}

// 0x7100e5fa80
void Unk_e5fa80(void* a0) {
    Unk_e5fa80_Self* self = static_cast<Unk_e5fa80_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("FieldMenuState");
    Unk_e5fa80_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e5fa80_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_e5fa80_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_e5fa80_Self_60* p2 = self->field_60;
    Unk_e5fa80_Self_60_60* p3 = p2->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_e5fa80_Self_70*>(0x4d1f62836dfe4439);
    l0.field_8 = "FieldMenuView";
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_23f2b90* r1 = p7->Unk_a7bb80<Unk_23f2b90>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_e5fa80_Local60_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e5fa80_Local60_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_e5fa80_Self_60* p9 = self->field_60;
    self->field_80 = r1;
    Unk_e5fa80_Self_60_60* p10 = p9->field_60;
    Unk_239a418_Type* r2 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r2;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_e5fa80_Self_70*>(0x77deb19384bc5fc4);
    l0.field_8 = "FieldMenuRotomView";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    Unk_23f2cf0* r3 = p14->Unk_a7bb80<Unk_23f2cf0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_e5fa80_Local60_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_e5fa80_Local60_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_e5fa80_Self_68* p16 = self->field_68;
    self->field_88 = r3;
    Unk_e5fa80_S0* p18;
    if (p16 != nullptr) {
        Unk_e5fa80_Self_68_60* p17 = p16->field_60;
        if (p17 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p17->vf0()), Unk_23f2880::Unk_GetType())) {
            p18 = nullptr;
        } else {
            p18 = reinterpret_cast<Unk_e5fa80_S0*>(reinterpret_cast<u8*>(p17) - 0x50);
        }
    } else {
        p18 = nullptr;
    }
    u32 v0 = p18->field_b8;
    if (v0 != 0) {
        Unk_23f2cf0* p19 = self->field_88;
        l0.field_0 = reinterpret_cast<Unk_e5fa80_Self_70*>(0x80a8e808288e407);
        void* p20 = p19->field_2b0;
        void* p21 = p19->field_100;
        Unk_14aad40_Result* r4 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p20), *reinterpret_cast<u64*>(&l0));
        u8 v1 = r4->field_58;
        r4->field_58 = v1 | 1;
        Unk_e833a0(static_cast<Unk_23f4760*>(p21), "anime_fade_in");
        u32 v2 = p18->field_bc;
        void* p22 = p18->field_78;
        Unk_e5fa80_S1* p23 = &static_cast<Unk_e5fa80_S1*>(p22)[v2];
        u64 v3 = p23->field_0;
        u32 v4 = p23->field_c;
        Unk_23f2cf0* p24 = self->field_88;
        u32 v6;
        if (v4 == 7) {
            u8 v5 = p18->field_4c8;
            v6 = v5 != 0 ? 2 : 1;
        } else {
            v6 = 1;
        }
        Unk_e664c0(p24, v3, v6, reinterpret_cast<void*>(0x69a2ca6dba693817));
    }
    Unk_23f2cf0* p25 = self->field_88;
    l0.field_0 = reinterpret_cast<Unk_e5fa80_Self_70*>(0xb3b0f3cfce17c1a2);
    void* p26 = p25->field_2b0;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p26), *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = false;
    Unk_23f2b90* p27 = self->field_80;
    Unk_e5fa80_Self_80_618* p28 = p27->field_618;
    p28->field_141 = 1;
    Unk_23f2b90* p29 = self->field_80;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(p29), false);
    Unk_23f2b90* p30 = self->field_80;
    Unk_e65130(p30);
    new (&l0) Unk_d0c0_String((&Unk_23f2850)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_e5fa80_Local60_18* p31 = l0.field_18;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_e5fa80_Local60_18_48*>(&p31->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_23f2b90* p32 = self->field_80;
    l0.field_0 = reinterpret_cast<Unk_e5fa80_Self_70*>(0x80a8e808288e407);
    void* p33 = p32->field_2b0;
    void* p34 = p32->field_100;
    Unk_14aad40_Result* r5 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p33), *reinterpret_cast<u64*>(&l0));
    u8 v7 = r5->field_58;
    r5->field_58 = v7 | 1;
    Unk_e833a0(static_cast<Unk_23f4760*>(p34), "anime_fade_in");
    Unk_e5fa80_Self_60* p35 = self->field_60;
    Unk_e5fa80_Self_60_60* p36 = p35->field_60;
    Unk_239a418_Type* r6 = p36->vf0();
    Unk_239a418_Type* p37 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p38 = r6;
    for (;;) {
        if (p38 == p37) {
            break;
        }
        Unk_239a418_Type* p39 = p38->field_0;
        p38 = p39;
    }
    Unk_a7bb80_Views* p40 = p36->field_4f8;
    new (&l0) Unk_d0c0_String((&Unk_23f6100)->Unk_5cfad0());
    self->field_90 = p40->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_e5fa80_Local60_18* p41 = l0.field_18;
    if (p41 != nullptr) {
        reinterpret_cast<Unk_e5fa80_Local60_18_48*>(&p41->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_23f6118* p42 = self->field_90;
    Unk_eb7730(reinterpret_cast<u64>(p42));
}

// 0x7100e609f0
bool Unk_e609f0(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_e609f0_S0* p0 =
            reinterpret_cast<Unk_e609f0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_b8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xc0, 0)) != 0) {
                u32 v2 = p0->field_b0;
                if (v2 >= 3) {
                    abort();
                }
                Unk_e609f0_S1* p1 = reinterpret_cast<Unk_e609f0_S1*>(static_cast<u8*>(Unk_27e0220) +
                                                                     (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_b8 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}

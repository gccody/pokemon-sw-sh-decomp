// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_136b780;
struct Unk_239a418;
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
struct Unk_b6f8c0 {
    void Unk_b6ff20(s32);
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f08550_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f08550_Self_68;
struct Unk_f08550_Self_78;
struct Unk_f08550_Self {
    u8 _0[0x68];
    Unk_f08550_Self_68* field_68;
    u8 _70[0x8];
    Unk_f08550_Self_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f08550_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f08550_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f08550_Self, field_80, 0x80);
struct Unk_f08550_Self_78 {
    u8 _0[0x5cc];
    u32 field_5cc;
    u64 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f08550_Self_78, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f08550_Self_78, field_5d0, 0x5d0);
struct Unk_f08550_Self_68 {
    u8 _0[0x60];
    Unk_f08550_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f08550_Self_68, field_60, 0x60);
struct Unk_23f9b50 {
    static void* Unk_GetType();
};
struct Unk_f09450_Self_70;
struct Unk_f09450_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f09450_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f09450_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f09450_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09450_Self_60;
struct Unk_23fafb8;
struct Unk_f09450_Self {
    u8 _0[0x60];
    Unk_f09450_Self_60* field_60;
    u8 _68[0x8];
    Unk_f09450_Self_70* field_70;
    Unk_23fafb8* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f09450_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f09450_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f09450_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f09450_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_f09450_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f09450_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fafb8 {};
struct Unk_f09450_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09450_Self_60 {
    u8 _0[0x60];
    Unk_f09450_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f09450_Self_60, field_60, 0x60);
struct Unk_f09450_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09450_Self_70, field_48, 0x48);
struct Unk_f09450_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09450_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f09f60_Self_88;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f09f60_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_f09f60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09f60_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09f60_Self_88, field_48, 0x48);
struct Unk_23faa00_0 {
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
    u8 _8[0x40];
};
struct Unk_23faa00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23faa00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23faa00 : Unk_23faa00_0, Unk_23faa00_48, Unk_23faa00_50 {
    void vf0();
    Unk_23faa00() {}
};
struct Unk_f16990_Result;
struct Unk_f16990_Self_0_68_60_38;
struct Unk_f16990_Self_0_68_60 {
    virtual Unk_f16990_Result* vf0();
    u8 _8[0x30];
    Unk_f16990_Self_0_68_60_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68_60, field_38, 0x38);
struct Unk_f16990_Self_0_68_60_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f16990_Self_0_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f16990_Self_0_68 {
    u8 _0[0x60];
    Unk_f16990_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68, field_60, 0x60);
struct Unk_f16990_Self_0_98 {
    u8 _0[0x40];
    Unk_f16990_Self_0_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_98, field_40, 0x40);
struct Unk_f16990_Self_0_1d8 {
    u8 _0[0x158];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_1d8, field_158, 0x158);
struct Unk_f16990_Self_0 {
    u8 _0[0x68];
    Unk_f16990_Self_0_68* field_68;
    u8 _70[0x28];
    Unk_f16990_Self_0_98* field_98;
    u8 _a0[0x138];
    Unk_f16990_Self_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0, field_1d8, 0x1d8);
struct Unk_f16990_Result {
    Unk_f16990_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Result, field_0, 0x0);
struct Unk_f16990_Self_0_68_60_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f16990_Self_0_68_60_38, field_48, 0x48);
Unk_b6f8c0* Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_effcc0(void*, u64);
void Unk_f0c0f0(void*);
struct Unk_027e0f70 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1313580(void*, u32, void*);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
u32 Unk_764b40(Unk_239a418*);

// 0x7100effdb0
void Unk_effdb0(u64) {
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
        Unk_b6f8c0* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
        r0->Unk_b6ff20(7);
        r0->Unk_b6ff20(0xa);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_b6f8c0* r1 = Unk_136b780_getField60Ptr(nullptr);
    r1->Unk_b6ff20(7);
    r1->Unk_b6ff20(0xa);
}

// 0x7100f08550
bool Unk_f08550(void* a0) {
    Unk_f08550_Self* self = static_cast<Unk_f08550_Self*>(a0);
    Unk_f08550_Self_78* p0 = self->field_78;
    u32 v0 = p0->field_5cc;
    u32 v2;
    if (v0 != 2) {
        if (v0 != 1) {
            return false;
        }
        u64 v1 = p0->field_5d0;
        Unk_f08550_Self_68* p1 = self->field_68;
        void* p3;
        if (p1 != nullptr) {
            Unk_f08550_Self_68_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23f9b50::Unk_GetType();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                               static_cast<Unk_239a418_Type*>(r1))) {
                    p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    Unk_effcc0(p3, v1);
                    v2 = 1;
                    self->field_80 = v2;
                    return true;
                }
            }
        }
        p3 = nullptr;
        Unk_effcc0(p3, v1);
        v2 = 1;
    } else {
        v2 = v0;
    }
    self->field_80 = v2;
    return true;
}

// 0x7100f09450
void Unk_f09450(void* a0) {
    Unk_f09450_Self* self = static_cast<Unk_f09450_Self*>(a0);
    Unk_d0c0_String l0("State_LangSelect_Top");
    Unk_f09450_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09450_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    self->field_80 = 0;
    Unk_f09450_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_f09450_Self_70*>(0xb6f70a2e11117c7d);
    l0.field_8 = reinterpret_cast<u64>("LangSelect");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fafb8* r1 = p5->Unk_a7bb80<Unk_23fafb8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f09450_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f09450_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_f0c0f0(r1);
}

// 0x7100f09f60
void Unk_f09f60(void* a0) {
    new (a0) Unk_23faa00;
    reinterpret_cast<Unk_13a4f20*>(static_cast<Unk_23f43c8*>(a0)->field_90)->~Unk_13a4f20();
    Unk_f09f60_Self_88* p0 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09f60_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100f16990
void Unk_f16990(void* a0) {
    Unk_f16990_Self_0** self = static_cast<Unk_f16990_Self_0**>(a0);
    Unk_f16990_Self_0* p0 = *self;
    Unk_f16990_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_f16990_Result* r0 = p1->vf0();
    Unk_f16990_Result* r1 = reinterpret_cast<Unk_f16990_Result*>(Unk_027e0f70::Unk_GetType());
    Unk_f16990_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_f16990_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_f16990_Self_0_68_60_38* p4 = p1->field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f16990_Self_0_68_60_38_48*>(&p4->field_48)->vf2();
    }
    Unk_1313580(p4, 0, p0->field_98->field_40->vf10(p0->field_1d8->field_158));
    Unk_1315b90(p4, 1,
                Unk_764b40(static_cast<Unk_239a418*>(
                    p0->field_98->field_40->vf10(p0->field_1d8->field_158))),
                3, 0, 1);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f16990_Self_0_68_60_38_48*>(&p4->field_48)->vf3();
}

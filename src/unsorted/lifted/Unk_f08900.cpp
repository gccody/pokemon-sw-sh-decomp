// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_67bdc0;
struct Unk_67bde0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f08900_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432540 {
    void Unk_136b500(Unk_67bde0*);
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_f08900_Self_80;
struct Unk_f08900_Self {
    u8 _0[0x78];
    void* field_78;
    Unk_f08900_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f08900_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f08900_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f08900_Self, field_88, 0x88);
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_2432540* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f08900_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f08900_Self_80, field_48, 0x48);
struct Unk_f08df0_Self_70;
struct Unk_f08df0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f08df0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f08df0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f08df0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f08df0_Self_60;
struct Unk_f08df0_Self_68;
struct Unk_23fafb8;
struct Unk_23fb0b8;
struct Unk_f08df0_Self {
    u8 _0[0x60];
    Unk_f08df0_Self_60* field_60;
    Unk_f08df0_Self_68* field_68;
    Unk_f08df0_Self_70* field_70;
    Unk_23fafb8* field_78;
    Unk_23fb0b8* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f08df0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f08df0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f08df0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f08df0_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_f08df0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fafb8 {};
struct Unk_f08df0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fb0b8 {};
struct Unk_f08df0_Result3;
struct Unk_f08df0_Self_68_60 {
    virtual Unk_f08df0_Result3* vf0();
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self_68_60, field_10, 0x10);
struct Unk_f08df0_Self_60 {
    u8 _0[0x60];
    Unk_f08df0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self_60, field_60, 0x60);
struct Unk_f08df0_Self_68 {
    u8 _0[0x60];
    Unk_f08df0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self_68, field_60, 0x60);
struct Unk_f08df0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Self_70, field_48, 0x48);
struct Unk_f08df0_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Local50_18, field_48, 0x48);
struct Unk_f08df0_Result3 {
    Unk_f08df0_Result3* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f08df0_Result3, field_0, 0x0);
struct Unk_23f9b50 {
    static Unk_f08df0_Result3* Unk_GetType();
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
struct Unk_f09fc0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f09fc0_S0* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_f09fc0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09fc0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09fc0_S0, field_48, 0x48);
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
struct Unk_f16b40_Result;
struct Unk_f16b40_Self_0_68_60_38;
struct Unk_f16b40_Self_0_68_60 {
    virtual Unk_f16b40_Result* vf0();
    u8 _8[0x30];
    Unk_f16b40_Self_0_68_60_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0_68_60, field_38, 0x38);
struct Unk_f16b40_Self_0_68_60_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f16b40_Self_0_98_40 {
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
struct Unk_f16b40_Self_0_68 {
    u8 _0[0x60];
    Unk_f16b40_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0_68, field_60, 0x60);
struct Unk_f16b40_Self_0_98 {
    u8 _0[0x40];
    Unk_f16b40_Self_0_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0_98, field_40, 0x40);
struct Unk_f16b40_Self_0_1d8 {
    u8 _0[0x158];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0_1d8, field_158, 0x158);
struct Unk_f16b40_Self_0;
struct Unk_f16b40_Self {
    Unk_f16b40_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f16b40_Self, field_8, 0x8);
struct Unk_f16b40_Self_0 {
    u8 _0[0x68];
    Unk_f16b40_Self_0_68* field_68;
    u8 _70[0x28];
    Unk_f16b40_Self_0_98* field_98;
    u8 _a0[0x138];
    Unk_f16b40_Self_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0, field_1d8, 0x1d8);
struct Unk_f16b40_Result {
    Unk_f16b40_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Result, field_0, 0x0);
struct Unk_f16b40_Self_0_68_60_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f16b40_Self_0_68_60_38, field_48, 0x48);
bool Unk_e76980(void*);
struct Unk_239a418;
// A counted reference, passed by value: the caller releases it.
template <class T>
struct Unk_239a418_Ref {
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_Count(ptr)->vf2();
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_Count(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    static Unk_f08900_Self_80_48* Unk_Count(T* ptr) {
        return reinterpret_cast<Unk_f08900_Self_80_48*>(reinterpret_cast<u8*>(ptr) + 0x48);
    }
    T* m_ptr;
};
u64 Unk_e76a30(void*, Unk_239a418_Ref<Unk_239a418>);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f0ca00(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_f16b40_Result* Unk_f0e420();
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);

// 0x7100f08900
bool Unk_f08900(void* a0) {
    Unk_f08900_Self* self = static_cast<Unk_f08900_Self*>(a0);
    if (!Unk_e76980(self->field_78)) {
        return false;
    }
    Unk_2432540* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    u64 r0 =
        Unk_e76a30(self->field_78,
                   Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(self->field_80)));
    u32 v0;
    if ((r0 & 0x180000000) == 0x100000000 &&
        Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(self->field_80)) != 0) {
        p0->Unk_136b500(reinterpret_cast<Unk_67bde0*>(self->field_80));
        v0 = 1;
    } else {
        v0 = 2;
    }
    self->field_88 = v0;
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x7100f08df0
void Unk_f08df0(void* a0) {
    Unk_f08df0_Self* self = static_cast<Unk_f08df0_Self*>(a0);
    Unk_d0c0_String l0("State_FromLsToHs");
    Unk_f08df0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f08df0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f08df0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_f08df0_Self_70*>(0xb6f70a2e11117c7d);
    l0.field_8 = reinterpret_cast<u64>("LangSelect");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fafb8* r1 = p5->Unk_a7bb80<Unk_23fafb8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f08df0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f08df0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r1), 1);
    l0.field_0 = reinterpret_cast<Unk_f08df0_Self_70*>(0x918ca6a85eaf2748);
    l0.field_8 = reinterpret_cast<u64>("PlayerSelect");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_23fb0b8* r2 = p5->Unk_a7bb80<Unk_23fb0b8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f08df0_Local50_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f08df0_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r2;
    Unk_f08df0_Self_68_60* p8 = self->field_68->field_60;
    Unk_f08df0_Result3* r3 = p8->vf0();
    Unk_f08df0_Result3* r4 = Unk_23f9b50::Unk_GetType();
    Unk_f08df0_Result3* p9 = r3;
    for (;;) {
        if (p9 == r4) {
            break;
        }
        Unk_f08df0_Result3* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_f0ca00(r2, p8->field_10);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
}

// 0x7100f09fc0
void Unk_f09fc0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23faa00;
    reinterpret_cast<Unk_13a4f20*>(self->field_90)->~Unk_13a4f20();
    Unk_f09fc0_S0* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09fc0_S1*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}

// 0x7100f16b40
void Unk_f16b40(void* a0) {
    Unk_f16b40_Self* self = static_cast<Unk_f16b40_Self*>(a0);
    Unk_f16b40_Self_0* p0 = self->field_0;
    Unk_f16b40_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_f16b40_Result* r0 = p1->vf0();
    Unk_f16b40_Result* r1 = Unk_f0e420();
    Unk_f16b40_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_f16b40_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_f16b40_Self_0_68_60_38* p4 = p1->field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f16b40_Self_0_68_60_38_48*>(&p4->field_48)->vf2();
    }
    Unk_1313580(p4, 0, p0->field_98->field_40->vf10(p0->field_1d8->field_158));
    Unk_1314fd0(p4, 1, self->field_8);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f16b40_Self_0_68_60_38_48*>(&p4->field_48)->vf3();
}

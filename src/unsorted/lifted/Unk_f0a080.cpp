// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f0a080_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f0a080_S0* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_f0a080_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0a080_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0a080_S0, field_48, 0x48);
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
struct Unk_f16dd0_Result;
struct Unk_f16dd0_Self_0_68_60_38;
struct Unk_f16dd0_Self_0_68_60 {
    virtual Unk_f16dd0_Result* vf0();
    u8 _8[0x30];
    Unk_f16dd0_Self_0_68_60_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0_68_60, field_38, 0x38);
struct Unk_f16dd0_Self_0_68_60_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f16dd0_Self_0_98_40 {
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
struct Unk_f16dd0_Self_0_68 {
    u8 _0[0x60];
    Unk_f16dd0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0_68, field_60, 0x60);
struct Unk_f16dd0_Self_0_98 {
    u8 _0[0x40];
    Unk_f16dd0_Self_0_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0_98, field_40, 0x40);
struct Unk_f16dd0_Self_0_1d8 {
    u8 _0[0x158];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0_1d8, field_158, 0x158);
struct Unk_f16dd0_Self_0;
struct Unk_f16dd0_Self {
    Unk_f16dd0_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self, field_8, 0x8);
struct Unk_f16dd0_Self_0 {
    u8 _0[0x68];
    Unk_f16dd0_Self_0_68* field_68;
    u8 _70[0x28];
    Unk_f16dd0_Self_0_98* field_98;
    u8 _a0[0x138];
    Unk_f16dd0_Self_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0, field_1d8, 0x1d8);
struct Unk_f16dd0_Result {
    Unk_f16dd0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Result, field_0, 0x0);
struct Unk_f16dd0_Self_0_68_60_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f16dd0_Self_0_68_60_38, field_48, 0x48);
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_23f4318 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// 0x7100f0e420: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_027e0f70 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }
};
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);

// 0x7100f0a080
void Unk_f0a080(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23faa00;
    reinterpret_cast<Unk_13a4f20*>(self->field_90)->~Unk_13a4f20();
    Unk_f0a080_S0* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0a080_S1*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}

// 0x7100f16dd0
void Unk_f16dd0(void* a0) {
    Unk_f16dd0_Self* self = static_cast<Unk_f16dd0_Self*>(a0);
    Unk_f16dd0_Self_0* p0 = self->field_0;
    Unk_f16dd0_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_f16dd0_Result* r0 = p1->vf0();
    Unk_f16dd0_Result* r1 = reinterpret_cast<Unk_f16dd0_Result*>(Unk_027e0f70::Unk_GetType());
    Unk_f16dd0_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_f16dd0_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_f16dd0_Self_0_68_60_38* p4 = p1->field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f16dd0_Self_0_68_60_38_48*>(&p4->field_48)->vf2();
    }
    Unk_1313580(p4, 0, p0->field_98->field_40->vf10(p0->field_1d8->field_158));
    Unk_1314fd0(p4, 1, self->field_8);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f16dd0_Self_0_68_60_38_48*>(&p4->field_48)->vf3();
}

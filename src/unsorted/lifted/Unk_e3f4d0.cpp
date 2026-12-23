// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_e3f4d0_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_e3f4d0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23f18e8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23f18e8();
    u64 field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_e3f4d0_Self_8* field_80;
    u64 field_88;
    u8 _90[0x20];
    u64 field_b0;
    u8 _b8[0x8];
    Unk_e3f4d0_Self_8* field_c0;
    u64 field_c8;
    u8 _d0[0x20];
    u64 field_f0;
    u8 _f8[0x8];
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u8 _118[0x8];
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f18e8, field_120, 0x120);
struct Unk_e3f4d0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_23f5ec8_0 {
    virtual ~Unk_23f5ec8_0();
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
    u8 _8[0x40];
};
struct Unk_23f5ec8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5ec8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5ec8 : Unk_23f5ec8_0, Unk_23f5ec8_48, Unk_23f5ec8_50 {
    ~Unk_23f5ec8();
    Unk_23f5ec8();
    u8 _58[0x28];
};
struct Unk_23f1b08 : Unk_23f5ec8 {
    ~Unk_23f1b08();
    Unk_23f1b08();
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f1b08, field_80, 0x80);
struct Unk_27e0ac0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23d9770 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_e40470_Element;
void Unk_e40470(void*, void*, u64, Unk_e40470_Element*, u64, void*);

// 0x7100e3f4d0
Unk_23f18e8::Unk_23f18e8() : Unk_239a418() {
    Unk_e3f4d0_Self_8* p0 = field_8;
    field_70 = false;
    field_60 = 0;
    field_68 = 0;
    field_78 = 0;
    field_80 = p0;
    field_108 = 0;
    field_110 = 0;
    void* p1 = &field_c0;
    field_b0 = 0;
    field_f0 = 0;
    field_100 = 0;
    field_88 = 0x1fffffffffffffff;
    field_c0 = p0;
    field_c8 = 0x1fffffffffffffff;
    Unk_e40470(p1, p0->vf2(0x10, 8), 2,
               reinterpret_cast<Unk_e40470_Element*>(field_100 + (field_108 << 3)), 0, nullptr);
    field_120 = 0;
}

// 0x7100e41340
Unk_23f1b08::Unk_23f1b08() : Unk_23f5ec8() {
    field_80 = 0;
}

// 0x7100e41990
Unk_239a418_Type* Unk_27e0ac0::Unk_GetType() {
    return Unk_23d9770::Unk_GetType();
}

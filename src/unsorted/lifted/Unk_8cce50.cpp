// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_27d17f8_Data_40_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d17f8_Data_38;
struct Unk_27d17f8_Data_40;
struct Unk_27d17f8_Data {
    u64 field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x18];
    Unk_27d17f8_Data_38* field_38;
    Unk_27d17f8_Data_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_40, 0x40);
struct Unk_27d17f8_Data_40_60;
struct Unk_27d17f8_Data_40 {
    u8 _0[0x60];
    Unk_27d17f8_Data_40_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_40, field_60, 0x60);
struct Unk_27d17f8_Data_40_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_40_60, field_48, 0x48);
struct Unk_27d17f8_Data_38_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d17f8_Data_38_60;
struct Unk_27d17f8_Data_38 {
    u8 _0[0x60];
    Unk_27d17f8_Data_38_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_38, field_60, 0x60);
struct Unk_27d17f8_Data_38_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_38_60, field_48, 0x48);
u32 Unk_8cc7b0(u32);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void Unk_1313580(void*, u32, void*);
u32 Unk_7cb490(u8);
void Unk_8cb080(u8, u8);
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cce50
void Unk_8cce50(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_8cc7b0(a1);
    void* p0 = Unk_27d17f8.field_8;
    if (p0 != nullptr) {
        void* r1 = Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(a1));
        void* r2 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r1));
        void* p1 = Unk_27d17f8.field_10;
        Unk_1313580(p1, 0, r2);
    }
    u64 v0 = Unk_27d17f8.field_0;
    if (v0 != 0) {
        u32 r3 = Unk_7cb490(static_cast<u8>(a1));
        Unk_8cb080(0xa, static_cast<u8>(r3));
    }
    Unk_27d17f8_Data_40* p2 = Unk_27d17f8.field_40;
    u32 v1 = r0 + (a2 << 2);
    Unk_27d17f8_Data_40_60* p3 = p2->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_40_60_48*>(&p3->field_48)->vf2();
        void* p4 = Unk_27d17f8.field_18;
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p3), static_cast<u16>(v1),
                   reinterpret_cast<Unk_239a418*>(p4));
        reinterpret_cast<Unk_27d17f8_Data_40_60_48*>(&p3->field_48)->vf3();
    } else {
        void* p5 = Unk_27d17f8.field_18;
        Unk_67d080(nullptr, static_cast<u16>(v1), reinterpret_cast<Unk_239a418*>(p5));
    }
    void* p6 = Unk_27d17f8.field_10;
    void* p7 = Unk_27d17f8.field_18;
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p6), a0, *reinterpret_cast<Unk_239a418*>(p7));
}

// 0x71008ccf40
void Unk_8ccf40(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_8cc7b0(a1);
    void* p0 = Unk_27d17f8.field_8;
    if (p0 != nullptr) {
        void* r1 = Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(a1));
        void* r2 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r1));
        void* p1 = Unk_27d17f8.field_10;
        Unk_1313580(p1, 0, r2);
    }
    u64 v0 = Unk_27d17f8.field_0;
    if (v0 != 0) {
        u32 r3 = Unk_7cb490(static_cast<u8>(a1));
        Unk_8cb080(0xa, static_cast<u8>(r3));
    }
    Unk_27d17f8_Data_38* p2 = Unk_27d17f8.field_38;
    u32 v1 = r0 + (a2 << 2);
    Unk_27d17f8_Data_38_60* p3 = p2->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_38_60_48*>(&p3->field_48)->vf2();
        void* p4 = Unk_27d17f8.field_18;
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p3), static_cast<u16>(v1),
                   reinterpret_cast<Unk_239a418*>(p4));
        reinterpret_cast<Unk_27d17f8_Data_38_60_48*>(&p3->field_48)->vf3();
    } else {
        void* p5 = Unk_27d17f8.field_18;
        Unk_67d080(nullptr, static_cast<u16>(v1), reinterpret_cast<Unk_239a418*>(p5));
    }
    void* p6 = Unk_27d17f8.field_10;
    void* p7 = Unk_27d17f8.field_18;
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p6), a0, *reinterpret_cast<Unk_239a418*>(p7));
}

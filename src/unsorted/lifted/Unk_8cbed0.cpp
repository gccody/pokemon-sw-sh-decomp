// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_27d17f8_Data_30_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8cbed0_Arg2 {
    u32 field_0;
    u32 field_4;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8cbed0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8cbed0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8cbed0_Arg2, field_8, 0x8);
struct Unk_27d17f8_Data_30;
struct Unk_27d17f8_Data {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x10];
    Unk_27d17f8_Data_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_30, 0x30);
struct Unk_27d17f8_Data_30_60;
struct Unk_27d17f8_Data_30 {
    u64 _0[0xc];
    Unk_27d17f8_Data_30_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30, field_60, 0x60);
struct Unk_27d17f8_Data_30_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_30_60, field_48, 0x48);
u32 Unk_7cb490(u8);
void* Unk_7ef330_getField60(const Unk_7ef330*);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void Unk_1313580(void*, u32, void*);
void Unk_8cb080(u8, u8);
u32 Unk_8cc7b0(u32);
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_27d17f8_Data Unk_27d17f8;

// 0x71008cbed0
void Unk_8cbed0(void* a0, u32 a1, void* a2) {
    Unk_8cbed0_Arg2* p2_ = static_cast<Unk_8cbed0_Arg2*>(a2);
    u32 v0 = p2_->field_0;
    u32 v1 = p2_->field_4;
    s32 v2 = p2_->field_8;
    u32 r0 = Unk_7cb490(static_cast<u8>(v0));
    u32 v3 = (v2 == 2 ? 0x1c : v2 > 2 ? 0x38 : 0) + a1;
    void* p0 = Unk_27d17f8.field_8;
    if (p0 != nullptr) {
        void* r1 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(
            Unk_7ed220(static_cast<Unk_7ecc90_Con*>(p0), static_cast<u8>(v0))));
        void* p1 = Unk_27d17f8.field_10;
        Unk_1313580(p1, 0, r1);
    }
    Unk_8cb080(0xa, static_cast<u8>(r0));
    u32 v4 = ((v1 << 2) + 0x3fc & 0x3fc) + static_cast<u16>(v3);
    u32 r2 = Unk_8cc7b0(v0);
    Unk_27d17f8_Data_30* p2 = Unk_27d17f8.field_30;
    Unk_27d17f8_Data_30_60* p3 = p2->field_60;
    u32 v5 = v4 + r2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p3->field_48)->vf2();
        void* p4 = Unk_27d17f8.field_18;
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p3), static_cast<u16>(v5),
                   reinterpret_cast<Unk_239a418*>(p4));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p3->field_48)->vf3();
        }
        void* p5 = Unk_27d17f8.field_10;
        void* p6 = Unk_27d17f8.field_18;
        Unk_1311c60_call(static_cast<Unk_1311c60*>(p5), a0, *reinterpret_cast<Unk_239a418*>(p6));
        return;
    }
    void* p7 = Unk_27d17f8.field_18;
    Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p3), static_cast<u16>(v5),
               reinterpret_cast<Unk_239a418*>(p7));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_30_60_48*>(&p3->field_48)->vf3();
    }
    void* p8 = Unk_27d17f8.field_10;
    void* p9 = Unk_27d17f8.field_18;
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p8), a0, *reinterpret_cast<Unk_239a418*>(p9));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_7c56e0;
struct Unk_7ecc90_Con;
struct Unk_7ef330;
struct Unk_27d17f8_Data_28_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d17f8_Data_28;
struct Unk_27d17f8_Data_48;
struct Unk_27d17f8_Data {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    u8 _20[0x8];
    Unk_27d17f8_Data_28* field_28;
    u8 _30[0x18];
    Unk_27d17f8_Data_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data, field_48, 0x48);
struct Unk_27d17f8_Data_28_60;
struct Unk_27d17f8_Data_28 {
    u8 _0[0x60];
    Unk_27d17f8_Data_28_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28, field_60, 0x60);
struct Unk_27d17f8_Data_28_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_28_60, field_48, 0x48);
struct Unk_27d17f8_Data_48_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d17f8_Data_48_60;
struct Unk_27d17f8_Data_48 {
    u8 _0[0x60];
    Unk_27d17f8_Data_48_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_48, field_60, 0x60);
struct Unk_27d17f8_Data_48_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27d17f8_Data_48_60, field_48, 0x48);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void* Unk_7ef330_getField60(const Unk_7ef330*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u8 Unk_7cc000(void*, u8);
void Unk_1313fa0(void*, u32, void*, u32);
void Unk_1313e50(void*, u32, void*);
extern Unk_27d17f8_Data Unk_27d17f8;
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x71008caec0
void Unk_8caec0(u32 a0, u32 a1) {
    void* r0 = Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(
        Unk_7ed220(static_cast<Unk_7ecc90_Con*>(Unk_27d17f8.field_8), static_cast<u8>(a0))));
    bool r1 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_27d17f8.field_0), 0x4000);
    if (r1 && Unk_7cc000(Unk_27d17f8.field_0, static_cast<u8>(a0)) == 1) {
        void* p0 = Unk_27d17f8.field_10;
        u32 v0 = static_cast<u8>(a1);
        Unk_27d17f8_Data_28_60* p1 = Unk_27d17f8.field_28->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_27d17f8_Data_28_60_48*>(&p1->field_48)->vf2();
            Unk_1313fa0(p0, v0, p1, 0x16b);
            reinterpret_cast<Unk_27d17f8_Data_28_60_48*>(&p1->field_48)->vf3();
            return;
        }
        Unk_1313fa0(p0, v0, nullptr, 0x16b);
        return;
    }
    Unk_1313e50(Unk_27d17f8.field_10, static_cast<u8>(a1), r0);
}

// 0x71008cd330
void Unk_8cd330(void* a0, u32 a1) {
    Unk_27d17f8_Data_48_60* p0 = Unk_27d17f8.field_48->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27d17f8_Data_48_60_48*>(&p0->field_48)->vf2();
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0), a1,
                   reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
        reinterpret_cast<Unk_27d17f8_Data_48_60_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67d080(nullptr, a1, reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
    }
    Unk_1311c60_call(static_cast<Unk_1311c60*>(Unk_27d17f8.field_10), a0,
                     *reinterpret_cast<Unk_239a418*>(Unk_27d17f8.field_18));
}

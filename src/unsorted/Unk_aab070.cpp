// Scope: common
#include <types.h>
struct Unk_136b580;
struct Unk_136b590;
struct Unk_240b460;
struct Unk_23a0e68;
struct Unk_1061a40_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_aab070_Local48_0;
struct Unk_aab070_Local48 {
    Unk_aab070_Local48() {}
    Unk_aab070_Local48(const Unk_aab070_Local48&);
    Unk_aab070_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_aab070_Local48, field_0, 0x0);
struct Unk_2432540 {
    void Unk_136b530(u16*);
};
struct Unk_aab070_Local64 {
    u16 field_0;
    u8 _2[0x1a];
};
PKMN_OFFSET_ASSERT(Unk_aab070_Local64, field_0, 0x0);
struct Unk_aab070_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aab070_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aab070_Local48_0 {
    u64 _0[0x1];
    Unk_2432540* field_8;
    u8 _10[0x18];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_aab070_Local48_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_aab070_Local48_0, field_28, 0x28);
struct Unk_aab070_Self_2b0;
struct Unk_aab070_Self {
    u64 _0[0x56];
    Unk_aab070_Self_2b0* field_2b0;
    u8 _2b8[0x380];
    void* field_638;
};
PKMN_OFFSET_ASSERT(Unk_aab070_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_aab070_Self, field_638, 0x638);
struct Unk_aab070_Self_2b0_2e0;
struct Unk_aab070_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_aab070_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_aab070_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aab070_Self_2b0, field_2e0, 0x2e0);
struct Unk_aab070_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aab070_Self_2b0_2e0, field_48, 0x48);
Unk_aab070_Local48 Unk_1052c20(Unk_240b460*);
Unk_1061a40_Return Unk_1061a40(u64, u64);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
u8 Unk_136b580_getField105(const Unk_136b580*);
class Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
u8 Unk_136b590_getField107(const Unk_136b590*);
extern void* Unk_27f0358;
extern u64 Unk_27d1048;

// 0x7100aab070
bool Unk_aab070(void* a0, u32 a1) {
    Unk_aab070_Self* self = static_cast<Unk_aab070_Self*>(a0);
    Unk_aab070_Local48 l0 = Unk_1052c20(static_cast<Unk_240b460*>(Unk_27f0358));
    Unk_aab070_Local48_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_1061a40_Return r0 = Unk_1061a40(Unk_27d1048, p0->field_28);
        if ((r0.field_0 | r0.field_8) != 0) {
            u16 l1[13];
            l0.field_0->field_8->Unk_136b530(reinterpret_cast<u16*>(l1));
            Unk_67be60_call(static_cast<Unk_23a0e68*>(self->field_638),
                            reinterpret_cast<const u16*>(l1));
            Unk_aab070_Self_2b0* p1 = self->field_2b0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_aab070_Self_2b0_48*>(&p1->field_48)->vf2();
            }
            Unk_aab070_Self_2b0_2e0* p2 = p1->field_2e0;
            bool v0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_aab070_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
                v0 = false;
            } else {
                v0 = true;
            }
            Unk_2432540* p3 = l0.field_0->field_8;
            void* p4 = self->field_638;
            u8 r1 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(p3));
            Unk_1314a80(
                p2, a1, *reinterpret_cast<Unk_239a418*>(p4), r1,
                Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(l0.field_0->field_8)));
            if (!v0) {
                reinterpret_cast<Unk_aab070_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
            }
            reinterpret_cast<Unk_aab070_Self_2b0_48*>(&p1->field_48)->vf3();
            return true;
        }
    }
    return false;
}

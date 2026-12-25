// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_10759c0;
struct Unk_1076260;
struct Unk_1078410;
struct Unk_e51bf0;
struct Unk_b2d590_Local320 {
    float32x4_t field_0;
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_b2d590_Local320, field_1e0, 0x1e0);
struct Unk_b2d590_Locale0 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_b2d590_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b2d590_Locale0, field_10, 0x10);
struct Unk_27e0700_Data_0 {
    u64 _0[0x6a];
    u8 field_350;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_350, 0x350);
struct Unk_1078410_Result {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_10, 0x10);
void Unk_e51bf0_setField1c8(Unk_e51bf0*, u8);
Unk_b2d590_Local320 Unk_1064a20(void*);
Unk_1078410_Result* Unk_1078410_getFielde0Ptr(Unk_1078410*);
extern "C" void* memcpy(void*, const void*, unsigned long);
float32x4_t Unk_10759a0(void*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
void Unk_1076180(void*, u8, void*, f32);
f32 Unk_10759c0_getField20(const Unk_10759c0*);
struct Unk_1063fe0_Self;
struct Unk_1075f10_Value;
void Unk_1064370(Unk_1063fe0_Self*, const Unk_1075f10_Value&);
extern void* Unk_27e0708;
extern void* Unk_24ba5b8;
extern Unk_27e0700_Data_0* Unk_27e0700;

// 0x7100b2d590
void Unk_b2d590() {
    void* p0 = Unk_27e0708;
    if (p0 != nullptr) {
        Unk_e51bf0_setField1c8(static_cast<Unk_e51bf0*>(p0), 3);
    }
    void* p1 = Unk_24ba5b8;
    if (p1 == nullptr) {
        return;
    }
    Unk_27e0700_Data_0* p2 = Unk_27e0700;
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_350 == 0) {
        return;
    }
    Unk_b2d590_Locale0 l1;
    Unk_b2d590_Local320 l0 = Unk_1064a20(p1);
    Unk_1078410_Result* r0 = Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(&l0));
    l1.field_0 = 0;
    bool v0;
    if (r0->field_0 != 0) {
        memcpy(l1.field_10, reinterpret_cast<const void*>(r0->field_10), 0xa0);
        l1.field_0 = 1;
        v0 = true;
    } else {
        v0 = false;
    }
    if (l0.field_1e0 != 0) {
        l0.field_1e0 = 0;
    }
    if (l0.field_190 != 0) {
        l0.field_190 = 0;
    }
    if (l0.field_e0 != 0) {
        l0.field_e0 = 0;
    }
    if (l0.field_90 != 0) {
        if (l0.field_98 != 0) {
            l0.field_98 = 0;
        }
        l0.field_90 = 0;
    }
    if (l0.field_60 != 0) {
        l0.field_60 = 0;
    }
    if (l0.field_4c != 0) {
        l0.field_4c = 0;
    }
    if (l0.field_28 != 0) {
        l0.field_28 = 0;
    }
    if (l0.field_18 != 0) {
        l0.field_18 = 0;
    }
    if (l0.field_10 != 0) {
        l0.field_10 = 0;
    }
    if (!v0) {
        return;
    }
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 3, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 3, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    l0.field_0 =
        Unk_10759a0(Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)));
    Unk_1076180(l1.field_10, 3, &l0,
                Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
                    Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(l1.field_10)))));
    Unk_1064370(static_cast<Unk_1063fe0_Self*>(p1),
                reinterpret_cast<const Unk_1075f10_Value&>(l1.field_10));
    if (l1.field_0 == 0) {
        return;
    }
    l1.field_0 = 0;
}

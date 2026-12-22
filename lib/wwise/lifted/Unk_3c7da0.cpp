// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3c7da0_Localc0_0;
struct Unk_3c7da0_Localc0 {
    Unk_3c7da0_Localc0_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0, field_28, 0x28);
struct Unk_3c7da0_Local90 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3c7da0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c7da0_Local90, field_8, 0x8);
struct Unk_3c7da0_Localc0_0 {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3c7da0_Localc0_0, field_50, 0x50);
struct Unk_24df170_Data_0;
struct Unk_24df170_Data {
    Unk_24df170_Data_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df170_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df170_Data, field_8, 0x8);
struct Unk_24df170_Data_0_18 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    f32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_24df170_Data_0_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df170_Data_0_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df170_Data_0_18, field_10, 0x10);
struct Unk_24df170_Data_0 {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24df170_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df170_Data_0, field_18, 0x18);
void Unk_39b910(void*, u32, f32, void*, void*, u32, bool);
Unk_3c7da0_Localc0_0* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
extern Unk_24df170_Data Unk_24df170;
extern void* Unk_24bbbf8;
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003c7da0
void Unk_3c7da0() {
    if (Unk_24df170.field_8 == 0) {
        return;
    }
    Unk_24df170_Data_0* p0 = Unk_24df170.field_0;
    u32 v0 = p0->field_0;
    u32 v1 = v0;
    u32 v2 = v0;
    f32 v3 = -3.40282347e+38f;
    Unk_24df170_Data_0_18* p1 = reinterpret_cast<Unk_24df170_Data_0_18*>(p0->field_18);
    Unk_3c7da0_Local90 l1;
    Unk_3c7da0_Localc0 l0;
    u32 v4;
    f32 v11;
    for (;;) {
        f32 v5;
        if (v1 == v2) {
            v4 = v2;
            v5 = v3;
        } else {
            void* p2 = Unk_24bbbf8;
            l0.field_28 = 0;
            l1.field_0 = 0x400000000;
            l1.field_8 = false;
            l0.field_8 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0xff;
            l0.field_20 = 0xff;
            l0.field_0 = nullptr;
            Unk_39b910(p2, v1, v3, &l0, &l1, 1, false);
            u32 v6 = p1[-1].field_0;
            v4 = v6;
            v5 = -3.40282347e+38f;
        }
        u64 v7 = p1[-1].field_8;
        f32 v8 = p1[-1].field_10;
        l1.field_0 = 0x400000000;
        l1.field_8 = false;
        Unk_3c7da0_Localc0_0* p3;
        if (v7 != static_cast<u64>(-1)) {
            Unk_3c7da0_Localc0_0* r0 = Unk_397bc0(Unk_24bbbd8, v7);
            p3 = r0;
        } else {
            p3 = nullptr;
        }
        void* p4 = Unk_24bbbf8;
        l0.field_8 = 0;
        l0.field_10 = 0;
        l0.field_18 = 0xff;
        l0.field_20 = 0xff;
        l0.field_28 = 0;
        l0.field_0 = p3;
        Unk_39b910(p4, v4, v8, &l0, &l1, 1, false);
        if (p3 != nullptr) {
            u32 v9 = p3->field_50 - 1;
            p3->field_50 = v9;
            if (v9 == 0) {
                u32 v10 = Unk_237e820;
                p3->vf0();
                Unk_3047c0(v10, p3);
            }
        }
        v11 = v5 > v8 ? v5 : v8;
        if (p1 == &reinterpret_cast<Unk_24df170_Data_0_18*>(Unk_24df170.field_0)[Unk_24df170.field_8]) {
            break;
        }
        u32 v12 = p1->field_0;
        v1 = v4;
        v2 = v12;
        v3 = v11;
        p1 = p1 + 1;
    }
    void* p5 = Unk_24bbbf8;
    l0.field_28 = 0;
    l1.field_0 = 0x400000000;
    l1.field_8 = false;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_0 = nullptr;
    Unk_39b910(p5, v4, v11, &l0, &l1, 1, false);
    Unk_24df170.field_8 = 0;
}

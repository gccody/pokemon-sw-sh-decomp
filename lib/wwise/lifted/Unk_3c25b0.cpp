// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23837d0_Object;
struct Unk_2383c58_Item;
struct Unk_2383c78_Key;
struct Unk_2383c78_User;
struct Unk_2383cc0;
struct Unk_3c25b0_Local58 {
    void* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c25b0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c25b0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c25b0_Local58, field_10, 0x10);
struct Unk_3c25b0_Local68 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3c25b0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c25b0_Local68, field_8, 0x8);
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3045e0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
};
struct Unk_24df148_Data_0_0_20;
struct Unk_24df148_Data_0_0 {
    u64 _0[0x4];
    Unk_24df148_Data_0_0_20* field_20;
    u8 _28[0x48];
    u64 field_70;
    u64 field_78;
    u8 _80[0x2c8];
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0, field_348, 0x348);
struct Unk_3c6930_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3c6930_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c6930_Self, field_8, 0x8);
struct Unk_24df148_Data_0_0_20_10 {
    u32 _0[0x15];
    u8 field_54;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0_20_10, field_54, 0x54);
struct Unk_24df148_Data {
    Unk_24df148_Data_0_0** field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df148_Data, field_8, 0x8);
struct Unk_24df148_Data_0_0_20 {
    u64 _0[0x2];
    Unk_24df148_Data_0_0_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Data_0_0_20, field_10, 0x10);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3c4070(Unk_2383c58_Item*, Unk_2383cc0*, Unk_23837d0_Object*, Unk_2383c78_Key*, Unk_2383c78_User*, u32);
void Unk_3047c0(s32, void*);
void Unk_3c2c30(void*);
void Unk_331150(void*);
extern u64 Unk_24df140;
extern u32 Unk_24bbd68;
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
extern Unk_24df148_Data Unk_24df148;

// 0x71003c25b0
Unk_3045e0_Result* Unk_3c25b0(void* a0, u32 a1, u64 a2) {
    if (a1 == 0) {
        return nullptr;
    }
    if (Unk_24df140 == 0) {
        return nullptr;
    }
    Unk_3c25b0_Local58 l0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_0 = nullptr;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) = __atomic_fetch_add(&Unk_24bbd68, 1, __ATOMIC_ACQ_REL) + 1;
    Unk_3c25b0_Local68 l1;
    l1.field_8 = false;
    l1.field_0 = 0x400000000;
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, a2);
    Unk_3045e0_Result* p0;
    if (r0 != nullptr) {
        Unk_3045e0_Result* r1 = Unk_3045e0(Unk_237e820, 0x78);
        if (r1 != nullptr) {
            Unk_3c4070(reinterpret_cast<Unk_2383c58_Item*>(r1), static_cast<Unk_2383cc0*>(a0), reinterpret_cast<Unk_23837d0_Object*>(r0), reinterpret_cast<Unk_2383c78_Key*>(&l1), reinterpret_cast<Unk_2383c78_User*>(&l0), a1);
        }
        u32 v0 = r0->field_50 - 1;
        r0->field_50 = v0;
        if (v0 == 0) {
            u32 v1 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v1, r0);
        }
        if (r1 != nullptr && r1->vf2() != 1) {
            Unk_3c2c30(r1);
            p0 = nullptr;
        } else {
            p0 = r1;
        }
    } else {
        p0 = nullptr;
    }
    void* p1 = l0.field_0;
    if (p1 == nullptr) {
        return p0;
    }
    Unk_331150(p1);
    return p0;
}

// 0x71003c6930
Unk_24df148_Data_0_0* Unk_3c6930(void* a0) {
    Unk_3c6930_Self* self = static_cast<Unk_3c6930_Self*>(a0);
    u32 v0 = Unk_24df148.field_8;
    Unk_24df148_Data_0_0** p0 = Unk_24df148.field_0;
    u64 v1 = self->field_0;
    u64 v2 = self->field_8;
    Unk_24df148_Data_0_0** p1 = p0;
    while (p1 != &p0[v0]) {
        Unk_24df148_Data_0_0* p2 = *p1;
        if (p2->field_70 == v1 && p2->field_78 == v2 && p2->field_348 != 2) {
            Unk_24df148_Data_0_0_20* p3 = p2->field_20;
            if (p3 == nullptr) {
                return p2;
            }
            if (p3->field_10->field_54 != 0) {
                return p2;
            }
            p1 = p1 + 1;
        } else {
            p1 = p1 + 1;
        }
    }
    return nullptr;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_65dc80;
struct Unk_65e010;
struct Unk_65e0c0;
struct Unk_65ea00;
struct Unk_2900_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u16 field_28;
    u16 field_2a;
    bool field_2c;
    u8 field_2d;
    u8 _2e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_2900_Local70, field_2d, 0x2d);
struct Unk_2900_Result1;
struct Unk_65d800_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2900_Result1* vf2(u32);
};
struct Unk_2900_Result1 {
    u64 field_0;
    u64 field_8;
    u16 field_10;
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_2900_Result1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2900_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2900_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2900_Result1, field_12, 0x12);
struct Unk_2900_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2900_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2900_Arg1, field_20, 0x20);
void* Unk_65ea00_getField8(const Unk_65ea00*);
u64 Unk_65dc90(void*);
u64 Unk_65dc80_get(const Unk_65dc80*);
bool Unk_65e010_get(const Unk_65e010*);
u64 Unk_65dc70(void*);
Unk_65d800_Result* Unk_65d800();
u32 Unk_65e0c0_getField8(const Unk_65e0c0*);
void* Unk_65dd60(void*);

// 0x7100002900
void Unk_2900(void* a0, void* a1) {
    Unk_2900_Arg1* p1_ = static_cast<Unk_2900_Arg1*>(a1);
    void* r0 = Unk_65ea00_getField8(static_cast<const Unk_65ea00*>(a0));
    void* p0 = r0;
    Unk_2900_Local70 l0;
    do {
        memset(&l0.field_18, 0, 0x14);
        l0.field_0 = Unk_65dc90(p0);
        l0.field_8 = Unk_65dc80_get(static_cast<const Unk_65dc80*>(p0));
        l0.field_2c = Unk_65e010_get(static_cast<const Unk_65e010*>(p0));
        l0.field_10 = Unk_65dc70(p0);
        Unk_65d800_Result* r1 = Unk_65d800();
        Unk_2900_Result1* r2 = r1->vf2(Unk_65e0c0_getField8(static_cast<const Unk_65e0c0*>(p0)));
        u32 v1;
        if (r2 != nullptr) {
            l0.field_18 = r2->field_0;
            l0.field_28 = r2->field_10;
            l0.field_20 = r2->field_8;
            u16 v0 = r2->field_12;
            v1 = v0;
        } else {
            memset(&l0.field_18, 0, 0x12);
            v1 = 0;
        }
        l0.field_2a = v1;
        void* r3 = Unk_65dd60(p0);
        l0.field_2d = r3 == p0;
        reinterpret_cast<void (*)(void*, void*)>(p1_->field_0)(p1_->field_20, &l0);
        p0 = r3;
    } while (l0.field_2d == 0);
}

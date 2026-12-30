// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include "unsorted/Unk_12efb40.h"
#include <types.h>

struct Unk_12fe070;
struct Unk_12f6d30_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_24ba5a8_Data_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_70_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efb40_Arg2_18;
struct Unk_12efb40_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12efb40_Arg2_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg2, field_18, 0x18);
struct Unk_12efb40_Arg2_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12efb40_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg1, field_14, 0x14);
struct Unk_24ba5a8_Data_0_70;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xe];
    Unk_24ba5a8_Data_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_70, 0x70);
struct Unk_24ba5a8_Data_0_70_170;
struct Unk_24ba5a8_Data_0_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    Unk_24ba5a8_Data_0_70_170* field_170;
    u8 _178[0x118];
    Unk_24ba5a8_Data_0_70_170* field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_70, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_70, field_290, 0x290);
struct Unk_b79260_Result {
    u64 _0[0x8];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_12efb40_Arg2_18* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b79260_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b79260_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b79260_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b79260_Result, field_58, 0x58);
struct Unk_24ba5a8_Data_0_70_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_70_170, field_48, 0x48);
struct Unk_12efb40_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12efb40_Arg2_18, field_48, 0x48);
struct Unk_27ef230_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27ef230_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ef230_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27ef230_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ef230_Data, field_18, 0x18);
Unk_12f6d30_Return Unk_12f6d30(void*);
struct Unk_b79260_Key {
    u64 field_0;
    u64 field_8;
};
Unk_b79260_Result* Unk_b79260(void*, Unk_b79260_Key);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_12fe070_call(Unk_12fe070*);
extern Unk_27ef230_Data Unk_27ef230 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71012efb40 (Shield 0x71012efb70)
bool Unk_12efb40(Unk_12efb40_Empty, void* a1, void* a2) {
    Unk_12efb40_Arg1* p1_ = static_cast<Unk_12efb40_Arg1*>(a1);
    Unk_12efb40_Arg2* p2_ = static_cast<Unk_12efb40_Arg2*>(a2);
    Unk_12f6d30_Return r0 = Unk_12f6d30(p1_);
    u32 v0 = p1_->field_14;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_70_170* p3;
    Unk_b79260_Result* p4;
    if (v0 == 2) {
        Unk_24ba5a8_Data_0_70* p1 = p0->field_70;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p1->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_70_170* p2 = p1->field_290;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p2->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p1->field_48)->vf3();
        Unk_b79260_Result* r1 = Unk_b79260(p2, Unk_b79260_Key{r0.field_0, r0.field_8});
        if (r1 != nullptr) {
            p3 = p2;
            p4 = r1;
            p2_->field_0 = p4->field_40;
            p2_->field_8 = p4->field_48;
            p2_->field_10 = p4->field_50;
            Unk_12efb40_Arg2_18* p5 = p4->field_58;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_12efb40_Arg2_18_48*>(&p5->field_48)->vf2();
            }
            Unk_12efb40_Arg2_18* p6 = p2_->field_18;
            p2_->field_18 = p5;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_12efb40_Arg2_18_48*>(&p6->field_48)->vf3();
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p3->field_48)->vf3();
            }
            return true;
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p2->field_48)->vf3();
        }
    }
    if (p1_->field_14 != 0) {
        Unk_24ba5a8_Data_0_70* p7 = p0->field_70;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p7->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_70_170* p8 = p7->field_170;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p8->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_70_48*>(&p7->field_48)->vf3();
        Unk_b79260_Result* r2 = Unk_b79260(p8, Unk_b79260_Key{r0.field_0, r0.field_8});
        if (r2 != nullptr) {
            p3 = p8;
            p4 = r2;
            p2_->field_0 = p4->field_40;
            p2_->field_8 = p4->field_48;
            p2_->field_10 = p4->field_50;
            Unk_12efb40_Arg2_18* p9 = p4->field_58;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_12efb40_Arg2_18_48*>(&p9->field_48)->vf2();
            }
            Unk_12efb40_Arg2_18* p10 = p2_->field_18;
            p2_->field_18 = p9;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_12efb40_Arg2_18_48*>(&p10->field_48)->vf3();
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p3->field_48)->vf3();
            }
            return true;
        }
        if (p8 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_70_170_48*>(&p8->field_48)->vf3();
        }
    }
    return false;
}

// 0x71012febc0
void Unk_12febc0() {
    Unk_27ef230.field_0 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_12fe070_call), &Unk_27ef230, &__dso_handle);
    void* p0 = &Unk_27ef230.field_8;
    Unk_27ef230.field_8 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_12fe070_call), p0, &__dso_handle);
    void* p1 = &Unk_27ef230.field_10;
    Unk_27ef230.field_10 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_12fe070_call), p1, &__dso_handle);
    void* p2 = &Unk_27ef230.field_18;
    Unk_27ef230.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_12fe070_call), p2, &__dso_handle);
}

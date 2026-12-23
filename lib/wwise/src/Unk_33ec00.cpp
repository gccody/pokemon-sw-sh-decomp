// Scope: common
#include <types.h>
struct Unk_2382ba8;
struct Unk_35f4e0_Item;
struct Unk_NodeId;
struct Unk_33ec00_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf13();
    virtual void vf14(void*);
    virtual void vf15(void*, void*);
    virtual void vf16(void*);
    virtual void vf17(void*, void*);
    virtual void vf18(void*);
    virtual void vf19(void*, void*);
    u8 _8[0x2c];
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Self, field_34, 0x34);
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_3352a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_33ec00_Arg1_40;
struct Unk_33ec00_Arg1 {
    u64 _0[0x8];
    Unk_33ec00_Arg1_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1, field_40, 0x40);
struct Unk_24bbbd8_Data_0_0 {
    Unk_24bbbd8_Data_0_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbbd8_Data_0_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbbd8_Data_0_0, field_8, 0x8);
struct Unk_24bca48_Data_10;
struct Unk_24bca48_Data {
    u64 _0[0x2];
    Unk_24bca48_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_10, 0x10);
struct Unk_24bca48_Data_10_20;
struct Unk_24bca48_Data_10 {
    u64 _0[0x2];
    Unk_24bca48_Data_10* field_10;
    u8 _18[0x8];
    Unk_24bca48_Data_10_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10, field_20, 0x20);
struct Unk_33ec00_Arg1_40_38;
struct Unk_33ec00_Arg1_40 {
    u64 _0[0x7];
    Unk_33ec00_Arg1_40_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40, field_40, 0x40);
struct Unk_33ec00_Arg1_40_38_18;
struct Unk_33ec00_Arg1_40_38 {
    u64 _0[0x3];
    Unk_33ec00_Arg1_40_38_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40_38, field_18, 0x18);
struct Unk_33ec00_Arg1_40_38_18_20;
struct Unk_33ec00_Arg1_40_38_18 {
    u64 _0[0x4];
    Unk_33ec00_Arg1_40_38_18_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40_38_18, field_20, 0x20);
struct Unk_33ec00_Arg1_40_38_18_20 {
    Unk_33ec00_Arg1_40_38_18_20* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40_38_18_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33ec00_Arg1_40_38_18_20, field_8, 0x8);
struct Unk_24bca48_Data_10_20 {
    Unk_24bca48_Data_10_20* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10_20, field_8, 0x8);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
Unk_3352a0_Result* Unk_3352a0(void*, Unk_NodeId*);
extern Unk_24bbbd8_Data_0_0** Unk_24bbbd8;
extern void* Unk_24bbbb8;
template <class T0> struct Unk_Registered { static Unk_24bca48_Data s_list; };

// 0x710033ec00
bool Unk_33ec00(void* a0, void* a1) {
    Unk_33ec00_Self* self = static_cast<Unk_33ec00_Self*>(a0);
    Unk_33ec00_Arg1* p1_ = static_cast<Unk_33ec00_Arg1*>(a1);
    switch (self->field_34) {
    case 0x702: case 0x902: case 0xb02: case 0xd02: case 0xf02: case 0x3002: {
        Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r0 != nullptr) {
            self->vf16(r0);
            r0->vf3();
        }
        break;
    }
    case 0x703: case 0x903: case 0xb03: case 0xd03: case 0xf03: case 0x3003: {
        Unk_33e810_Result* r1 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r1 != nullptr) {
            self->vf17(r1, p1_->field_40);
            r1->vf3();
        }
        break;
    }
    case 0x704: case 0x904: case 0xb04: case 0xd04: case 0xf04: case 0x3004: {
        if (Unk_24bbbd8 != nullptr) {
            for (Unk_24bbbd8_Data_0_0* p4 = *Unk_24bbbd8; p4 != nullptr; p4 = p4->field_0) {
                Unk_3352a0_Result* r2 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p4->field_8));
                if (r2 != nullptr) {
                    self->vf18(r2);
                    r2->vf3();
                }
            }
        }
        for (Unk_24bca48_Data_10* p7 = Unk_Registered<Unk_2382ba8>::s_list.field_10; p7 != nullptr; p7 = p7->field_10) {
            for (Unk_24bca48_Data_10_20* p9 = p7->field_20; p9 != nullptr; p9 = p9->field_0) {
                Unk_3352a0_Result* r3 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p9->field_8));
                if (r3 != nullptr) {
                    self->vf18(r3);
                    r3->vf3();
                }
            }
        }
        break;
    }
    case 0x705: case 0x905: case 0xb05: case 0xf05: case 0x3005: {
        Unk_33ec00_Arg1_40* p12 = p1_->field_40;
        if (p12->field_40 >= 4) {
            Unk_33ec00_Arg1_40_38_18* p13 = p12->field_38->field_18;
            if (p13 != nullptr) {
                for (Unk_33ec00_Arg1_40_38_18_20* p15 = p13->field_20; p15 != nullptr; p15 = p15->field_0) {
                    Unk_3352a0_Result* r4 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p15->field_8));
                    if (r4 != nullptr) {
                        self->vf19(r4, p1_->field_40);
                        r4->vf3();
                    }
                }
            }
        }
        break;
    }
    case 0x602: case 0x802: case 0xa02: case 0xc02: case 0xe02: case 0x2002: {
        Unk_33e810_Result* r6 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r6 != nullptr) {
            self->vf14(r6);
            r6->vf3();
        }
        break;
    }
    case 0x603: case 0x803: case 0xa03: case 0xc03: case 0xe03: case 0x2003: {
        Unk_33e810_Result* r5 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r5 != nullptr) {
            self->vf15(r5, p1_->field_40);
            r5->vf3();
        }
        break;
    }
    case 0x1402: case 0x1403:
        self->vf17(nullptr, p1_->field_40);
        break;
    case 0x1302: case 0x1303:
        self->vf15(nullptr, p1_->field_40);
        break;
    }
    return true;
}

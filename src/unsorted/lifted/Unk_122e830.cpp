// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_ea8c70_List;
struct Unk_11bd340_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_24ba608_Data_0 {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_1f2f690_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30[0x8];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u8 field_48[0x8];
    u8 field_50[0x8];
    u8 field_58[0x8];
    u8 field_60[0x8];
    u8 field_68[0x8];
    u8 field_70[0x8];
    u8 field_78[0x8];
    u8 field_80[0x8];
    u8 field_88[0x8];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1f2f690_Data, field_90, 0x90);
struct Unk_1231510_Self_58;
struct Unk_1231510_Self_60;
struct Unk_1231510_Self_98;
struct Unk_1231510_Self_220;
struct Unk_1231510_Self_228;
struct Unk_2419350_0 {
    virtual ~Unk_2419350_0() {}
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
    u8 _8[0x40];
};
struct Unk_2419350_48 {
    virtual ~Unk_2419350_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_2419350 : Unk_2419350_0, Unk_2419350_48 {
    inline ~Unk_2419350();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_1231510_Self_58* field_58;
    Unk_1231510_Self_60* field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
    Unk_1231510_Self_98* field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0x170];
    Unk_1231510_Self_220* field_220;
    Unk_1231510_Self_228* field_228;
    u64 field_230;
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_2419350, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2419350, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2419350, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2419350, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2419350, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2419350, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_2419350, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2419350, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2419350, field_238, 0x238);
struct Unk_2424628 : Unk_2419350 {
    ~Unk_2424628();
    static void operator delete(void*) {}
};
struct Unk_1231510_Self_220_c0;
struct Unk_1231510_Self_220_c0_8 {
    Unk_1231510_Self_220_c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c0_8, field_0, 0x0);
struct Unk_1231510_Self_220_c8;
struct Unk_1231510_Self_220_d8;
struct Unk_1231510_Self_220 {
    u64 _0[0xc];
    u8 field_60[0x60];
    Unk_1231510_Self_220_c0* field_c0;
    Unk_1231510_Self_220_c8* field_c8;
    u64 field_d0;
    Unk_1231510_Self_220_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220, field_d8, 0xd8);
struct Unk_1231510_Self_220_c8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_220_c8_10;
struct Unk_1231510_Self_220_c8 {
    Unk_1231510_Self_220_c0* field_0;
    Unk_1231510_Self_220_c8* field_8;
    Unk_1231510_Self_220_c8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8, field_10, 0x10);
struct Unk_1231510_Self_220_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1231510_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1231510_Self_98 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1231510_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1231510_Self_220_c0 {
    u64 _0[0x1];
    Unk_1231510_Self_220_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c0, field_8, 0x8);
struct Unk_1231510_Self_220_c8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_220_c8_10, field_48, 0x48);
struct Unk_1231510_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_60, field_48, 0x48);
struct Unk_1231510_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1231510_Self_58, field_48, 0x48);
struct Unk_2419240 {
    virtual ~Unk_2419240();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2419240() {}
};
struct Unk_2419280 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2419280() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_12317d0_Self_8_3d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12317d0_Self_8;
struct Unk_12317d0_Self {
    void* field_0;
    Unk_12317d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12317d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12317d0_Self, field_8, 0x8);
struct Unk_12317d0_Self_8_3d8;
struct Unk_12317d0_Self_8 {
    u64 _0[0x7b];
    Unk_12317d0_Self_8_3d8* field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_12317d0_Self_8, field_3d8, 0x3d8);
struct Unk_12317d0_Self_8_3d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12317d0_Self_8_3d8, field_48, 0x48);
void Unk_ea7620(void*, void*, void*);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern Unk_1f2f690_Data Unk_1f2f690 __attribute__((visibility("hidden")));
void Unk_ea77b0(void*, u32);
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_1231b50(void*);
extern u64 Unk_27e9fc8;
Unk_11bd340_Return Unk_11bd340(void*, u64);
void* Unk_11bd300(void*, u64);
void Unk_1230660(void*, u64, u64, u64, void*);
void Unk_1230d80(void*, u64);
inline Unk_2419350::~Unk_2419350() {
    Unk_1231510_Self_60* p0 = static_cast<Unk_2424628*>(this)->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1231510_Self_60_48*>(&p0->field_48)->vf3();
        static_cast<Unk_2424628*>(this)->field_60 = nullptr;
    }
    Unk_1231510_Self_58* p1 = static_cast<Unk_2424628*>(this)->field_58;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1231510_Self_58_48*>(&p1->field_48)->vf3();
    static_cast<Unk_2424628*>(this)->field_58 = nullptr;
}

// 0x710122e830
void Unk_122e830(u64, void* a1) {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    Unk_ea7620(p0->field_390, &Unk_1f2f690, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_8, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_10, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_18, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_20, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_28, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_30, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_38, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_40, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_48, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_50, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_58, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_60, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_68, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_70, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_78, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_80, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_88, a1);
    Unk_ea7620(p0->field_390, Unk_1f2f690.field_90, a1);
}

// 0x710122e9a0
void Unk_122e9a0(u64) {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(&Unk_1f2f690)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_8)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_10)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_18)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_20)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_28)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_30)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_38)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_40)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_48)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_50)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_58)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_60)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_68)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_70)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_78)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_80)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_88)));
    Unk_ea77b0(p0->field_390, Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                         reinterpret_cast<const u64*>(Unk_1f2f690.field_90)));
}

// 0x7101231510
Unk_2424628::~Unk_2424628() {
    Unk_1231510_Self_220* p2 = field_220;
    field_220 = nullptr;
    if (p2 != nullptr) {
        Unk_1231510_Self_220_c8* p3 = reinterpret_cast<Unk_1231510_Self_220_c8*>(&p2->field_c0);
        if (p2->field_d0 != 0) {
            Unk_1231510_Self_220_c0* p4 = p2->field_c0;
            Unk_1231510_Self_220_c8* p5 = p2->field_c8;
            p5->field_0->field_8 = p4->field_8;
            p4->field_8->field_0 = p5->field_0;
            p2->field_d0 = 0;
            Unk_1231510_Self_220_c8* p6 = p5;
            while (p6 != p3) {
                Unk_1231510_Self_220_c8* p7 = p6->field_8;
                Unk_1231510_Self_220_c8_10* p8 = p6->field_10;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_1231510_Self_220_c8_10_48*>(&p8->field_48)->vf3();
                    p6->field_10 = nullptr;
                }
                p2->field_d8->vf3(p6, 0x18, 8);
                p6 = p7;
            }
        }
        Unk_1231b50(p2->field_60);
        Unk_1231b50(p2);
        field_228->vf3(p2, field_230, field_238);
    }
    new (reinterpret_cast<u8*>(this) + 0x68) Unk_2419240;
    new (reinterpret_cast<u8*>(this) + 0x90) Unk_2419280;
    Unk_27e9fc8 = 0;
    if (field_a8 != 0) {
        field_98->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_90)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x68) Unk_23daca0;
}

// 0x71012317d0
void Unk_12317d0(void* a0, void* a1, void* a2) {
    Unk_12317d0_Self* self = static_cast<Unk_12317d0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32 v0 = *p1_;
    u64 v1 = *p2_;
    void* p0 = self->field_0;
    if (v0 == 0) {
        Unk_12317d0_Self_8_3d8* p1 = self->field_8->field_3d8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12317d0_Self_8_3d8_48*>(&p1->field_48)->vf2();
        }
        Unk_11bd340_Return r0 = Unk_11bd340(p1, v1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12317d0_Self_8_3d8_48*>(&p1->field_48)->vf3();
        }
        Unk_12317d0_Self_8_3d8* p2 = self->field_8->field_3d8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12317d0_Self_8_3d8_48*>(&p2->field_48)->vf2();
        }
        void* r1 = Unk_11bd300(p2, v1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12317d0_Self_8_3d8_48*>(&p2->field_48)->vf3();
        }
        Unk_1230660(p0, v1, r0.field_0, r0.field_8, r1);
        return;
    }
    if (v0 != 1) {
        return;
    }
    Unk_1230d80(p0, v1);
}

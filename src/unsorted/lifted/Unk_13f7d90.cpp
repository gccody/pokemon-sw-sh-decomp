// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7d90_Self_2a8;
struct Unk_13f7d90_Self_370;
struct Unk_13f7d90_Self {
    u8 _0[0x290];
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    Unk_13f7d90_Self_2a8* field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u8 _348[0x28];
    Unk_13f7d90_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self, field_370, 0x370);
struct Unk_13f7d90_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7d90_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7d90_Local38 {
    Unk_13f7d90_Local38() {}
    Unk_13f7d90_Local38(const Unk_13f7d90_Local38&);
    Unk_13f7d90_Self_370* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f7d90_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13f7d90_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13f7d90_Self_2a8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f7d90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f7d90_Arg1, field_18, 0x18);
struct Unk_24ba5a8_Data_0_b8_1c0;
struct Unk_24ba5a8_Data_0_b8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x170];
    Unk_24ba5a8_Data_0_b8_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_13f7d90_Self_2a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self_2a8, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1c0, field_48, 0x48);
struct Unk_13f7d90_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7d90_Self_370, field_48, 0x48);
struct Unk_13f80a0_Self_370 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Unk_13f80a0_Self {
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
    u8 _8[0x278];
    u8 field_280;
    u8 _281[0xef];
    Unk_13f80a0_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13f80a0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_13f80a0_Self, field_370, 0x370);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_90_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8d00_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8d00_Self_470;
struct Unk_13f8d00_Self {
    u8 _0[0x470];
    Unk_13f8d00_Self_470* field_470;
    u8 _478[0x30];
    bool field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_13f8d00_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_13f8d00_Self, field_4a8, 0x4a8);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_610;
struct Unk_24ba5a8_Data_0_90_60 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x5c0];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
struct Unk_13f8d00_Self_470 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f8d00_Self_470, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f1be8;
struct Unk_13f9f70_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f1be8* vf2(u64, u64);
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
struct Unk_23f1be8 {
    Unk_23f1be8(u32);
    u8 _0[0x8];
    Unk_13f9f70_Arg2* field_8;
    Unk_23f1be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f1be8, field_48, 0x48);
struct Unk_13f9f70_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9f70_Self_370;
struct Unk_13f9f70_Self {
    u8 _0[0x370];
    Unk_13f9f70_Self_370* field_370;
    u8 _378[0x138];
    Unk_23f1be8* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_13f9f70_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_13f9f70_Self, field_4b0, 0x4b0);
struct Unk_13f9f70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13f9f70_Local38_0;
struct Unk_13f9f70_Self_370 {
    u8 _0[0x78];
    Unk_13f9f70_Local38_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13f9f70_Self_370, field_78, 0x78);
struct Unk_13f9f70_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f9f70_Local38_0, field_48, 0x48);
struct Unk_13fa0c0_Arg2_0;
struct Unk_13fa0c0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13fa0c0_Arg2_0* vf3();
};
struct Unk_13fa0c0_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fa0c0_Arg2_0, field_48, 0x48);
struct Unk_13fa0c0_Self {
    u8 _0[0x4c0];
    u8 field_4c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fa0c0_Self, field_4c0, 0x4c0);
struct Unk_13fa670_Self_370 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
    virtual void vf9();
    virtual u64 vf10();
    u8 _8[0x60];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fa670_Self_370, field_68, 0x68);
struct Unk_13fa670_Local50;
struct Unk_d0c0_String {
    Unk_13fa670_Local50 Unk_5cfaf0() const;
};
struct Unk_13fa670_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fa670_Local50_18;
struct Unk_13fa670_Local50 {
    u8 _0[0x18];
    Unk_13fa670_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13fa670_Local50, field_18, 0x18);
struct Unk_13fa670_Self {
    u8 _0[0x280];
    u8 field_280;
    u8 _281[0xef];
    Unk_13fa670_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13fa670_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_13fa670_Self, field_370, 0x370);
struct Unk_13fa670_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fa670_Local50_18, field_48, 0x48);
struct Unk_13faa90_Self {
    u8 _0[0x460];
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_13faa90_Self, field_460, 0x460);
struct Unk_13faab0_Self {
    u8 _0[0x460];
    u64 field_460;
};
PKMN_OFFSET_ASSERT(Unk_13faab0_Self, field_460, 0x460);
struct Unk_13fab20_Self {
    u8 _0[0x3c0];
    u64 field_3c0;
    u64 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_13fab20_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13fab20_Self, field_3c8, 0x3c8);
Unk_13f7d90_Local38 Unk_13e3740(Unk_239a418*, const Unk_5cfaf0_Name&);
void Unk_13f7f10(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_e3e380(void*);
void Unk_e40260(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_e42010(void*, void*);
extern u32 Unk_2771620;
Unk_13fa0c0_Arg2_0** Unk_13fa120(void*, void*);
void Unk_13a31e0(void*, void*, u64, void*);
u32 Unk_c647b0_get();
void Unk_c64770_set(bool);

// 0x71013f7d90
void Unk_13f7d90(void* a0, void* a1, u64 a2) {
    Unk_13f7d90_Self* self = static_cast<Unk_13f7d90_Self*>(a0);
    Unk_13f7d90_Arg1* p1_ = static_cast<Unk_13f7d90_Arg1*>(a1);
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    self->field_340 = 0xcbf29ce484222645;
    self->field_338 = 0;
    self->field_330 = 0;
    self->field_328 = 0;
    self->field_320 = 0;
    self->field_318 = 0;
    self->field_310 = 0;
    self->field_308 = 0;
    self->field_300 = 0;
    self->field_2f8 = 0;
    self->field_2f0 = 0;
    self->field_2e8 = 0;
    self->field_2e0 = 0;
    self->field_2d8 = 0;
    self->field_2d0 = 0;
    self->field_2c8 = 0;
    self->field_2c0 = 0;
    self->field_290 = p1_->field_0;
    self->field_298 = p1_->field_8;
    self->field_2a0 = p1_->field_10;
    Unk_13f7d90_Self_2a8* p1 = p1_->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f7d90_Self_2a8_48*>(&p1->field_48)->vf2();
    }
    Unk_13f7d90_Self_2a8* p2 = self->field_2a8;
    self->field_2a8 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13f7d90_Self_2a8_48*>(&p2->field_48)->vf3();
    }
    self->field_2b0 = p1_->field_0;
    self->field_2b8 = a2;
    Unk_24ba5a8_Data_0_b8_1c0* p3 = p0->field_1c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p3->field_48)->vf2();
    }
    Unk_13f7d90_Local38 l0 =
        Unk_13e3740(reinterpret_cast<Unk_239a418*>(p3), *reinterpret_cast<Unk_5cfaf0_Name*>(p1_));
    Unk_13f7d90_Self_370* p4 = self->field_370;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13f7d90_Self_370_48*>(&p4->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13f7d90_Self_370* p5 = l0.field_0;
    l0.field_0 = nullptr;
    self->field_370 = p5;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p3->field_48)->vf3();
    }
    Unk_13f7f10(self);
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}

// 0x71013f80a0
bool Unk_13f80a0(void* a0) {
    Unk_13f80a0_Self* self = static_cast<Unk_13f80a0_Self*>(a0);
    Unk_13f80a0_Self_370* p0 = self->field_370;
    if (p0 == nullptr) {
        return true;
    }
    if (self->field_280 != 0) {
        return true;
    }
    if (!p0->vf7()) {
        return false;
    }
    self->vf19();
    self->vf20();
    Unk_13f7f10(self);
    self->field_280 = 1;
    return true;
}

// 0x71013f8d00
Unk_13f8d00_Self_470* Unk_13f8d00(void* a0) {
    Unk_13f8d00_Self* self = static_cast<Unk_13f8d00_Self*>(a0);
    Unk_13f8d00_Self_470* p0 = self->field_470;
    if (p0 != nullptr) {
        Unk_e3e380(p0);
        Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p2->field_48)->vf2();
            Unk_24ba5a8_Data_0_90_60_610* p3 = p2->field_610;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p3->field_48)->vf2();
            }
            Unk_13f8d00_Self_470* p4 = self->field_470;
            Unk_13f8d00_Self_470* l0;
            l0 = p4;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_13f8d00_Self_470_48*>(&p4->field_48)->vf2();
            }
            Unk_e40260(p3, &l0);
            Unk_13f8d00_Self_470* p5 = l0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_13f8d00_Self_470_48*>(&p5->field_48)->vf3();
                l0 = nullptr;
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p3->field_48)->vf3();
            }
        }
        Unk_13f8d00_Self_470* p6 = self->field_470;
        self->field_470 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13f8d00_Self_470_48*>(&p6->field_48)->vf3();
        }
        self->field_4a8 = false;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p2->field_48)->vf3();
        }
        return reinterpret_cast<Unk_13f8d00_Self_470*>(
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3());
    }
    return p0;
}

// 0x71013f9f70
Unk_13f9f70_Local38_0* Unk_13f9f70(void* a0, u32 a1, void* a2) {
    Unk_13f9f70_Self* self = static_cast<Unk_13f9f70_Self*>(a0);
    Unk_13f9f70_Arg2* p2_ = static_cast<Unk_13f9f70_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23f1be8* r1 = p2_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23f1be8(a1);
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13f9f70_Self_4b0_48*>(&r1->field_48)->vf2();
    }
    Unk_23f1be8* p0 = self->field_4b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f9f70_Self_4b0_48*>(&p0->field_48)->vf3();
        self->field_4b0 = nullptr;
    }
    self->field_4b0 = r1;
    Unk_13f9f70_Local38_0* p1 = self->field_370->field_78;
    Unk_13f9f70_Local38_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13f9f70_Local38_0_48*>(&p1->field_48)->vf2();
    }
    Unk_e42010(r1, &l0);
    Unk_13f9f70_Local38_0* p2 = l0;
    if (p2 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_13f9f70_Local38_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_13f9f70_Local38_0*>(r2);
    }
    return p2;
}

// 0x71013fa0c0
Unk_13fa0c0_Arg2_0* Unk_13fa0c0(void* a0, void* a1, void* a2) {
    Unk_13fa0c0_Self* self = static_cast<Unk_13fa0c0_Self*>(a0);
    Unk_13fa0c0_Arg2_0** p2_ = static_cast<Unk_13fa0c0_Arg2_0**>(a2);
    Unk_13fa0c0_Arg2_0** r0 = Unk_13fa120(self->field_4c0, a1);
    Unk_13fa0c0_Arg2_0* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13fa0c0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_13fa0c0_Arg2_0* p1 = *r0;
    *r0 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_13fa0c0_Arg2_0_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71013fa670
void Unk_13fa670(void* a0) {
    Unk_13fa670_Self* self = static_cast<Unk_13fa670_Self*>(a0);
    self->field_370->vf9();
    void* r0 = self->field_370->vf8();
    u64 r1 = self->field_370->vf10();
    Unk_13fa670_Local50 l0 =
        reinterpret_cast<Unk_d0c0_String*>(self->field_370->field_68)->Unk_5cfaf0();
    Unk_13a31e0(self, r0, r1, &l0);
    Unk_13fa670_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13fa670_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (Unk_c647b0_get() != 2) {
        Unk_c64770_set(false);
    }
    self->field_280 = 1;
}

// 0x71013faa90
void Unk_13faa90(void* a0, u32 a1, u64 a2) {
    Unk_13faa90_Self* self = static_cast<Unk_13faa90_Self*>(a0);
    if (a1 > 3) {
        return;
    }
    reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(self->field_460)) +
                           0x110)[a1] = a2;
}

// 0x71013faab0
u64 Unk_13faab0(void* a0, u32 a1) {
    Unk_13faab0_Self* self = static_cast<Unk_13faab0_Self*>(a0);
    if (a1 > 3) {
        return 0;
    }
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(self->field_460)) +
                                  0x110)[a1];
}

// 0x71013fab20
u64 Unk_13fab20(void* a0) {
    Unk_13fab20_Self* self = static_cast<Unk_13fab20_Self*>(a0);
    return static_cast<s64>(self->field_3c8 - self->field_3c0) >> 3;
}

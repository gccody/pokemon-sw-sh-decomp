// Scope: common
// The battle spot's menu: a page at a time (+0x68), each with its view. 0x7100ad20e0 updates it:
// what the player did, the page to show for it, and what is told about the page. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "unsorted/Unk_ae3230.h"

// The views, with what the menu calls of theirs.
class Unk_23c9470;
class Unk_23c9028;
class Unk_23c9660 {
public:
    void vf17();
};
class Unk_23c9788 {
public:
    void vf17();
};
class Unk_23c9c78 {
public:
    void vf17();
    void Unk_ad9c70(u32 title);
    void Unk_ad9f00(u32 kind);
    void Unk_ada040(bool shown);
};
void Unk_ec4700(void* pane, u32 index, void* about);
struct Unk_ad2b00_Pane {
    // Shows it.
    void Unk_Show() { field_58 |= 1; }
    void Unk_SetShown(bool shown) { field_58 = (field_58 & 0xfe) | shown; }
    bool Unk_IsShown() const { return field_58 & 1; }

    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad2b00_Pane, field_58, 0x58);
class Unk_23c9da0 {
public:
    void vf17();

    u8 _0[0x630];
    Unk_ad2b00_Pane* field_630;
};
PKMN_OFFSET_ASSERT(Unk_23c9da0, field_630, 0x630);
class Unk_23c9ff0 {
public:
    void vf17();
    void Unk_SetAbout(void* about) { Unk_ec4700(field_610, 0, about); }

    u8 _0[0x610];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_23c9ff0, field_610, 0x610);
class Unk_23ca2e0 {
public:
    void vf17();
    void Unk_ae0370();
    void Unk_SetAbout(void* about) { Unk_ec4700(field_610, 0, about); }
    void Unk_SetPaneShown(bool shown) { field_870->Unk_SetShown(shown); }

    u8 _0[0x610];
    void* field_610;
    u8 _618[0x858 - 0x618];
    Unk_ad2b00_Pane* field_858;
    u8 _860[0x870 - 0x860];
    Unk_ad2b00_Pane* field_870;
};
PKMN_OFFSET_ASSERT(Unk_23ca2e0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23ca2e0, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_23ca2e0, field_870, 0x870);
class Unk_23ca1a8 {
public:
    void Unk_adcde0(u32 page);
    void Unk_adcfb0(u32 how);
};
class Unk_23f64b0 {
public:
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
    virtual bool vf17();
    void Unk_ebb290(u32 kind);
};
// The cell each has the cursor on. (src/unsorted/Unk_ad6300.cpp and lifted/Unk_ad7110.cpp have
// these without what they return.)
Unk_23ca420_Cell Unk_ad67c0(Unk_23c9470* page);
Unk_23ca420_Cell Unk_ad8b10(void* page, u32 index);
Unk_23ca420_Cell Unk_ae8350(void* page, u32 index);
Unk_23ca420_Cell Unk_aef2d0(void* page);
void Unk_ad8d40(void* page);
void Unk_ae7a40(void* page);
void Unk_aea850(void* page);
void Unk_aecbb0(void* page);
void Unk_aef3b0(void* page);
void Unk_af14f0(void* page);
void Unk_af5010(void* page);
void Unk_adedc0(Unk_23c9028* page);
void Unk_eb7730(u64 page);
struct Unk_ada4c0;
bool Unk_ada4c0_get(const Unk_ada4c0* page);
struct Unk_ada4d0;
struct Unk_ada4d0_arg1;
void Unk_ada4d0_call(const Unk_ada4d0* page, const Unk_ada4d0_arg1* rule);
struct Unk_ada4f0;
struct Unk_ada4f0_arg1;
void Unk_ada4f0_call(Unk_ada4f0* page, const Unk_ada4f0_arg1* rule);

// A page of its own that ends with a result.
class Unk_ad20e0_78 {
public:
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

    struct Result {
        u32 field_0;
        u32 field_4;  // how it ended
    };
    Result Unk_GetResult() const { return field_600; }

    u8 _8[0x4c0 - 0x8];
    u64 field_4c0;
    u8 _4c8[0x600 - 0x4c8];
    Result field_600;
    u32 field_608;
};
PKMN_OFFSET_ASSERT(Unk_ad20e0_78, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ad20e0_78, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_ad20e0_78, field_608, 0x608);
struct Unk_ae1800;
struct Unk_ad20e0_Choice {
    u32 field_0;
    u8 field_4;
};
PKMN_SIZE_ASSERT(Unk_ad20e0_Choice, 0x8);
Unk_ad20e0_Choice Unk_ae1800_getFieldb40(const Unk_ae1800* page);
struct Unk_ae1070;
void Unk_ae1070_set(Unk_ae1070* page);
struct Unk_adcdd0;
void Unk_adcdd0_clearField5e0(Unk_adcdd0* page);
void Unk_1500c40(u64 panes);

// The rules and what else the menu is about.
struct Unk_ad2b00_Rule {
    u8 _0[0xc];
    u32 field_c;
    u8 _10[0x20 - 0x10];
    u32 field_20;
    u32 field_24;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_ad2b00_Rule, 0x2c);
struct Unk_ad2b00_Number {
    bool field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_ad2b00_Number, 0x8);
struct Unk_ad3480_208 {
    u8 _0[0x1a0];
    bool field_1a0;
    bool field_1a1;
    u8 _1a2[0x1a8 - 0x1a2];
};
PKMN_SIZE_ASSERT(Unk_ad3480_208, 0x1a8);
struct Unk_ad3480_560 {
    u8 _0[0x210];
    u32 field_210;
    u8 _214[0x308 - 0x214];
};
PKMN_OFFSET_ASSERT(Unk_ad3480_560, field_210, 0x210);
PKMN_SIZE_ASSERT(Unk_ad3480_560, 0x308);
struct Unk_ad3480_c20 {
    u8 _0[0xb8];
    bool field_b8;
    u8 _b9[0x268 - 0xb9];
};
PKMN_OFFSET_ASSERT(Unk_ad3480_c20, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_ad3480_c20, 0x268);
struct Unk_ad2b00_90 {
    u8 Unk_RuleIndex() const { return field_60; }
    const Unk_ad2b00_Rule* Unk_Rule() const { return &field_1a0[Unk_RuleIndex()]; }

    u8 _0[0x54];
    u32 field_54;
    u32 field_58;
    u8 _5c[0x60 - 0x5c];
    u32 field_60;
    u8 _64[0x68 - 0x64];
    u8 field_68[0x1a0 - 0x68];
    Unk_ad2b00_Rule field_1a0[2];
    u8 _1f8[0x208 - 0x1f8];
    Unk_ad3480_208 field_208[2];
    u8 _558[0x560 - 0x558];
    Unk_ad3480_560 field_560[2];
    u8 _b70[0xc20 - 0xb70];
    Unk_ad3480_c20 field_c20[2];
    u8 field_10f0[0x13e0 - 0x10f0];
    u32 field_13e0;
    u32 field_13e4;
    bool field_13e8;
    u64 field_13f0;
    u64 field_13f8;
    Unk_239a418_Ref<Unk_239a418> field_1400;
    u8 field_1408;
    u8 field_1409;
    Unk_ad2b00_Number field_140c;
    Unk_ad2b00_Number field_1414;
    Unk_ad2b00_Number field_141c;
    u32 field_1424;
    u32 field_1428;
    u32 field_142c;
    u32 field_1430;
    u32 field_1434;
    u32 field_1438;
    bool field_143c;
    u32 field_1440;
};
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_10f0, 0x10f0);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_13e8, 0x13e8);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1400, 0x1400);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_140c, 0x140c);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1424, 0x1424);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1438, 0x1438);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1440, 0x1440);

struct Unk_ad2b00_Self {
    u8 _0[0x68];
    s32 field_68;  // the page
    u8 _6c[0x70 - 0x6c];
    u8 field_70;  // what the player did
    u32 field_74;
    Unk_ad20e0_78* field_78;
    Unk_ad20e0_78* field_80;
    Unk_ad20e0_78* field_88;
    Unk_ad2b00_90* field_90;
    bool field_98;  // tell about the page again
    Unk_23ca420_Cell field_9c;
    bool field_a4;
    bool field_a5;
    Unk_23c9c78* field_a8;
    Unk_23c9660* field_b0;
    void* field_b8;
    Unk_23f64b0* field_c0;
    void* field_c8;
    void* field_d0;
    void* field_d8;
    void* field_e0;
    void* field_e8;
    Unk_23ca420* field_f0;
    Unk_23c9da0* field_f8;
    void* field_100;
    Unk_23ca2e0* field_108;
    Unk_23c9ff0* field_110;
    void* field_118;
    void* field_120;
    void* field_128;
    void* field_130;
    void* field_138;
    Unk_23ca1a8* field_140;
    Unk_ad2b00_Pane* field_148;
    u32 field_150;
    u32 field_154;
    u8 _158;
    bool field_159;
    bool field_15a;
    u8 _15b[0x160 - 0x15b];
    void* field_160;
    void* field_168;
    void* field_170;
    bool field_178;
};
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_15a, 0x15a);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ad2b00_Self, field_178, 0x178);

bool Unk_ad23d0(void* self);
void Unk_ad24e0(void* self);
void Unk_ad27f0(Unk_ad2b00_Self* self);
void Unk_ad2b00(Unk_ad2b00_Self* self);
void Unk_ad2c80(Unk_ad2b00_Self* self);
void Unk_ad2f70(void* self);
void Unk_ad3030(void* self);
u64 Unk_ad4470(void* self);

// Whether the page is one of those that the view at +0xc0 is for.
inline bool Unk_ad20e0_IsC0Page(s32 page) {
    switch (page) {
        case 1:
        case 6:
        case 0x12:
        case 0x3f:
            return true;
        default:
            return false;
    }
}

// 0x7100ad20e0
void Unk_ad20e0(void* self_) {
    Unk_ad2b00_Self* self = static_cast<Unk_ad2b00_Self*>(self_);
    if (Unk_ad20e0_IsC0Page(self->field_68) && self->field_70 == 0 && self->field_c0->vf17() &&
        self->field_a4)
        self->field_70 = 2;
    if (self->field_70 == 0 && self->field_78 != nullptr) {
        const Unk_ad20e0_78::Result result = self->field_78->Unk_GetResult();
        self->field_74 = self->field_78->field_608;
        u8 did = 0xc;
        if (result.field_4 == 2) {
            did = 0xa;
        } else if (result.field_4 == 1) {
            did = 0xb;
        } else {
            switch (result.field_0) {
                case 0:
                    did = 0;
                    break;
                case 1:
                    did = self->field_9c.field_4 + 0xf;
                    break;
                case 2:
                    did = 0xe;
                    break;
                case 4:
                    did = 0xd;
                    break;
            }
        }
        self->field_70 = did;
        self->field_78->vf20();
    }
    if (self->field_70 == 0 && self->field_80 != nullptr) {
        const Unk_ad20e0_Choice choice =
            Unk_ae1800_getFieldb40(reinterpret_cast<const Unk_ae1800*>(self->field_80));
        u8 did = 0;
        if (choice.field_4 != 0) {
            did = 1;
        } else {
            switch (choice.field_0) {
                case 0:
                    did = 4;
                    break;
                case 1:
                    did = 5;
                    break;
                case 2:
                    did = 6;
                    break;
                case 3:
                    did = 7;
                    break;
                case 4:
                    did = 8;
                    break;
                case 5:
                    did = 9;
                    break;
            }
        }
        self->field_70 = did;
        Unk_ae1070_set(reinterpret_cast<Unk_ae1070*>(self->field_80));
    }
    if (self->field_70 == 0 && self->field_88 != nullptr) {
        if (self->field_88->field_608 == 1)
            self->field_70 = 0xf;
        else if (self->field_88->field_608 == 2)
            self->field_70 = 0xe;
        self->field_88->field_608 = 0;
        Unk_adcdd0_clearField5e0(reinterpret_cast<Unk_adcdd0*>(self->field_88));
    }
    if (self->field_68 == -1)
        return;
    if (!Unk_ad23d0(self))
        return;
    if (self->field_178) {
        self->field_178 = false;
        return;
    }
    Unk_ad24e0(self);
    Unk_ad27f0(self);
    if (!Unk_ad23d0(self))
        return;
    if (self->field_15a) {
        if (self->field_78 != nullptr && self->field_78->field_4c0 != 0)
            Unk_1500c40(self->field_78->field_4c0);
        if (self->field_80 != nullptr && self->field_80->field_4c0 != 0)
            Unk_1500c40(self->field_80->field_4c0);
        if (self->field_88 != nullptr && self->field_88->field_4c0 != 0)
            Unk_1500c40(self->field_88->field_4c0);
        self->field_15a = false;
    }
    if (self->field_68 == 0x16 &&
        !Unk_ada4c0_get(reinterpret_cast<const Unk_ada4c0*>(self->field_f8)) && self->field_a5) {
        self->field_70 = 3;
        self->field_a5 = false;
    }
    Unk_ad2b00(self);
    if (self->field_98) {
        self->field_98 = false;
        if (self->field_68 == 0x16 && !self->field_a5) {
            if (!Unk_ada4c0_get(reinterpret_cast<const Unk_ada4c0*>(self->field_f8)))
                Unk_ada4f0_call(
                    reinterpret_cast<Unk_ada4f0*>(self->field_f8),
                    reinterpret_cast<const Unk_ada4f0_arg1*>(self->field_90->Unk_Rule()));
            self->field_a5 = true;
        }
        Unk_ad2c80(self);
        Unk_ad2f70(self);
        const u32 page = self->field_68;
        self->field_140->Unk_adcde0(page);
        Unk_ad3030(self);
    }
}

// 0x7100ad27f0
void Unk_ad27f0(Unk_ad2b00_Self* self) {
    self->field_b0->vf17();
    switch (self->field_68) {
        case 1:
        case 6:
        case 0x12:
        case 0x3f:
        case 0x88:
            break;
        default:
            if (!self->field_148->Unk_IsShown()) {
                self->field_148->Unk_Show();
                Unk_eb7730(reinterpret_cast<u64>(self->field_138));
            }
            break;
    }
    switch (self->field_68) {
        case 0x1:
        case 0x6:
        case 0x12:
        case 0x16:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x3f:
        case 0x40:
        case 0x44:
        case 0x4b:
        case 0x4c:
        case 0x4f:
        case 0x67:
        case 0x6b:
        case 0x6f:
        case 0x70:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x80:
        case 0x83:
        case 0x84:
        case 0x85:
        case 0x86:
        case 0x87:
        case 0x89:
            break;
        default:
            self->field_a8->vf17();
            break;
    }
    if (self->field_68 == 0)
        static_cast<Unk_23c9788*>(self->field_b8)->vf17();
    if (Unk_ad20e0_IsC0Page(self->field_68) && self->field_c0->vf17() && !self->field_a4) {
        if (self->field_90->field_54 != 0)
            self->field_c0->Unk_ebb290(2);
        else
            self->field_c0->Unk_ebb290(0);
        self->field_a4 = true;
    }
    if (self->field_68 >= 0x37 && self->field_68 <= 0x3e)
        Unk_ae7a40(self->field_e8);
    switch (self->field_68) {
        case 5:
        case 0x42:
        case 0x43:
        case 0x58:
        case 0x6c:
        case 0x6d:
        case 0x6e:
            Unk_ad8d40(self->field_e0);
            break;
    }
    if (self->field_68 == 0x11)
        Unk_aef3b0(self->field_100);
    switch (self->field_68) {
        case 8:
        case 9:
        case 0xa:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x2b:
        case 0x2c:
        case 0x52:
        case 0x53:
        case 0x54:
            self->field_108->vf17();
            break;
    }
    switch (self->field_68) {
        case 0x16:
            if (!self->field_f8->field_630->Unk_IsShown())
                Unk_ada4d0_call(
                    reinterpret_cast<const Unk_ada4d0*>(self->field_f8),
                    reinterpret_cast<const Unk_ada4d0_arg1*>(self->field_90->Unk_Rule()));
            // fallthrough
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
            self->field_f8->vf17();
            break;
    }
    if (self->field_68 == 0x5e)
        Unk_af14f0(self->field_118);
    if (self->field_68 == 0x5f)
        Unk_adedc0(static_cast<Unk_23c9028*>(self->field_120));
    if (self->field_68 == 0x60)
        Unk_aea850(self->field_128);
    if (self->field_68 == 0x61)
        Unk_adedc0(static_cast<Unk_23c9028*>(self->field_130));
    if (self->field_68 == 0x64 || self->field_68 == 0x65)
        Unk_af5010(self->field_d8);
    if (self->field_68 == 0x6f || self->field_68 == 0x70)
        self->field_110->vf17();
    if (self->field_68 == 0x75)
        Unk_aecbb0(self->field_c8);
    if (self->field_68 == 0x76)
        Unk_adedc0(static_cast<Unk_23c9028*>(self->field_d0));
}

// 0x7100ad2b00
void Unk_ad2b00(Unk_ad2b00_Self* self) {
    // The cell the page has the cursor on.
    Unk_23ca420_Cell cell = {0, 0};
    switch (self->field_68) {
        case 0:
            cell = Unk_ad67c0(static_cast<Unk_23c9470*>(self->field_b8));
            break;
        case 5:
        case 0x58:
        case 0x6c:
            cell = Unk_ad8b10(self->field_e0, 1);
            break;
        case 0x11:
            cell = Unk_aef2d0(self->field_100);
            break;
        case 0x37:
            cell = Unk_ae8350(self->field_e8, 0);
            break;
        case 0x38:
            cell = Unk_ae8350(self->field_e8, 1);
            break;
        case 0x39:
            cell = Unk_ae8350(self->field_e8, 2);
            break;
        case 0x3a:
            cell = Unk_ae8350(self->field_e8, 3);
            break;
        case 0x3b:
            cell = Unk_ae8350(self->field_e8, 4);
            break;
        case 0x3c:
            cell = Unk_ae8350(self->field_e8, 5);
            break;
        case 0x3d:
            cell = Unk_ae8350(self->field_e8, 6);
            break;
        case 0x3e:
            cell = Unk_ae8350(self->field_e8, 7);
            break;
        case 0x42:
        case 0x43:
            cell = Unk_ad8b10(self->field_e0, 0);
            break;
        case 0x6d:
        case 0x6e:
            cell = Unk_ad8b10(self->field_e0, 2);
            break;
    }
    if (self->field_9c != cell) {
        self->field_9c = cell;
        if (!self->field_98)
            Unk_ad2c80(self);
        if (self->field_68 == 0x11)
            Unk_ad4470(self);
    }
}

// The interface at a text object's +0x60.
class Unk_ad2c80_60 {
public:
    virtual void vf0();
    virtual void Unk_SetShown(bool shown);
};

inline void Unk_ad2c80_SetShown(Unk_239a418* object, bool shown) {
    reinterpret_cast<Unk_ad2c80_60*>(reinterpret_cast<u8*>(object) + 0x60)->Unk_SetShown(shown);
}

// 0x7100ad2c80
void Unk_ad2c80(Unk_ad2b00_Self* self) {
    const u32 page = self->field_68;
    if (Unk_ada4c0_get(reinterpret_cast<const Unk_ada4c0*>(self->field_f8)))
        return;
    switch (self->field_68) {
        case 0x3:
        case 0x7:
        case 0x8:
        case 0xe:
        case 0x14:
        case 0x17:
        case 0x1b:
        case 0x21:
        case 0x40:
        case 0x44:
        case 0x52:
        case 0x56:
        case 0x5b:
        case 0x67:
        case 0x71:
        case 0x80:
            Unk_ad2c80_SetShown(self->field_f0->field_5d0.m_ptr, true);
            break;
        default:
            Unk_ad2c80_SetShown(self->field_f0->field_5d0.m_ptr, false);
            break;
    }
    // What the message is about.
    Unk_239a418_Ref<Unk_239a418> object;
    u32 kind = 10;
    u32 number3 = ~0u;
    u32 number2 = ~0u;
    u32 number = ~0u;
    u64 cell = ~0ull;  // a Unk_23ca420_Cell
    const Unk_ad2b00_90* about = self->field_90;
    switch (self->field_68) {
        case 0x0:
        case 0x5:
        case 0x11:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x42:
        case 0x43:
        case 0x58:
        case 0x6c:
        case 0x6d:
        case 0x6e:
            cell = reinterpret_cast<const u64&>(self->field_9c);
            break;
        case 0x45:
        case 0x46:
            object = about->field_1400;
            kind = 0;
            break;
        case 0x10:
            object = about->field_1400;
            number = self->field_90->field_1408;
            number2 = self->field_90->field_1409;
            break;
        case 0x22:
            number = self->field_150;
            break;
        case 0x23:
            number = self->field_154;
            number2 = 1;
            break;
        case 0x26:
            number = self->field_154;
            break;
        case 0x27:
            number = self->field_90->field_1424;
            number2 = self->field_90->field_1428;
            break;
        case 0x28:
            number = self->field_90->field_142c;
            break;
        case 0x29:
            number = self->field_90->field_1430;
            number2 = self->field_90->field_1434;
            break;
        case 0x2a:
            number = self->field_90->field_1438;
            break;
        case 0x2b:
            object = about->field_1400;
            number = self->field_90->field_1408;
            number2 = self->field_90->field_1409;
            if (self->field_90->field_140c.field_0)
                number3 = self->field_90->field_140c.field_4;
            break;
        case 0x2c:
            object = about->field_1400;
            number = self->field_90->field_1408;
            number2 = self->field_90->field_1409;
            if (self->field_90->field_1414.field_0)
                number3 = self->field_90->field_1414.field_4;
            break;
        case 0x35:
            number = self->field_90->Unk_Rule()->field_c;
            break;
        case 0x81:
            object = about->field_1400;
            number = self->field_90->field_1408;
            number2 = self->field_90->field_1409;
            if (self->field_90->field_141c.field_0)
                number3 = self->field_90->field_141c.field_4;
            break;
    }
    self->field_f0->Unk_ae3be0({page, reinterpret_cast<const Unk_23ca420_Cell&>(cell), number,
                                number2, number3, object, kind});
}

// What the views are given of the page's.
void Unk_ad8440(void* view, u32 kind);
void Unk_ad7510(void* view, void* rules);
void Unk_ad8bf0(void* view, u32 kind);
void Unk_ad8cd0(void* view, bool shown);
void Unk_af0390(void* view, void* team);
void Unk_add910(void* view, void* team);
void Unk_ae93a0(void* view, void* team);
void Unk_aeb9f0(void* view, void* team);
void Unk_adf480_set(const struct Unk_adf480* view, bool value);
void Unk_adf4a0(Unk_23ca2e0* view, bool shown);
void Unk_adf510(Unk_23ca2e0* view, bool shown);
void Unk_adf580(Unk_23ca2e0* view, u32 value);
void Unk_adf6b0(Unk_23ca2e0* view, u32 value);
void Unk_adf7e0(Unk_23ca2e0* view, u32 value);
void Unk_adf910(Unk_23ca2e0* view, u32 value);
void Unk_adfa40(Unk_23ca2e0* view, u32 value);
void Unk_aef2f0(void* view);
void Unk_acf320(void* view, u32 rule);
struct Unk_adb110;
struct Unk_adb110_arg1;
void Unk_adb110_call(const Unk_adb110* view, const Unk_adb110_arg1* rule);
void Unk_ae7a90(void* view, u32 index);
void Unk_af4ae0(void* view, void* about);
void Unk_af4b00(void* view, void* about);
void Unk_af4b20(void* view);
void Unk_af4c90(void* view, u32 value);
void Unk_af4e20(void* view, bool value);
void Unk_af4e70(void* view, bool value);
void Unk_adc400(void* view, bool value);
void Unk_adc470(void* view, bool value);
void Unk_adb1e0(void* view, void* about);
void Unk_ebb020(void* view, u64 message);

// What 0x71006829a0 makes from an object.
void Unk_682dd0(void* value);
struct Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_6829a0_Return, 0x1f0);
Unk_6829a0_Return Unk_6829a0(u64 object);
void Unk_14cc210(void* view, u64 value);

inline void Unk_ad3480_Show(void* view, u64 object) {
    Unk_6829a0_Return value = Unk_6829a0(object);
    Unk_14cc210(view, reinterpret_cast<u64>(&value));
}

struct Unk_ad3480_e8 {
    u8 _0[0x848];
    Unk_ad2b00_Pane* field_848;
};
PKMN_OFFSET_ASSERT(Unk_ad3480_e8, field_848, 0x848);

// 0x7100ad3480
void Unk_ad3480(void* self_) {
    Unk_ad2b00_Self* self = static_cast<Unk_ad2b00_Self*>(self_);
    switch (self->field_68) {
        case 5:
            Unk_ad8440(self->field_e0, 0);
            break;
        case 0x42:
            Unk_ad8440(self->field_e0, 1);
            Unk_ad7510(self->field_e0, &self->field_90->field_208[0]);
            Unk_ad8cd0(self->field_e0, true);
            break;
        case 0x43:
            Unk_ad8440(self->field_e0, 2);
            Unk_ad7510(self->field_e0, &self->field_90->field_208[1]);
            Unk_ad8cd0(self->field_e0, true);
            break;
        case 0x58:
            Unk_ad8440(self->field_e0, 3);
            break;
        case 0x6c:
            Unk_ad8440(self->field_e0, 4);
            break;
        case 0x6d:
            Unk_ad8440(self->field_e0, 5);
            break;
        case 0x6e:
            Unk_ad8440(self->field_e0, 6);
            break;
    }
    switch (self->field_68) {
        case 0x5e:
            Unk_af0390(self->field_118, &self->field_90->field_560[0]);
            break;
        case 0x5f:
            Unk_add910(self->field_120, &self->field_90->field_560[0]);
            break;
        case 0x60:
            Unk_ae93a0(self->field_128, &self->field_90->field_560[1]);
            break;
        case 0x61:
            Unk_add910(self->field_130, &self->field_90->field_560[1]);
            break;
        case 0x75:
            Unk_aeb9f0(self->field_c8, self->field_90->field_10f0);
            break;
        case 0x76:
            Unk_add910(self->field_d0, self->field_90->field_10f0);
            break;
    }
    switch (self->field_68) {
        case 0x42:
        case 0x43:
            Unk_ad8bf0(self->field_e0, 0);
            break;
        case 5:
        case 0x58:
        case 0x6c:
            Unk_ad8bf0(self->field_e0, 1);
            break;
        case 0x6d:
        case 0x6e:
            Unk_ad8bf0(self->field_e0, 2);
            break;
    }
    switch (self->field_68) {
        case 0x8:
        case 0x9:
        case 0xa:
        case 0x10:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x2b:
        case 0x2c:
        case 0x52:
        case 0x53:
        case 0x54:
            self->field_108->Unk_SetAbout(self->field_90->field_68);
            break;
    }
    switch (self->field_68) {
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x2b:
        case 0x2c: {
            Unk_adf510(self->field_108, false);
            const u8 index = self->field_90->Unk_RuleIndex();
            Unk_adf580(self->field_108, self->field_90->field_1a0[index].field_20);
            Unk_adf6b0(self->field_108, self->field_90->field_1a0[index].field_24);
            Unk_adf7e0(self->field_108, self->field_90->field_1a0[index].field_28);
            self->field_108->field_858->Unk_Show();
            break;
        }
        case 0x52:
        case 0x53:
        case 0x54:
            Unk_adf510(self->field_108, true);
            Unk_adfa40(self->field_108, self->field_90->field_13e4);
            Unk_adf910(self->field_108, self->field_90->field_13e0);
            self->field_108->field_858->Unk_Show();
            break;
    }
    switch (self->field_68) {
        case 0x8:
        case 0x17:
        case 0x52:
            self->field_108->Unk_ae0370();
            break;
        case 0x9:
        case 0x18:
        case 0x53:
            Unk_adf4a0(self->field_108, false);
            if (self->field_90->field_13f0 != 0)
                Unk_ad3480_Show(self->field_160, self->field_90->field_13f0);
            break;
        case 0xa:
        case 0x19:
        case 0x54:
            Unk_adf4a0(self->field_108, true);
            self->field_108->Unk_SetPaneShown(self->field_90->field_143c);
            if (self->field_90->field_13f0 != 0)
                Unk_ad3480_Show(self->field_160, self->field_90->field_13f0);
            if (self->field_90->field_13f8 != 0)
                Unk_ad3480_Show(self->field_168, self->field_90->field_13f8);
            break;
    }
    self->field_a8->Unk_ada040(false);
    switch (self->field_68) {
        case 0x7:
        case 0x8:
        case 0x9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0x10:
            switch (self->field_90->field_58) {
                case 1:
                    self->field_a8->Unk_ad9f00(0);
                    break;
                case 2:
                    self->field_a8->Unk_ad9f00(1);
                    break;
            }
            self->field_a8->Unk_ada040(true);
            break;
    }
    switch (self->field_68) {
        case 0x14:
        case 0x15:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x2b:
        case 0x2c:
            if (self->field_90->field_60 != 0)
                self->field_a8->Unk_ad9f00(1);
            else
                self->field_a8->Unk_ad9f00(0);
            self->field_a8->Unk_ada040(true);
            break;
    }
    switch (self->field_68) {
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x81:
            switch (self->field_90->field_13e8 ? self->field_90->field_560[0].field_210
                                               : self->field_90->field_560[1].field_210) {
                case 0:
                    self->field_a8->Unk_ad9f00(0);
                    break;
                case 1:
                    self->field_a8->Unk_ad9f00(1);
                    break;
            }
            self->field_a8->Unk_ada040(true);
            break;
    }
    if (self->field_68 == 0x11) {
        Unk_aef2f0(self->field_100);
        Unk_ad4470(self);
    }
    switch (self->field_68) {
        case 0x16:
        case 0x2d:
        case 0x2e:
        case 0x2f:
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35: {
            const u8 index = self->field_90->Unk_RuleIndex();
            Unk_acf320(self->field_f8, index);
            Unk_adb110_call(
                reinterpret_cast<const Unk_adb110*>(self->field_f8),
                reinterpret_cast<const Unk_adb110_arg1*>(&self->field_90->field_1a0[index]));
            break;
        }
    }
    switch (self->field_68) {
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x2b:
        case 0x2c: {
            const u8 index = self->field_90->Unk_RuleIndex();
            Unk_acf320(self->field_108, index);
            Unk_adb110_call(
                reinterpret_cast<const Unk_adb110*>(self->field_108),
                reinterpret_cast<const Unk_adb110_arg1*>(&self->field_90->field_1a0[index]));
            Unk_adf480_set(reinterpret_cast<const Unk_adf480*>(self->field_108), true);
            break;
        }
    }
    switch (self->field_68) {
        case 0x37:
            Unk_ae7a90(self->field_e8, 0);
            break;
        case 0x38:
            Unk_ae7a90(self->field_e8, 1);
            break;
        case 0x39:
            Unk_ae7a90(self->field_e8, 2);
            break;
        case 0x3a:
            Unk_ae7a90(self->field_e8, 3);
            break;
        case 0x3b:
            Unk_ae7a90(self->field_e8, 4);
            break;
        case 0x3c:
            Unk_ae7a90(self->field_e8, 5);
            break;
        case 0x3d:
            Unk_ae7a90(self->field_e8, 6);
            break;
        case 0x3e:
            Unk_ae7a90(self->field_e8, 7);
            break;
    }
    switch (self->field_68) {
        case 0x37:
        case 0x39:
        case 0x3b:
        case 0x3d:
            static_cast<Unk_ad3480_e8*>(self->field_e8)->field_848->Unk_SetShown(self->field_159);
            break;
        case 0x38:
        case 0x3a:
        case 0x3c:
        case 0x3e:
            static_cast<Unk_ad3480_e8*>(self->field_e8)->field_848->Unk_SetShown(false);
            break;
    }
    switch (self->field_68) {
        case 0x64:
            Unk_af4e20(self->field_d8, true);
            Unk_af4e70(self->field_d8, true);
            Unk_af4ae0(self->field_d8, reinterpret_cast<u8*>(self->field_90) + 0xb60);
            break;
        case 0x65:
            Unk_af4b20(self->field_d8);
            Unk_af4c90(self->field_d8, self->field_90->field_1440);
            Unk_af4e20(self->field_d8, false);
            Unk_af4e70(self->field_d8, false);
            Unk_af4b00(self->field_d8, reinterpret_cast<u8*>(self->field_90) + 0xbc0);
            break;
    }
    switch (self->field_68) {
        case 0x6f:
            Unk_adc470(self->field_110, true);
            Unk_adc400(self->field_110, self->field_90->field_c20[0].field_b8);
            Unk_adb1e0(self->field_110, &self->field_90->field_c20[0]);
            self->field_110->Unk_SetAbout(&self->field_90->field_c20[0]);
            if (self->field_90->field_13f0 != 0)
                Unk_ad3480_Show(self->field_170, self->field_90->field_13f0);
            break;
        case 0x70:
            Unk_adc470(self->field_110, true);
            Unk_adc400(self->field_110, self->field_90->field_c20[1].field_b8);
            Unk_adb1e0(self->field_110, &self->field_90->field_c20[1]);
            self->field_110->Unk_SetAbout(&self->field_90->field_c20[1]);
            if (self->field_90->field_13f0 != 0)
                Unk_ad3480_Show(self->field_170, self->field_90->field_13f0);
            break;
    }
    switch (self->field_68) {
        case 0x0:
        case 0x1:
        case 0x2:
        case 0x3:
        case 0x4:
            self->field_a8->Unk_ad9c70(0);
            break;
        case 0x5:
        case 0x6:
        case 0x7:
        case 0x8:
        case 0x9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0x10:
            self->field_a8->Unk_ad9c70(1);
            break;
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x2b:
        case 0x2c:
            self->field_a8->Unk_ad9c70(2);
            break;
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x41:
            self->field_a8->Unk_ad9c70(3);
            break;
        case 0x42:
            self->field_a8->Unk_ad9c70(5);
            break;
        case 0x43:
            self->field_a8->Unk_ad9c70(7);
            break;
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x56:
        case 0x57:
        case 0x81:
        case 0x82:
            if (self->field_90->field_13e8)
                self->field_a8->Unk_ad9c70(4);
            else
                self->field_a8->Unk_ad9c70(6);
            break;
        case 0x58:
        case 0x59:
            self->field_a8->Unk_ad9c70(8);
            break;
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x75:
        case 0x76:
            self->field_a8->Unk_ad9c70(9);
            break;
        case 0x64:
        case 0x65:
            self->field_a8->Unk_ad9c70(10);
            break;
        case 0x6c:
        case 0x6d:
        case 0x6e:
            self->field_a8->Unk_ad9c70(11);
            break;
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
            self->field_a8->Unk_ad9c70(6);
            break;
    }
    switch (self->field_68) {
        case 0x1:
            self->field_a4 = false;
            Unk_ebb020(self->field_c0, 0xfcf683f579b81979);
            break;
        case 0x6:
            self->field_a4 = false;
            Unk_ebb020(self->field_c0, 0x8ad12bf538a170e3);
            break;
        case 0x12:
            self->field_a4 = false;
            Unk_ebb020(self->field_c0, 0xcc68ff5823fcb73);
            break;
        case 0x3f:
            self->field_a4 = false;
            Unk_ebb020(self->field_c0, 0x8ad865f538a7f21f);
            break;
    }
}

// Closes a view.
void Unk_aced20(void* view);

// What each view shows for a page.
class Unk_23ccd60 {
public:
    void Unk_af5070(u32 how);
};
void Unk_ad6860(void* view, u32 how);
struct Unk_ad8f40_Self;
void Unk_ad8f40(Unk_ad8f40_Self* view, u32 how);
void Unk_ae8690(void* view, u32 how, u32 index);
struct Unk_adc6c0_Self;
void Unk_adc6c0(Unk_adc6c0_Self* view, u32 how);
struct Unk_aeaa50_Self;
void Unk_aeaa50(Unk_aeaa50_Self* view, u32 how);
struct Unk_aecdb0_Self;
void Unk_aecdb0(Unk_aecdb0_Self* view, u32 how);
struct Unk_aed4b0_Self;
void Unk_aed4b0(Unk_aed4b0_Self* view, u32 how);
struct Unk_aedd80_Self;
void Unk_aedd80(Unk_aedd80_Self* view, u32 how);
void Unk_aef5b0(void* view, u32 how);
struct Unk_af16f0_State;
void Unk_af16f0(Unk_af16f0_State* view, u32 how);
struct Unk_af5c40_State;
void Unk_af5c40(Unk_af5c40_State* view, u32 how);

struct Unk_ad4180_Self;

// 0x7100ad4180
void Unk_ad4180(Unk_ad4180_Self* self_) {
    Unk_ad2b00_Self* self = reinterpret_cast<Unk_ad2b00_Self*>(self_);
    Unk_aced20(self->field_b8);
    Unk_aced20(self->field_e0);
    Unk_aced20(self->field_100);
    Unk_aced20(self->field_e8);
    Unk_aced20(self->field_118);
    Unk_aced20(self->field_120);
    Unk_aced20(self->field_128);
    Unk_aced20(self->field_130);
    Unk_aced20(self->field_d8);
    Unk_aced20(self->field_110);
    Unk_aced20(self->field_c8);
    Unk_aced20(self->field_d0);
    switch (self->field_68) {
        case 0:
            Unk_ad6860(self->field_b8, 0);
            break;
        case 5:
            Unk_ad8f40(static_cast<Unk_ad8f40_Self*>(self->field_e0), 0);
            break;
        case 0x42:
        case 0x43:
        case 0x58:
        case 0x6c:
        case 0x6d:
        case 0x6e:
            Unk_ad8f40(static_cast<Unk_ad8f40_Self*>(self->field_e0), 1);
            break;
        case 0x11:
            Unk_aef5b0(self->field_100, 0);
            break;
        case 0x37:
            Unk_ae8690(self->field_e8, 0, 0);
            // fallthrough
        case 0x38:
            Unk_ae8690(self->field_e8, 0, 1);
            // fallthrough
        case 0x39:
            Unk_ae8690(self->field_e8, 0, 2);
            // fallthrough
        case 0x3a:
            Unk_ae8690(self->field_e8, 0, 3);
            // fallthrough
        case 0x3b:
            Unk_ae8690(self->field_e8, 0, 4);
            // fallthrough
        case 0x3c:
            Unk_ae8690(self->field_e8, 0, 5);
            // fallthrough
        case 0x3d:
            Unk_ae8690(self->field_e8, 0, 6);
            // fallthrough
        case 0x3e:
            Unk_ae8690(self->field_e8, 0, 7);
            break;
        case 0x5e: {
            const bool first = self->field_90->field_208[0].field_1a0;
            const bool second = self->field_90->field_208[0].field_1a1;
            Unk_af16f0_State* view = static_cast<Unk_af16f0_State*>(self->field_118);
            if (first) {
                if (second)
                    Unk_af16f0(view, 0);
                else
                    Unk_af16f0(view, 1);
            } else {
                if (second)
                    Unk_af16f0(view, 2);
                else
                    Unk_af16f0(view, 3);
            }
            break;
        }
        case 0x5f: {
            const bool first = self->field_90->field_208[0].field_1a0;
            const bool second = self->field_90->field_208[0].field_1a1;
            Unk_af5c40_State* view = static_cast<Unk_af5c40_State*>(self->field_120);
            if (first) {
                if (second)
                    Unk_af5c40(view, 0);
                else
                    Unk_af5c40(view, 1);
            } else {
                if (second)
                    Unk_af5c40(view, 2);
                else
                    Unk_af5c40(view, 3);
            }
            break;
        }
        case 0x60:
            if (self->field_90->field_208[1].field_1a0)
                Unk_aeaa50(static_cast<Unk_aeaa50_Self*>(self->field_128), 0);
            else
                Unk_aeaa50(static_cast<Unk_aeaa50_Self*>(self->field_128), 1);
            break;
        case 0x61:
            if (self->field_90->field_208[1].field_1a0)
                Unk_aed4b0(static_cast<Unk_aed4b0_Self*>(self->field_130), 0);
            else
                Unk_aed4b0(static_cast<Unk_aed4b0_Self*>(self->field_130), 1);
            break;
        case 0x64:
        case 0x65:
            static_cast<Unk_23ccd60*>(self->field_d8)->Unk_af5070(0);
            break;
        case 0x6f:
        case 0x70:
            Unk_adc6c0(reinterpret_cast<Unk_adc6c0_Self*>(self->field_110), 0);
            break;
        case 0x75:
            Unk_aecdb0(static_cast<Unk_aecdb0_Self*>(self->field_c8), 0);
            break;
        case 0x76:
            Unk_aedd80(static_cast<Unk_aedd80_Self*>(self->field_d0), 0);
            break;
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
            self->field_140->Unk_adcfb0(1);
            break;
    }
}

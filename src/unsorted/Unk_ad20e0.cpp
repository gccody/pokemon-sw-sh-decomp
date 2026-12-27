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
};
struct Unk_ad2b00_Pane {
    // Shows it.
    void Unk_Show() { field_58 |= 1; }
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
};
class Unk_23ca2e0 {
public:
    void vf17();
};
class Unk_23ca1a8 {
public:
    void Unk_adcde0(u32 page);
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
    u8 _10[0x2c - 0x10];
};
PKMN_SIZE_ASSERT(Unk_ad2b00_Rule, 0x2c);
struct Unk_ad2b00_Number {
    bool field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_ad2b00_Number, 0x8);
struct Unk_ad2b00_90 {
    const Unk_ad2b00_Rule* Unk_Rule() const { return &field_1a0[field_60]; }

    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x60 - 0x58];
    u8 field_60;
    u8 _61[0x1a0 - 0x61];
    Unk_ad2b00_Rule field_1a0[1];
    u8 _1cc[0x1400 - 0x1cc];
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
};
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1400, 0x1400);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_140c, 0x140c);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1424, 0x1424);
PKMN_OFFSET_ASSERT(Unk_ad2b00_90, field_1438, 0x1438);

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
    u8 _158[0x15a - 0x158];
    bool field_15a;
    u8 _15b[0x178 - 0x15b];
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

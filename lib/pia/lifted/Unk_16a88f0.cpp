// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_16a2460;
struct Unk_16a56c0;
struct Unk_16a7ec0;
struct Unk_16a8370;
struct Unk_16a8390;
struct Unk_16c0ab0_arg0;
struct Unk_17399e0;
struct Unk_173aef0;
namespace nn { namespace pia { struct Unk_1655c60; } }
struct Unk_1655080;
struct Unk_16a88f0_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u64 field_60;
    u8 _68[0x4];
    u8 field_6c[0x20];
    u16 field_8c;
    bool field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a88f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a88f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a88f0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16a88f0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16a88f0_Self, field_8e, 0x8e);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct Unk_16a8990_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x2d];
    u8 field_8d;
    u8 field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a8990_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a8990_Self, field_8d, 0x8d);
PKMN_OFFSET_ASSERT(Unk_16a8990_Self, field_8e, 0x8e);
struct Unk_2460508 {
    virtual ~Unk_2460508();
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
    virtual void vf24();
    virtual void vf25();
    Unk_2460508();
    u8 _8[0x10c];
};
struct Unk_245bb18 : Unk_2460508 {
    ~Unk_245bb18();
    Unk_245bb18();
    u8 field_114[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245bb18, field_114, 0x114);
struct Unk_16aff40_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16aff40_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
};
struct Unk_16aff40_Self_b0;
struct Unk_16aff40_Self {
    u64 _0[0x14];
    Unk_16aff40_Self_a0* field_a0;
    Unk_16aff40_Self_a8* field_a8;
    Unk_16aff40_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16aff40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16aff40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16aff40_Self, field_b0, 0xb0);
struct Unk_16aff40_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_16aff40_Self_b0* vf2(u32);
};
struct Unk_16b0000_Self {
    u64 _0[0x9];
    u32 field_48;
    u8 _4c[0x6c];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16b0000_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16b0000_Self, field_b8, 0xb8);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_16b0e40_Self {
    u64 _0[0x27];
    u8 field_138[0x28];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b0e40_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16b0e40_Self, field_160, 0x160);
struct Unk_2460d78 {
    Unk_2460d78();
};
struct Unk_2460778 {
    virtual ~Unk_2460778();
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
    Unk_2460778();
    u8 _8[0x40];
};
struct Unk_245bf68 : Unk_2460778 {
    ~Unk_245bf68();
    Unk_245bf68();
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_245bf68, field_48, 0x48);
struct Unk_16b4690_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x340];
    u8 field_360[0x340];
    u8 field_6a0[0x340];
    u8 field_9e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_16b4690_Self, field_9e0, 0x9e0);
struct Unk_16b65f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x69];
    bool field_b1;
    u8 _b2[0x11];
    u8 field_c3;
    u8 _c4[0x4c];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_b1, 0xb1);
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_c3, 0xc3);
PKMN_OFFSET_ASSERT(Unk_16b65f0_Self, field_110, 0x110);
struct Unk_16b65f0_Local40 {
    Unk_16b65f0_Local40() {}
    Unk_16b65f0_Local40(const Unk_16b65f0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16b65f0_Local40, field_0, 0x0);
struct Unk_16b6c70_S0 {
    u8 _0[0x91];
    bool field_91;
};
PKMN_OFFSET_ASSERT(Unk_16b6c70_S0, field_91, 0x91);
struct Unk_245c228 {
    ~Unk_245c228();
};
struct Unk_16baba0_Self {
    u64 _0[0xf];
    void* field_78;
    u8 field_80;
    u8 field_81;
    u8 field_82;
    u8 field_83;
    u8 field_84;
    u8 field_85;
    u8 field_86;
    u8 field_87;
    u8 field_88;
    u8 field_89;
    u8 field_8a;
    u8 field_8b;
    u8 field_8c;
    u8 field_8d;
    u8 field_8e;
    u8 field_8f;
    u8 field_90;
    u8 field_91;
    u8 field_92;
    u8 field_93;
    u8 field_94;
    u8 field_95;
    u8 field_96;
    u8 field_97;
    u8 field_98;
    u8 field_99;
    u8 field_9a;
    u8 field_9b;
    u8 field_9c;
    u8 field_9d;
    u8 field_9e;
    u8 field_9f;
    u16 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_87, 0x87);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_89, 0x89);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8a, 0x8a);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8b, 0x8b);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8d, 0x8d);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8e, 0x8e);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_8f, 0x8f);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_93, 0x93);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_97, 0x97);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9b, 0x9b);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9e, 0x9e);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_9f, 0x9f);
PKMN_OFFSET_ASSERT(Unk_16baba0_Self, field_a0, 0xa0);
struct Unk_16bc3a0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0xb8];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_16bc3a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bc3a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16bc3a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16bc3a0_Self, field_100, 0x100);
struct Unk_16bcc50_Self {
    u64 _0[0x14];
    u16 field_a0;
    u8 _a2[0xe];
    void* field_b0;
    u8 _b8[0x20];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_16bcc50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16bcc50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16bcc50_Self, field_d8, 0xd8);
struct Unk_27fac38_Data {
    u8 _0[0x2e2];
    u16 field_2e2;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_Data, field_2e2, 0x2e2);
struct Unk_16bcca0_Self {
    u64 _0[0x1f];
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_16bcca0_Self, field_f8, 0xf8);
struct Unk_16bd460_Self {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16bd460_Self, field_78, 0x78);
struct Unk_16bda40_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    u8 _30[0x1c];
    u8 field_4c;
    u8 _4d[0x3];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_16bda40_Self, field_50, 0x50);
struct Unk_16bfb50_Self {
    u32 _0[0xf];
    u32 field_3c;
    u8 _40[0x1];
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_16bfb50_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16bfb50_Self, field_41, 0x41);
struct Unk_16bfe40_Self {
    u64 _0[0x6];
    u16 field_30;
};
PKMN_OFFSET_ASSERT(Unk_16bfe40_Self, field_30, 0x30);
struct Unk_27fa8b8_Data {
    u32 _0[0x41];
    u16 field_104;
    u16 field_106;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_106, 0x106);
struct Unk_16bfe60_Self {
    u8 _0[0x32];
    u16 field_32;
};
PKMN_OFFSET_ASSERT(Unk_16bfe60_Self, field_32, 0x32);
struct Unk_16c01e0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2c];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16c01e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c01e0_Self, field_3c, 0x3c);
struct Unk_16c0b10_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x30];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16c0b10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c0b10_Self, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1655190_update(Unk_1655190*);
void Unk_17399e0_set(Unk_17399e0*);
void Unk_169bef0(void*);
void Unk_16a2460_set(Unk_16a2460*);
void Unk_16b5360(void*);
void* Unk_16a56c0_get(const Unk_16a56c0*);
nn::pia::Unk_165e060 Unk_169db60(void*, u64, void*);
extern void* Unk_27fb2d8;
nn::pia::Unk_165e060 Unk_169dc60(void*, u64, void*);
nn::pia::Unk_165e060 Unk_169dd50(void*, u64, void*);
nn::pia::Unk_165e060 Unk_174edc0(void*);
nn::pia::Unk_165e060 Unk_173cc40(void*, void*, void*, void*);
void Unk_173cd30(void*);
nn::pia::Unk_165e060 Unk_173ae50(void*, void*);
void Unk_173aef0_call(const Unk_173aef0*);
Unk_16b65f0_Local40 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_16ae8c0(void*, u32);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16acc00(void*, bool, u32);
void Unk_16b66d0(void*);
void Unk_16b7d00(void*);
void Unk_16bc2d0(void*);
extern Unk_27fac38_Data Unk_27fac38;
void Unk_16bceb0(void*);
void Unk_16bfe80(void*, u32);
void* Unk_16a8370_get(const Unk_16a8370*);
void Unk_17163e0(void*);
void Unk_1716390(void*);
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x71016a88f0
void Unk_16a88f0(void* a0) {
    Unk_16a88f0_Self* self = static_cast<Unk_16a88f0_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    self->field_60 = 0;
    if (p0 != nullptr) {
        if (p0->field_0 == 1) {
            p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
        self->field_58 = nullptr;
    }
    void* p1 = self->field_6c;
    self->field_58 = nullptr;
    memset(p1, 0, 0x20);
    self->field_8c = 0;
    self->field_8e = false;
}

// 0x71016a8990
bool Unk_16a8990(void* a0, void* a1) {
    Unk_16a8990_Self* self = static_cast<Unk_16a8990_Self*>(a0);
    if (self->field_8d == 0) {
        return false;
    }
    if (self->field_8e == 0) {
        return false;
    }
    if (a1 != nullptr) {
        self->field_58 = a1;
        Unk_1655190_update(static_cast<Unk_1655190*>(a1));
    }
    self->field_8e = 0;
    return true;
}

// 0x71016a9070
Unk_245bb18::Unk_245bb18() : Unk_2460508() {
    Unk_17399e0_set(reinterpret_cast<Unk_17399e0*>(field_114));
}

// 0x71016aff40
Unk_16aff40_Self_b0* Unk_16aff40(void* a0) {
    Unk_16aff40_Self* self = static_cast<Unk_16aff40_Self*>(a0);
    Unk_16aff40_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_169bef0(p0);
        self->field_a0->vf2(0);
    }
    Unk_16aff40_Self_a8* p1 = self->field_a8;
    if (p1 != nullptr) {
        Unk_16a2460_set(reinterpret_cast<Unk_16a2460*>(p1));
        self->field_a8->vf2(0);
    }
    Unk_16aff40_Self_b0* p2 = self->field_b0;
    if (p2 != nullptr) {
        Unk_16b5360(p2);
        return self->field_b0->vf2(0);
    }
    return p2;
}

// 0x71016b0000
bool Unk_16b0000(void* a0) {
    Unk_16b0000_Self* self = static_cast<Unk_16b0000_Self*>(a0);
    if (self->field_48 == 5 && self->field_b8 != 0) {
        return true;
    }
    return false;
}

// 0x71016b0030
nn::pia::Unk_165e060 Unk_16b0030(u64 a0, void* a1) {
    if (Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)) != nullptr) {
        return Unk_169db60(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), a0, a1);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016b0240
nn::pia::Unk_165e060 Unk_16b0240(u64 a0, void* a1) {
    if (Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)) != nullptr) {
        return Unk_169dc60(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), a0, a1);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016b02f0
nn::pia::Unk_165e060 Unk_16b02f0(u64 a0, void* a1) {
    if (Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)) != nullptr) {
        return Unk_169dd50(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), a0, a1);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016b0e40
void Unk_16b0e40(void* a0) {
    Unk_16b0e40_Self* self = static_cast<Unk_16b0e40_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_138)->Unk_1655c80();
    memset(self->field_160, 0, 0x100);
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_138)->Unk_1655c90();
}

// 0x71016b0f10
void Unk_16b0f10(void* a0) {
    new (a0) Unk_2460d78();
    operator delete(a0);
}

// 0x71016b1680
bool Unk_16b1680(void*, u8 a1) {
    u32 v0 = a1;
    return (v0 < 0x20 | v0 == 0xfe) != 0;
}

// 0x71016b16a0
Unk_245bf68::Unk_245bf68() : Unk_2460778() {
    field_48 = 0x2710;
}

// 0x71016b1720
nn::pia::Unk_165e060 Unk_16b1720() {
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016b4690
nn::pia::Unk_165e060 Unk_16b4690(void* a0) {
    Unk_16b4690_Self* self = static_cast<Unk_16b4690_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_174edc0(self);
    if (l0.m_Value == 0) {
        (&l0)->operator=(Unk_173cc40(self->field_8, self->field_20, self->field_360, self->field_6a0));
        if (l0.m_Value == 0) {
            Unk_173cd30(self->field_8);
            (&l0)->operator=(Unk_173ae50(self->field_10, self->field_9e0));
            if (l0.m_Value != 0) {
                return l0;
            }
            Unk_173aef0_call(static_cast<const Unk_173aef0*>(self->field_10));
            return nn::pia::Unk_165e060Value<0>();
        }
        return l0;
    }
    return l0;
}

// 0x71016b65f0
u64 Unk_16b65f0(void* a0) {
    Unk_16b65f0_Self* self = static_cast<Unk_16b65f0_Self*>(a0);
    self->field_110 = 0xa;
    Unk_16b65f0_Local40 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    nn::pia::Unk_165e060 l1((0x6c50));
    u64 v0;
    u64 v1;
    if (l0.field_0 == l1.m_Value) {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        v1 = reinterpret_cast<u64>("ProcessHostMigrationJob::HostMigrationFailure");
    } else {
        Unk_16ae8c0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), self->field_c3);
        self->field_b1 = false;
        Unk_16acc00(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), 1, 1);
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b66d0));
        v1 = reinterpret_cast<u64>("ProcessHostMigrationJob::HostMigrationSuccess");
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = v1;
    return 0;
}

// 0x71016b6c70
void Unk_16b6c70(u64 a0, u8 a1) {
    if (a1 > 0x1f) {
        return;
    }
    reinterpret_cast<Unk_16b6c70_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + static_cast<u64>(a1))->field_91 = false;
}

// 0x71016b7d90
void Unk_16b7d90(void* a0) {
    Unk_16b7d00(a0);
    operator delete(a0);
}

// 0x71016b8c80
void Unk_16b8c80(void* a0) {
    static_cast<Unk_245c228*>(a0)->~Unk_245c228();
    operator delete(a0);
}

// 0x71016baba0
u64 Unk_16baba0(void* a0) {
    Unk_16baba0_Self* self = static_cast<Unk_16baba0_Self*>(a0);
    u16 v0 = self->field_a0;
    if (static_cast<u64>(v0) != 0) {
        u8 v1 = self->field_80;
        u64 v2 = 0;
        do {
            if (static_cast<u32>(v2) != v1 && static_cast<u32>(v2) != self->field_81 && static_cast<u32>(v2) != self->field_82 && static_cast<u32>(v2) != self->field_83 && static_cast<u32>(v2) != self->field_84 && static_cast<u32>(v2) != self->field_85 && static_cast<u32>(v2) != self->field_86 && static_cast<u32>(v2) != self->field_87 && static_cast<u32>(v2) != self->field_88 && static_cast<u32>(v2) != self->field_89 && static_cast<u32>(v2) != self->field_8a && static_cast<u32>(v2) != self->field_8b && static_cast<u32>(v2) != self->field_8c && static_cast<u32>(v2) != self->field_8d && static_cast<u32>(v2) != self->field_8e && static_cast<u32>(v2) != self->field_8f && static_cast<u32>(v2) != self->field_90 && static_cast<u32>(v2) != self->field_91 && static_cast<u32>(v2) != self->field_92 && static_cast<u32>(v2) != self->field_93 && static_cast<u32>(v2) != self->field_94 && static_cast<u32>(v2) != self->field_95 && static_cast<u32>(v2) != self->field_96 && static_cast<u32>(v2) != self->field_97 && static_cast<u32>(v2) != self->field_98 && static_cast<u32>(v2) != self->field_99 && static_cast<u32>(v2) != self->field_9a && static_cast<u32>(v2) != self->field_9b && static_cast<u32>(v2) != self->field_9c && static_cast<u32>(v2) != self->field_9d && static_cast<u32>(v2) != self->field_9e && static_cast<u32>(v2) != self->field_9f && *reinterpret_cast<u32*>(static_cast<u8*>(self->field_78) + v2 * 0x30) != 1) {
                return v2;
            }
            v2 = v2 + 1;
        } while (v2 < v0);
    }
    return 0xff;
}

// 0x71016bc3a0
u64 Unk_16bc3a0(void* a0) {
    Unk_16bc3a0_Self* self = static_cast<Unk_16bc3a0_Self*>(a0);
    if (self->field_100 == 1) {
        return 5;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bc2d0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("ProcessUpdateMeshJob::CleanupByProcessFailure");
    return 0;
}

// 0x71016bcc50
void Unk_16bcc50(void* a0, u8 a1, u8 a2) {
    Unk_16bcc50_Self* self = static_cast<Unk_16bcc50_Self*>(a0);
    u16 v0 = self->field_a0;
    if (v0 == 0) {
        return;
    }
    void* p0 = self->field_b0;
    u32 v1 = 0;
    u64 v2;
    for (;;) {
        v2 = static_cast<u16>(static_cast<u64>(v1));
        if (static_cast<u8*>(p0)[v2] == a1) {
            break;
        }
        u32 v3 = v1 + 1;
        if (static_cast<u16>(v3) >= v0) {
            return;
        }
        v1 = v3;
    }
    static_cast<u8*>(self->field_d8)[v2] = a2;
}

// 0x71016bcca0
void Unk_16bcca0(void* a0) {
    Unk_16bcca0_Self* self = static_cast<Unk_16bcca0_Self*>(a0);
    Unk_27fac38.field_2e2 = self->field_f8;
}

// 0x71016bcf30
void Unk_16bcf30(void* a0) {
    Unk_16bceb0(a0);
    operator delete(a0);
}

// 0x71016bd460
void Unk_16bd460(void* a0) {
    Unk_16bd460_Self* self = static_cast<Unk_16bd460_Self*>(a0);
    Unk_16bfe80(Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8)), self->field_78);
    self->field_78 = 0;
}

// 0x71016bda40
void Unk_16bda40(void* a0) {
    Unk_16bda40_Self* self = static_cast<Unk_16bda40_Self*>(a0);
    void* p0 = self->field_0;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        self->field_0 = nullptr;
    }
    void* p1 = self->field_8;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
        self->field_8 = nullptr;
    }
    void* p2 = self->field_10;
    if (p2 != nullptr) {
        Unk_17163e0(p2);
        Unk_1716390(p2);
        self->field_10 = nullptr;
    }
    void* p3 = self->field_18;
    if (p3 != nullptr) {
        Unk_17163e0(p3);
        Unk_1716390(p3);
        self->field_18 = nullptr;
    }
    if (self->field_4c != 0) {
        void* p4 = self->field_20;
        if (p4 != nullptr) {
            Unk_17163e0(p4);
            Unk_1716390(p4);
            self->field_20 = nullptr;
        }
    }
    void* p5 = self->field_28;
    if (p5 != nullptr) {
        Unk_17163e0(p5);
        Unk_1716390(p5);
        self->field_28 = nullptr;
    }
    void* p6 = self->field_50;
    if (p6 == nullptr) {
        return;
    }
    Unk_17163e0(p6);
    Unk_1716390(p6);
    self->field_50 = nullptr;
}

// 0x71016bfb50
u32 Unk_16bfb50(void* a0) {
    Unk_16bfb50_Self* self = static_cast<Unk_16bfb50_Self*>(a0);
    u8 v0 = self->field_41;
    u32 v1 = self->field_3c;
    u32 v2 = v1 * v0 * v1;
    return (v1 << 2) + (((v2 & 7) == 0 ? 0 : 8 - (v2 & 7)) + v2 >> 3) + 4;
}

// 0x71016bfe40
void Unk_16bfe40(void* a0, u16 a1) {
    Unk_16bfe40_Self* self = static_cast<Unk_16bfe40_Self*>(a0);
    self->field_30 = a1;
    Unk_27fa8b8.field_104 = a1;
}

// 0x71016bfe60
void Unk_16bfe60(void* a0, u32 a1) {
    Unk_16bfe60_Self* self = static_cast<Unk_16bfe60_Self*>(a0);
    u32 v0 = a1 & -2;
    self->field_32 = v0;
    Unk_27fa8b8.field_106 = v0;
}

// 0x71016c01e0
void Unk_16c01e0(void* a0) {
    Unk_16c01e0_Self* self = static_cast<Unk_16c01e0_Self*>(a0);
    u32 v0 = self->field_3c;
    if (v0 != 0) {
        u32 v1 = 0;
        u32 v2 = v0;
        do {
            u32 v3 = 0;
            u32 v4 = v2;
            do {
                u32 v5 = v3 + 1;
                static_cast<u8*>(self->field_8)[v3 + v1 * v4] = v1;
                u32 v6 = self->field_3c;
                v3 = v5;
                v4 = v6;
            } while (v3 < v4);
            u32 v7 = v1 + 1;
            v1 = v7;
            v2 = v4;
        } while (v1 < v2);
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = 0;
}

// 0x71016c0b10
void Unk_16c0b10(Unk_16c0ab0_arg0* a0) {
    Unk_16c0b10_Self* self = reinterpret_cast<Unk_16c0b10_Self*>(a0);
    self->field_48 = 0;
    memset(self->field_10, 0, 8);
}

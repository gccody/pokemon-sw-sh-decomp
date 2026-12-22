// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_14b2b20_Part;
struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_17999f0;
struct Unk_179cc10_List;
namespace nn { namespace util { struct BinaryFileHeader; } }
namespace nn { namespace util { struct RelocationTable; } }
struct nn::util::BinaryFileHeader {
    bool IsRelocated() const;
    nn::util::RelocationTable* GetRelocationTable();
    void IsEndianReverse() const;
};
struct nn::util::RelocationTable {
    void Relocate();
};
struct Unk_1791900_Self {
};
struct Unk_246b0b8 {
    virtual ~Unk_246b0b8();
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
    virtual void vf26();
    virtual void vf27();
    Unk_246b0b8() {}
};
struct Unk_17947b0_Self {
    u8 _0[0x28];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17947b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17947b0_Self, field_30, 0x30);
struct Unk_246b1c8 {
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
    Unk_246b1c8() {}
};
struct Unk_1794850_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u64, u64, void*, u16);
};
struct Unk_1794850_Arg3 {
    u8 _0[0xe];
    u16 field_e;
};
PKMN_OFFSET_ASSERT(Unk_1794850_Arg3, field_e, 0xe);
struct Unk_246b2b8 {
    virtual ~Unk_246b2b8();
    Unk_246b2b8();
    u8 field_8[0x78];
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_246b2b8, field_e0, 0xe0);
struct Unk_1798ff0_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798ff0_Self, field_28, 0x28);
struct Unk_179a790_Self {
    u8 _0[0xc8];
    void* field_c8;
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_179a790_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_179a790_Self, field_d0, 0xd0);
struct Unk_179a8a0_Self {
    u8 _0[0xb8];
    void* field_b8;
    u8 _c0[0xcc];
    u8 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_179a8a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_179a8a0_Self, field_18c, 0x18c);
struct Unk_179a8c0_Self {
    u8 _0[0x190];
    u64 field_190;
    u16 field_198;
};
PKMN_OFFSET_ASSERT(Unk_179a8c0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_179a8c0_Self, field_198, 0x198);
struct Unk_179e360_Self {
    void* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e360_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179e360_Self, field_8, 0x8);
struct Unk_24937a0 {
    virtual ~Unk_24937a0();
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
    virtual void vf26();
    virtual void vf27();
    Unk_24937a0(u64, u64, void*, void*);
};
struct Unk_24934c8 : Unk_24937a0 {
    ~Unk_24934c8();
    Unk_24934c8(void*, u64, void*);
};
struct Unk_17a67c0_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u64 field_30;
    u64 field_38;
    u8 _40[0x9];
    u8 field_49;
};
PKMN_OFFSET_ASSERT(Unk_17a67c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a67c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a67c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a67c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a67c0_Self, field_49, 0x49);
struct Unk_17ab080_Self_20;
struct Unk_17ab080_Self;
struct Unk_17ab080_Arg1 {
    u8 _0[0x8];
    Unk_17ab080_Self_20* field_8;
    u8 _10[0x8];
    Unk_17ab080_Self* field_18;
    u8 _20[0x38];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17ab080_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ab080_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17ab080_Arg1, field_58, 0x58);
struct Unk_17ab080_Self_20 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ab080_Self_20, field_8, 0x8);
struct Unk_17ab080_Self {
    u8 _0[0x20];
    Unk_17ab080_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17ab080_Self, field_20, 0x20);
struct Unk_17ac440_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u64, u32);
};
struct Unk_17ace50_Self {
    u64 field_0;
    void* field_8;
    u64 field_10;
    u32 field_18;
    bool field_1c;
    bool field_1d;
    bool field_1e;
    bool field_1f;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_17ace50_Self, field_20, 0x20);
struct Unk_17ace50_Arg1_b8 {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17ace50_Arg1_b8, field_80, 0x80);
struct Unk_17ace50_Arg1 {
    u8 _0[0x50];
    u8 field_50[0x60];
    u64 field_b0;
    Unk_17ace50_Arg1_b8* field_b8;
    u8 _c0[0xce];
    u8 field_18e;
};
PKMN_OFFSET_ASSERT(Unk_17ace50_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17ace50_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17ace50_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17ace50_Arg1, field_18e, 0x18e);
struct Unk_17b0ce0_Self {
};
struct Unk_24939c8 {
    virtual ~Unk_24939c8();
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    Unk_24939c8() {}
};
struct Unk_17b0fc0_S0 {
    u8 _0[0xe0];
    u8 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_17b0fc0_S0, field_e0, 0xe0);
struct Unk_17b0ff0_S0 {
    u8 _0[0xe0];
    u8 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_17b0ff0_S0, field_e0, 0xe0);
struct Unk_17b3ab0_Self {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b3ab0_Self, field_8, 0x8);
struct Unk_17b5b90_Self {
};
struct Unk_2493d40 {
    virtual ~Unk_2493d40();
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    Unk_2493d40() {}
};
struct Unk_17b5bb0_Self {
};
struct Unk_17b9140_Self {
    u8 _0[0x10];
    void* field_10;
    Unk_17b9140_Self* field_18;
    u8 field_20[0x8];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17b9140_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b9140_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b9140_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17b9140_Self, field_28, 0x28);
struct Unk_17b98c0_Local40 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b98c0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b98c0_Local40, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17b98c0_Local40, field_8, 0x8);
struct Unk_17b9950_Self {
    u8 _0[0x68];
    u8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b9950_Self, field_68, 0x68);
struct Unk_17bb390_Self {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17bb390_Self, field_18, 0x18);
struct Unk_17bbf90_S0 {
    u8 _0[0xe8];
    u8 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17bbf90_S0, field_e8, 0xe8);
struct Unk_17c07b0_Self_0_3e0;
struct Unk_17c07b0_Self_0_3e8;
struct Unk_17c07b0_Self_0_3f0;
struct Unk_17c07b0_Self_0 {
    u8 _0[0x3e0];
    Unk_17c07b0_Self_0_3e0* field_3e0;
    Unk_17c07b0_Self_0_3e8* field_3e8;
    Unk_17c07b0_Self_0_3f0* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0, field_3f0, 0x3f0);
struct Unk_17c07b0_Self_0_3f0 {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0_3f0, field_30, 0x30);
struct Unk_17c07b0_Self_0_3e0 {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0_3e0, field_30, 0x30);
struct Unk_17c07b0_Self_0_3e8 {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17c07b0_Self_0_3e8, field_30, 0x30);
struct Unk_17c1000_Self {
    u8 _0[0xc];
    bool field_c;
    u8 _d[0x13];
    u64 field_20;
    u8 _28[0x4];
    u32 field_2c;
    u8 _30[0x120];
    void* field_150;
    u8 _158[0x8];
    void* field_160;
    u32 field_168;
    u8 _16c[0xdc];
    u64 field_248;
};
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_17c1000_Self, field_248, 0x248);
struct Unk_17c1000_Local30 {
    u64 field_0;
    Unk_17c1000_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c1000_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c1000_Local30, field_8, 0x8);
struct Unk_17ca120_Self {
    u8 _0[0x8];
    u8 field_8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17ca120_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ca120_Self, field_50, 0x50);
struct Unk_2494218 {
    virtual ~Unk_2494218();
    virtual void vf2();
    Unk_2494218() {}
};
struct Unk_27fd840_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
void Unk_177d9b0(void*);
void Unk_177dd60(void*);
extern u64 Unk_246acf0[] __attribute__((visibility("hidden")));
void Unk_17a9e80();
u64 Unk_179cd30(u64);
void Unk_17999f0_set(Unk_17999f0*);
void Unk_17b8420(Unk_179cc10_List*, const char*, bool);
void* Unk_177a830(void*, u32);
void Unk_179be30(void*, void*);
extern s32 Unk_24931dc;
void Unk_17a6480(void*, u64);
void Unk_17a6630(void*, u64);
void Unk_1787320_set(Unk_1787320*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
f64 Unk_17bb3d0(void*, u64);
void Unk_179a080(void*, u64, f64);
void Unk_17c0f20(void*, void*);
void Unk_1789c00_update(u64);
void Unk_1787ab0_update(u64);
extern Unk_27fd840_Data_0* Unk_27fd840;
extern u64 Unk_27fd848;

// 0x71017852c0
void Unk_17852c0(void* a0) {
    Unk_177d9b0(a0);
    operator delete(a0);
}

// 0x71017853c0
void Unk_17853c0(void* a0) {
    Unk_177dd60(a0);
    operator delete(a0);
}

// 0x7101785b50
nn::util::BinaryFileHeader* Unk_1785b50(u64 a0) {
    if (!reinterpret_cast<nn::util::BinaryFileHeader*>(a0)->IsRelocated()) {
        reinterpret_cast<nn::util::BinaryFileHeader*>(a0)->GetRelocationTable()->Relocate();
    }
    reinterpret_cast<nn::util::BinaryFileHeader*>(a0)->IsEndianReverse();
    return reinterpret_cast<nn::util::BinaryFileHeader*>(a0);
}

// 0x71017862e0
void Unk_17862e0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    reinterpret_cast<void (*)(void*, void*)>(Unk_246acf0[*p1_])(a0, p1_);
}

// 0x7101791900
void Unk_1791900(void* a0) {
    Unk_1791900_Self* self = static_cast<Unk_1791900_Self*>(a0);
    new (self) Unk_246b0b8;
    Unk_17a9e80();
}

// 0x71017947b0
u64 Unk_17947b0(void* a0) {
    Unk_17947b0_Self* self = static_cast<Unk_17947b0_Self*>(a0);
    new (self) Unk_246b1c8;
    u64 v0 = self->field_30;
    if (v0 != 0) {
        Unk_179cd30(v0);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        return Unk_179cd30(v1);
    }
    return v1;
}

// 0x7101794850
void Unk_1794850(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_1794850_Self* self = static_cast<Unk_1794850_Self*>(a0);
    Unk_1794850_Arg3* p3_ = static_cast<Unk_1794850_Arg3*>(a3);
    self->vf9(a1, a2, p3_, p3_->field_e);
}

// 0x7101797a10
Unk_246b2b8::Unk_246b2b8() {
    Unk_17999f0_set(reinterpret_cast<Unk_17999f0*>(field_8));
    field_80 = &field_80;
    field_88 = &field_80;
    field_90 = &field_90;
    field_98 = &field_90;
    field_b0 = 0;
    field_a0 = &field_a0;
    field_a8 = &field_a0;
    field_d8 = 0;
    field_e0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
}

// 0x7101798ff0
void Unk_1798ff0(void* a0, void* a1) {
    Unk_1798ff0_Self* self = static_cast<Unk_1798ff0_Self*>(a0);
    Unk_17b8420(reinterpret_cast<Unk_179cc10_List*>(self->field_28), static_cast<const char*>(a1), false);
}

// 0x710179a790
void* Unk_179a790(void* a0, u32 a1) {
    Unk_179a790_Self* self = static_cast<Unk_179a790_Self*>(a0);
    void* p0 = self->field_c8;
    if (p0 != nullptr) {
        Unk_177a830(p0, a1);
    }
    void* p1 = self->field_d0;
    if (p1 != nullptr) {
        return Unk_177a830(p1, a1);
    }
    return p1;
}

// 0x710179a8a0
void Unk_179a8a0(void* a0, void* a1) {
    Unk_179a8a0_Self* self = static_cast<Unk_179a8a0_Self*>(a0);
    if (self->field_18c == 0) {
        return;
    }
    self->field_18c = 0;
    Unk_179be30(self->field_b8, a1);
}

// 0x710179a8c0
bool Unk_179a8c0(void* a0, u64 a1, u16 a2) {
    Unk_179a8c0_Self* self = static_cast<Unk_179a8c0_Self*>(a0);
    if (self->field_190 == a1 && self->field_198 == a2) {
        return false;
    }
    self->field_190 = a1;
    self->field_198 = a2;
    return true;
}

// 0x710179ba80
u64 Unk_179ba80(u64 a0, u32 a1) {
    return a0 + static_cast<u64>(a1) * 0x28 + 0x270;
}

// 0x710179e360
u64 Unk_179e360(void* a0) {
    Unk_179e360_Self* self = static_cast<Unk_179e360_Self*>(a0);
    s32 v0 = self->field_8;
    if (v0 < 1 || v0 > Unk_24931dc) {
        return 0;
    }
    return static_cast<u64*>(self->field_0)[v0 - 1];
}

// 0x71017a0130
u64 Unk_17a0130(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    return static_cast<u64*>(*self)[static_cast<s32>(a1)];
}

// 0x71017a35b0
Unk_24934c8::Unk_24934c8(void* a0, u64, void* a2) : Unk_24937a0(0, 0, a0, a2) {

}

// 0x71017a43a0
void Unk_17a43a0(void* a0) {
    Unk_17a9e80();
    operator delete(a0);
}

// 0x71017a67c0
u64 Unk_17a67c0(void* a0, u64 a1) {
    Unk_17a67c0_Self* self = static_cast<Unk_17a67c0_Self*>(a0);
    Unk_17a6480(self, a1);
    u64 v0 = self->field_38;
    self->field_30 = 0;
    if (v0 != 0) {
        Unk_179cd30(v0);
        self->field_38 = 0;
    }
    Unk_17a6630(self, a1);
    u64 v1 = self->field_18;
    u64 v2;
    if (v1 != 0) {
        u64 r0 = Unk_179cd30(v1);
        self->field_18 = 0;
        v2 = r0;
    } else {
        v2 = v1;
    }
    if (!(self->field_49 & 0x20)) {
        return v2;
    }
    u64 r1 = Unk_179cd30(self->field_8);
    self->field_8 = 0;
    return r1;
}

// 0x71017ab080
void Unk_17ab080(void* a0, void* a1) {
    Unk_17ab080_Self* self = static_cast<Unk_17ab080_Self*>(a0);
    Unk_17ab080_Arg1* p1_ = static_cast<Unk_17ab080_Arg1*>(a1);
    Unk_17ab080_Self_20* p0 = p1_->field_8;
    p1_->field_8 = self->field_20;
    p0->field_8 = &self->field_20;
    self->field_20->field_8 = &p1_->field_8;
    self->field_20 = p0;
    p1_->field_18 = self;
    p1_->field_58 |= 0x10;
}

// 0x71017ac440
void Unk_17ac440(u64 a0, void* a1, u32 a2, u32 a3) {
    Unk_17ac440_Arg1* p1_ = static_cast<Unk_17ac440_Arg1*>(a1);
    p1_->vf10(a0, a2 & 1);
    p1_->vf4(a3 & 1);
}

// 0x71017ace50
void Unk_17ace50(void* a0, void* a1, u64 a2) {
    Unk_17ace50_Self* self = static_cast<Unk_17ace50_Self*>(a0);
    Unk_17ace50_Arg1* p1_ = static_cast<Unk_17ace50_Arg1*>(a1);
    self->field_0 = p1_->field_b8->field_80;
    self->field_8 = p1_->field_50;
    self->field_10 = p1_->field_b0;
    self->field_18 = 0x3f800000;
    self->field_1c = (p1_->field_18e & 1) != 0;
    self->field_1d = (p1_->field_18e >> 1 & 1) != 0;
    u8 v0 = p1_->field_18e;
    self->field_1f = false;
    self->field_20 = a2;
    self->field_1e = (v0 >> 2 & 1) != 0;
}

// 0x71017b0ce0
void Unk_17b0ce0(void* a0) {
    Unk_17b0ce0_Self* self = static_cast<Unk_17b0ce0_Self*>(a0);
    new (self) Unk_24939c8;
    Unk_17a9e80();
    operator delete(self);
}

// 0x71017b0fc0
u8 Unk_17b0fc0(u64 a0, u32 a1) {
    u32 v0 = static_cast<s32>(a1) < 0 ? a1 + 3 : a1;
    return reinterpret_cast<Unk_17b0fc0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0 + (static_cast<s64>(static_cast<s32>(v0) >> 2) << 2))) + static_cast<s64>(static_cast<s32>(a1 - (v0 & -4))))->field_e0;
}

// 0x71017b0ff0
void Unk_17b0ff0(u64 a0, u32 a1, u8 a2) {
    u32 v0 = static_cast<s32>(a1) < 0 ? a1 + 3 : a1;
    reinterpret_cast<Unk_17b0ff0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0 + (static_cast<s64>(static_cast<s32>(v0) >> 2) << 2))) + static_cast<s64>(static_cast<s32>(a1 - (v0 & -4))))->field_e0 = a2;
}

// 0x71017b3ab0
void Unk_17b3ab0(void* a0, u32 a1) {
    Unk_17b3ab0_Self* self = static_cast<Unk_17b3ab0_Self*>(a0);
    self->field_8 = self->field_8 & -241 | a1 << 4;
}

// 0x71017b5b90
void Unk_17b5b90(void* a0) {
    Unk_17b5b90_Self* self = static_cast<Unk_17b5b90_Self*>(a0);
    new (self) Unk_2493d40;
    Unk_17a9e80();
}

// 0x71017b5bb0
void Unk_17b5bb0(void* a0) {
    Unk_17b5bb0_Self* self = static_cast<Unk_17b5bb0_Self*>(a0);
    new (self) Unk_2493d40;
    Unk_17a9e80();
    operator delete(self);
}

// 0x71017b9140
u64 Unk_17b9140(Unk_14b2b20_Part* a0) {
    Unk_17b9140_Self* self = reinterpret_cast<Unk_17b9140_Self*>(a0);
    void* p0 = self->field_28;
    if (p0 != self->field_20) {
        return reinterpret_cast<u64>(static_cast<u8*>(p0) - 0x8);
    }
    Unk_17b9140_Self* p1 = self;
    for (;;) {
        Unk_17b9140_Self* p2 = p1->field_18;
        if (p2 == nullptr) {
            break;
        }
        void* p3 = p1->field_10;
        if (p3 != p2->field_20) {
            return reinterpret_cast<u64>(static_cast<u8*>(p3) - 0x8);
        }
        p1 = p2;
    }
    return 0;
}

// 0x71017b98c0
u64 Unk_17b98c0(void* a0, u32 a1, u64 a2) {
    Unk_17b98c0_Local40 l0;
    l0.field_8 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    l0.field_0 = static_cast<u32>(a2);
    l0.field_4 = a1;
    u64 r0 = Unk_1787960_call(a0, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    return a2 + r0 - 1 & -r0;
}

// 0x71017b9950
Unk_17b9950_Self* Unk_17b9950(void* a0) {
    Unk_17b9950_Self* self = static_cast<Unk_17b9950_Self*>(a0);
    if (self != nullptr) {
        return reinterpret_cast<Unk_17b9950_Self*>(static_cast<u64>(*self->field_68 != 0));
    }
    return self;
}

// 0x71017bb390
void Unk_17bb390(void* a0, u64 a1) {
    Unk_17bb390_Self* self = static_cast<Unk_17bb390_Self*>(a0);
    f64 r0 = Unk_17bb3d0(self, a1);
    if (self->field_18 != 0) {
        self->field_18 = 0;
    }
    Unk_179a080(self, a1, r0);
}

// 0x71017bbf70
u32 Unk_17bbf70(u64 a0, u32 a1) {
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0xe8)[static_cast<s32>(a1)];
}

// 0x71017bbf90
u8 Unk_17bbf90(u64 a0, u32 a1) {
    u32 v0 = static_cast<s32>(a1) < 0 ? a1 + 3 : a1;
    return reinterpret_cast<Unk_17bbf90_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0 + (static_cast<s64>(static_cast<s32>(v0) >> 2) << 2))) + static_cast<s64>(static_cast<s32>(a1 - (v0 & -4))))->field_e8;
}

// 0x71017c07b0
void Unk_17c07b0(void* a0) {
    Unk_17c07b0_Self_0** self = static_cast<Unk_17c07b0_Self_0**>(a0);
    Unk_17c07b0_Self_0* p0 = *self;
    Unk_17c07b0_Self_0_3f0* p1 = p0->field_3f0;
    Unk_17c07b0_Self_0_3e0* p2 = p0->field_3e0;
    Unk_17c07b0_Self_0_3e8* p3 = p0->field_3e8;
    if (p1 != nullptr) {
        u64 v0 = p1->field_30;
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*)>(v0)(self);
        }
    }
    if (p2 != nullptr) {
        u64 v1 = p2->field_30;
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*)>(v1)(self);
        }
    }
    if (p3 == nullptr) {
        return;
    }
    u64 v2 = p3->field_30;
    if (v2 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v2)(self);
}

// 0x71017c1000
bool Unk_17c1000(void* a0) {
    Unk_17c1000_Self* self = static_cast<Unk_17c1000_Self*>(a0);
    void* p0 = self->field_160;
    if (p0 != nullptr) {
        Unk_17c0f20(self, p0);
        self->field_160 = nullptr;
        self->field_168 = 0;
    }
    Unk_17c0f20(self, self->field_150);
    u64 v0 = self->field_248;
    if (v0 != 0) {
        Unk_17c1000_Local30 l0;
        l0.field_0 = self->field_20;
        l0.field_8 = self;
        reinterpret_cast<void (*)(void*)>(v0)(&l0);
        self->field_248 = 0;
    }
    self->field_c = false;
    self->field_2c = static_cast<u32>(-1);
    return true;
}

// 0x71017ca120
void Unk_17ca120(void* a0) {
    Unk_17ca120_Self* self = static_cast<Unk_17ca120_Self*>(a0);
    new (self) Unk_2494218;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_50));
    Unk_1787ab0_update(reinterpret_cast<u64>(self->field_8));
}

// 0x71017ccb80
void Unk_17ccb80(u64 a0) {
    Unk_27fd840->vf3(a0);
}

// 0x71017ccbb0
void Unk_17ccbb0(u64 a0) {
    Unk_27fd848 = a0;
}

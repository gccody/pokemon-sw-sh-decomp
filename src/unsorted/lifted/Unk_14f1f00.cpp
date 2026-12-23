// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14f7960;
struct Unk_23a8100_Self;
struct Unk_5cfaf0_Name;
struct Unk_ea4750;
struct Unk_ea4770;
struct Unk_ea4790;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_14f79b0_Result {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
struct Unk_14f1f00_Self {
    u8 _0[0x6d8];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f1f00_Self, field_6d8, 0x6d8);
struct Unk_14f8750_Self {
    u8 _0[0x120];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f8750_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f8750_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14f8750_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14f8750_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14f8750_Self, field_140, 0x140);
struct Unk_24458a0 {
    virtual ~Unk_24458a0();
    Unk_24458a0() {}
};
struct Unk_14f8780_Self {
    u8 _0[0x120];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f8780_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f8780_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14f8780_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14f8780_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14f8780_Self, field_140, 0x140);
struct Unk_14f87d0_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14f87d0_Self, field_100, 0x100);
struct Unk_24458c0 {
    virtual ~Unk_24458c0();
    Unk_24458c0() {}
};
struct Unk_24446c0_0 {
    virtual ~Unk_24446c0_0();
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
    u8 _8[0x40];
};
struct Unk_24446c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24446c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24446c0 : Unk_24446c0_0, Unk_24446c0_48, Unk_24446c0_50 {
    ~Unk_24446c0();
    Unk_24446c0();
    u8 _58[0x184];
};
struct Unk_2445fc8 : Unk_24446c0 {
    ~Unk_2445fc8();
    Unk_2445fc8();
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_2445fc8, field_1dc, 0x1dc);
struct Unk_1500cb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1500cb0_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1500cb0_Self, field_58, 0x58);
struct Unk_1500cb0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500cb0_Arg1_0, field_48, 0x48);
struct Unk_1500e30_Self {
    u8 _0[0x62];
    u8 field_62;
    u8 _63[0xd];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1500e30_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1500e30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1500e30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1500e30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1500e30_Self, field_88, 0x88);
struct Unk_1500ea0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500ea0_Arg1_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500ea0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500ea0_Self_58 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500ea0_Self_58, field_48, 0x48);
struct Unk_1500ea0_Arg1_58;
struct Unk_1500ea0_Arg1 {
    u8 _0[0x58];
    Unk_1500ea0_Arg1_58* field_58;
    u8 _60[0x2];
    u8 field_62;
};
PKMN_OFFSET_ASSERT(Unk_1500ea0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1500ea0_Arg1, field_62, 0x62);
struct Unk_1500ea0_Self {
    u8 _0[0x58];
    Unk_1500ea0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1500ea0_Self, field_58, 0x58);
struct Unk_1500ea0_Local28_0;
struct Unk_1500ea0_Arg1_58 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x28];
    Unk_1500ea0_Local28_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1500ea0_Arg1_58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1500ea0_Arg1_58, field_78, 0x78);
struct Unk_1500ea0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500ea0_Local28_0, field_48, 0x48);
struct Unk_1501090_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f49d90_Kind {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_1502120_Self {
    u8 _0[0x8];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1502120_Self, field_8, 0x8);
struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_1506390_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1506390_Self_0 {
    u8 _0[0x1f4];
    u8 field_1f4;
};
PKMN_OFFSET_ASSERT(Unk_1506390_Self_0, field_1f4, 0x1f4);
struct Unk_1506390_Arg1_18;
struct Unk_1506390_Arg1 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x8];
    Unk_1506390_Arg1_18* field_18;
    u8 _20[0x9];
    u8 field_29;
};
PKMN_OFFSET_ASSERT(Unk_1506390_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1506390_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1506390_Arg1, field_29, 0x29);
struct Unk_1506390_Arg1_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1506390_Arg1_18, field_48, 0x48);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
struct Unk_239a418;
void Unk_15012f0(Unk_239a418*, void*, bool);
u64 Unk_ea4750_getField90(const Unk_ea4750*);
u64 Unk_ea4770_getField98(const Unk_ea4770*);
u64 Unk_ea4790_getFielda0(const Unk_ea4790*);
u64 Unk_ea47c0(void*);
bool Unk_794330(Unk_23a8100_Self*, const void*);
extern u8 Unk_24465e8;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern "C" int strncmp(const char*, const char*, unsigned long);
void* Unk_c51740(void*);

// 0x71014f1f00
u32 Unk_14f1f00(void* a0, u32 a1) {
    Unk_14f1f00_Self* self = static_cast<Unk_14f1f00_Self*>(a0);
    Unk_14f79b0_Result* r0 =
        Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), a1);
    if (r0 == nullptr) {
        return static_cast<u32>(-1);
    }
    return r0->field_10;
}

// 0x71014f8750
void Unk_14f8750(void* a0) {
    Unk_14f8750_Self* self = static_cast<Unk_14f8750_Self*>(a0);
    u64 v0 = self->field_128;
    new (self) Unk_24458a0;
    if (v0 == 0) {
        return;
    }
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_120 = 0;
    self->field_128 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(self->field_140);
}

// 0x71014f8780
void Unk_14f8780(void* a0) {
    Unk_14f8780_Self* self = static_cast<Unk_14f8780_Self*>(a0);
    new (self) Unk_24458a0;
    u64 v0 = self->field_128;
    if (v0 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_140);
    }
    operator delete(self);
}

// 0x71014f87d0
void Unk_14f87d0(void* a0) {
    Unk_14f87d0_Self* self = static_cast<Unk_14f87d0_Self*>(a0);
    self->field_100 = 0;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_e0 = 0;
    self->field_e8 = 0;
    new (self) Unk_24458c0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xd0) = 0;
    self->field_d8 = 0;
    self->field_d0 = static_cast<u32>(-1);
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa0) = 0;
    self->field_a8 = 0;
    self->field_a0 = static_cast<u32>(-1);
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_80 = 0;
    self->field_88 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x70) = 0;
    self->field_78 = 0;
    self->field_70 = static_cast<u32>(-1);
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_50 = 0;
    self->field_58 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x40) = 0;
    self->field_48 = 0;
    self->field_40 = static_cast<u32>(-1);
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x10) = 0;
    self->field_18 = 0;
    self->field_10 = static_cast<u32>(-1);
}

// 0x71014fe9a0
Unk_2445fc8::Unk_2445fc8() : Unk_24446c0() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x144) = 0x200000000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1d4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1cc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1c4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1bc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1b4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1ac) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1a4) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x19c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x194) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x18c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x184) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x17c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x174) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x16c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x164) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x14c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0;
    field_1dc = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x154) = 0;
}

// 0x7101500cb0
Unk_1500cb0_Arg1_0* Unk_1500cb0(void* a0, void* a1) {
    Unk_1500cb0_Self* self = static_cast<Unk_1500cb0_Self*>(a0);
    Unk_1500cb0_Arg1_0** p1_ = static_cast<Unk_1500cb0_Arg1_0**>(a1);
    void* p0 = self->field_58;
    Unk_1500cb0_Arg1_0* p1 = *p1_;
    Unk_1500cb0_Arg1_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1500cb0_Arg1_0_48*>(&p1->field_48)->vf2();
    }
    Unk_15012f0(reinterpret_cast<Unk_239a418*>(p0), &l0, 0);
    Unk_1500cb0_Arg1_0* p2 = l0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1500cb0_Arg1_0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_1500cb0_Arg1_0*>(r0);
    }
    return p2;
}

// 0x7101500e30
void Unk_1500e30(void* a0, void* a1) {
    Unk_1500e30_Self* self = static_cast<Unk_1500e30_Self*>(a0);
    if (self->field_62 != 0) {
        return;
    }
    u64 r0 = Unk_ea4750_getField90(static_cast<const Unk_ea4750*>(a1));
    u64 r1 = Unk_ea4770_getField98(static_cast<const Unk_ea4770*>(a1));
    u64 r2 = Unk_ea4790_getFielda0(static_cast<const Unk_ea4790*>(a1));
    u64 r3 = Unk_ea47c0(a1);
    self->field_70 = r0;
    self->field_78 = r1;
    self->field_80 = r2;
    self->field_88 = r3;
}

// 0x7101500ea0
void Unk_1500ea0(void* a0, void* a1) {
    Unk_1500ea0_Self* self = static_cast<Unk_1500ea0_Self*>(a0);
    Unk_1500ea0_Arg1* p1_ = static_cast<Unk_1500ea0_Arg1*>(a1);
    Unk_1500ea0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1500ea0_Self_58_48*>(&p0->field_48)->vf2();
    }
    Unk_1500ea0_Arg1_58* p1 = p1_->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1500ea0_Arg1_58_48*>(&p1->field_48)->vf2();
    }
    Unk_1500ea0_Local28_0* p2 = p1->field_78;
    Unk_1500ea0_Local28_0* l0;
    l0 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1500ea0_Local28_0_48*>(&p2->field_48)->vf2();
    }
    p0->vf26(&l0);
    Unk_1500ea0_Local28_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1500ea0_Local28_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_1500ea0_Arg1_58_48*>(&p1->field_48)->vf3();
    reinterpret_cast<Unk_1500ea0_Self_58_48*>(&p0->field_48)->vf3();
    p1_->field_62 = 1;
}

// 0x7101501090
Unk_239a418_Type* Unk_1501090(void* a0) {
    Unk_1501090_Self* self = static_cast<Unk_1501090_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_f49d90_Kind::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return p2;
            }
            p1 = p2;
        }
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
    }
    return r0;
}

// 0x7101502120
bool Unk_1502120(const Unk_5cfaf0_Name& a0) {
    if (Unk_24465e8 == 0) {
        return false;
    }
    if (*reinterpret_cast<Unk_1502120_Self*>(const_cast<Unk_5cfaf0_Name*>(&a0))->field_8 == 0) {
        return false;
    }
    return Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                      reinterpret_cast<const void*>(&a0));
}

// 0x7101506390
void Unk_1506390(void* a0, void* a1) {
    Unk_1506390_Self_0** self = static_cast<Unk_1506390_Self_0**>(a0);
    Unk_1506390_Arg1* p1_ = static_cast<Unk_1506390_Arg1*>(a1);
    void* p0 = p1_->field_8;
    Unk_1506390_Arg1_18* p1 = p1_->field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1506390_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    if (p1_->field_29 == 0) {
        Unk_1506390_Self_0* p2 = *self;
        u32 r0 = strncmp(static_cast<const char*>(p0), "to_kw", 5);
        if (r0 == 0 || strncmp(static_cast<const char*>(p0), "to_ba", 5) == 0) {
            p2->field_1f4 = 1;
        }
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1506390_Arg1_18_48*>(&p1->field_48)->vf3();
}

// 0x71015064e0
void* Unk_15064e0(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_c51740(p0);
    }
    return p0;
}

// 0x7101506560
void* Unk_1506560(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_c51740(p0);
    }
    return p0;
}

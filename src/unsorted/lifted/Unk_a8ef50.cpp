// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1354890;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_ea3d10;
struct Unk_a8ef50_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8ef50_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8ef50_Self_2b0;
struct Unk_a8ef50_Self {
    u8 _0[0x2b0];
    Unk_a8ef50_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a8ef50_Self, field_2b0, 0x2b0);
struct Unk_a8ef50_Self_2b0_2e0;
struct Unk_a8ef50_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_a8ef50_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a8ef50_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a8ef50_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x228];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a8ef50_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8ef50_Self_2b0_2e0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_a8f660_Self_5f8;
struct Unk_a8f660_Self {
    u8 _0[0x100];
    u8 field_100[0x4f8];
    Unk_a8f660_Self_5f8* field_5f8;
    u8 _600[0x8];
    u32* field_608;
};
PKMN_OFFSET_ASSERT(Unk_a8f660_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8f660_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a8f660_Self, field_608, 0x608);
struct Unk_a8f660_S0 {
    u16 field_0;
    u16 field_2;
    u8 _4[0x2];
};
PKMN_OFFSET_ASSERT(Unk_a8f660_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8f660_S0, field_2, 0x2);
struct Unk_a8f660_Self_5f8 {
    u8 _0[0xe0];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_a8f660_Self_5f8, field_e0, 0xe0);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x580];
};
struct Unk_a90c70_Self_5d8;
struct Unk_a90c70_Self_5e0;
struct Unk_a90c70_Self_5e8;
struct Unk_a90c70_Self_5f0;
struct Unk_a90c70_Self_5f8;
struct Unk_23c7ed0 : Unk_23f4660 {
    ~Unk_23c7ed0();
    static void operator delete(void*) {}
    Unk_a90c70_Self_5d8* field_5d8;
    Unk_a90c70_Self_5e0* field_5e0;
    Unk_a90c70_Self_5e8* field_5e8;
    Unk_a90c70_Self_5f0* field_5f0;
    Unk_a90c70_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5f8, 0x5f8);
struct Unk_a90c70_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5e8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5e0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5d8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5f8, field_48, 0x48);
struct Unk_a90c70_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5f0, field_48, 0x48);
struct Unk_a90c70_Self_5e8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5e8, field_3b0, 0x3b0);
struct Unk_a90c70_Self_5e0 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5e0, field_3b0, 0x3b0);
struct Unk_a90c70_Self_5d8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5d8, field_3b0, 0x3b0);
struct Unk_a915b0_Self_58;
struct Unk_a915b0_Self_90;
struct Unk_a915b0_Self_a0;
struct Unk_a915b0_Self_d0;
struct Unk_a915b0_Self {
    u8 _0[0x58];
    Unk_a915b0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_a915b0_Self_90* field_90;
    u8 _98[0x8];
    Unk_a915b0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_a915b0_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_a915b0_Self, field_f0, 0xf0);
struct Unk_a915b0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_a915b0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a915b0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a915b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a915b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a915b0_Self_58, field_48, 0x48);
struct Unk_23c8000_0 {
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
    u8 _8[0x40];
};
struct Unk_23c8000_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8000_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c8000 : Unk_23c8000_0, Unk_23c8000_48, Unk_23c8000_50 {
    void vf0();
    Unk_23c8000() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_a921f0_Self_58;
struct Unk_a921f0_Self_90;
struct Unk_a921f0_Self_a0;
struct Unk_a921f0_Self_d0;
struct Unk_a921f0_Self {
    u8 _0[0x58];
    Unk_a921f0_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70[0x20];
    Unk_a921f0_Self_90* field_90;
    u8 _98[0x8];
    Unk_a921f0_Self_a0* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x20];
    Unk_a921f0_Self_d0* field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u8 _e8[0x8];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_a921f0_Self, field_f0, 0xf0);
struct Unk_a921f0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_a921f0_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a921f0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_a921f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a921f0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a921f0_Self_58, field_48, 0x48);
struct Unk_23c80d0_0 {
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
    u8 _8[0x40];
};
struct Unk_23c80d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c80d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c80d0 : Unk_23c80d0_0, Unk_23c80d0_48, Unk_23c80d0_50 {
    void vf0();
    Unk_23c80d0() {}
};
struct Unk_a947d0_Self {
    u8 _0[0x4c0];
    void* field_4c0;
    u8 _4c8[0x140];
    u32 field_608;
    u8 _60c[0xc];
    u32 field_618;
    u8 _61c[0x4];
    u8 field_620;
    u8 _621[0x6b];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_a947d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a947d0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a947d0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a947d0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_a947d0_Self, field_68c, 0x68c);
struct Unk_a947d0_Local40;
struct Unk_5cfad0_Literal {
    Unk_a947d0_Local40 Unk_5cfad0() const;
};
struct Unk_a947d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a947d0_Local40_18;
struct Unk_a947d0_Local40 {
    u8 _0[0x18];
    Unk_a947d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a947d0_Local40, field_18, 0x18);
struct Unk_a947d0_Arg1 {
    u8 _0[0x4];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_a947d0_Arg1, field_4, 0x4);
struct Unk_a947d0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a947d0_Local40_18, field_48, 0x48);
struct Unk_a94d30_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a94d30_Self, field_100, 0x100);
struct Unk_a94d30_S0 {
    u8 _0[0x40];
};
struct Unk_a96210_Local70 {
    u8 field_0;
    u8 field_1[0x3f];
};
PKMN_OFFSET_ASSERT(Unk_a96210_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a96210_Local70, field_1, 0x1);
struct Unk_a96330_Local70 {
    u8 field_0;
    u8 field_1[0x3f];
};
PKMN_OFFSET_ASSERT(Unk_a96330_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a96330_Local70, field_1, 0x1);
struct Unk_23c81e8 {
    void Unk_a94fd0(bool);
    void Unk_aa70c0();
    u8 _0[0x100];
    u8 field_100[0x518];
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_618, 0x618);
void Unk_a8e6d0(void*, u32, u64, u64);
void Unk_13140d0(void*, u32, u64, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_a906d0(void*, u32, u32);
void* Unk_e83e60(Unk_23f4760*, const u64&);
void Unk_14e1a00(void*, u32);
void Unk_a8fc90(void*, u32, u32);
void Unk_a8feb0(void*, u32, u32);
u16 Unk_786cd0_call(u8);
void Unk_a8ffc0(void*, u32, u32);
void Unk_a900d0(void*, u32, u32);
void Unk_a901e0(void*, u32, u32);
void Unk_a902f0(void*, u32, u32);
void Unk_a90460(void*, u32, u32);
void Unk_a8fb80(void*, u32, u32);
void Unk_a905c0(void*, u32, u32);
bool Unk_ea4740(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_a9b160(void*, u32);
bool Unk_a9a7e0(void*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_1500c90(void*);
extern void* Unk_24ba608;
extern Unk_5cfad0_Literal Unk_23c8378 __attribute__((visibility("hidden")));
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_13533f0(void*);
void Unk_e840a0(Unk_23f4760*, const char*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a93c70(void*, u32, u32);
void Unk_a99750(void*, u32, u32, u32, u32, u32);
void Unk_e833a0(Unk_23f4760*, const char*);

// 0x7100a8ef50
void Unk_a8ef50(void* a0, u32 a1, u64 a2) {
    Unk_a8ef50_Self* self = static_cast<Unk_a8ef50_Self*>(a0);
    if (a1 >= 6) {
        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, a2);
        return;
    }
    Unk_a8ef50_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a8ef50_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_a8ef50_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a8ef50_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_a8ef50_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p3 = Unk_24ba4e0->field_228;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
        Unk_13140d0(p1, 0, reinterpret_cast<u64>(p3), a1);
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
    } else {
        Unk_13140d0(p1, 0, 0, a1);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
    }
    Unk_a8e6d0(self, 0, 0x7ca1f4b1f8676fa3, a2);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a8ef50_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100a8f660
void Unk_a8f660(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_a8f660_Self* self = static_cast<Unk_a8f660_Self*>(a0);
    u64 l0;
    l0 = a2;
    u32 v0 = *self->field_608;
    Unk_a8f660_S0* p0 =
        &static_cast<Unk_a8f660_S0*>(reinterpret_cast<void*>(self->field_5f8->field_e0))[a1];
    u16 v1 = p0->field_0;
    u16 v2 = p0->field_2;
    void* p1;
    void* p2;
    bool v3;
    void* p3;
    u32 v4;
    switch (v0) {
        case 0xa:
        case 0xb: {
            Unk_a906d0(self, v1, a3);
            void* r0 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 != 0) {
                p1 = r0;
                p2 = p1;
                v3 = true;
                Unk_14e1a00(p2, v3);
                return;
            }
            p3 = r0;
            break;
        }
        case 0: {
            Unk_a8fc90(self, v1, a3);
            void* r1 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r1;
                break;
            }
            p1 = r1;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 1: {
            Unk_a8feb0(self, v1, a3);
            void* r2 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r2;
                break;
            }
            p1 = r2;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 3: {
            if (v1 != 0) {
                u16 r3 = Unk_786cd0_call(static_cast<u8>(v1 - 1));
                v4 = r3;
            } else {
                v4 = v1;
            }
            Unk_a8ffc0(self, v4, a3);
            void* r4 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r4;
                break;
            }
            p1 = r4;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 2: {
            v4 = v1;
            Unk_a8ffc0(self, v4, a3);
            void* r5 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r5;
                break;
            }
            p1 = r5;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        default:
            return;
        case 4: {
            Unk_a900d0(self, v1, a3);
            void* r6 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r6;
                break;
            }
            p1 = r6;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 5: {
            Unk_a901e0(self, v1, a3);
            void* r7 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r7;
                break;
            }
            p1 = r7;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 6: {
            Unk_a902f0(self, v1, a3);
            void* r8 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r8;
                break;
            }
            p1 = r8;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 7: {
            Unk_a90460(self, v1, a3);
            void* r9 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r9;
                break;
            }
            p1 = r9;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 8: {
            Unk_a8fb80(self, v1, a3);
            void* r10 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r10;
                break;
            }
            p1 = r10;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
        case 9: {
            Unk_a905c0(self, v1, a3);
            void* r11 = Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
            if (v2 == 0) {
                p3 = r11;
                break;
            }
            p1 = r11;
            p2 = p1;
            v3 = true;
            Unk_14e1a00(p2, v3);
            return;
        }
    }
    p2 = p3;
    v3 = false;
    Unk_14e1a00(p2, v3);
}

// 0x7100a90c70
Unk_23c7ed0::~Unk_23c7ed0() {
    Unk_a90c70_Self_5f8* p0 = field_5f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5f8_48*>(&p0->field_48)->vf3();
        field_5f8 = nullptr;
    }
    Unk_a90c70_Self_5f0* p1 = field_5f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5f0_48*>(&p1->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_a90c70_Self_5e8* p2 = field_5e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5e8_3b0*>(&p2->field_3b0)->vf3();
        field_5e8 = nullptr;
    }
    Unk_a90c70_Self_5e0* p3 = field_5e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5e0_3b0*>(&p3->field_3b0)->vf3();
        field_5e0 = nullptr;
    }
    Unk_a90c70_Self_5d8* p4 = field_5d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5d8_3b0*>(&p4->field_3b0)->vf3();
        field_5d8 = nullptr;
    }
}

// 0x7100a915b0
Unk_a915b0_Self_58* Unk_a915b0(void* a0) {
    Unk_a915b0_Self* self = static_cast<Unk_a915b0_Self*>(a0);
    new (self) Unk_23c8000;
    u64 v0 = self->field_f0;
    if (v0 != 0) {
        u64 v1 = self->field_e0;
        self->field_a0->vf3(v1, v0 << 3, 4);
    }
    Unk_a915b0_Self_d0* p0 = self->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_a915b0_Self_d0*>(self->field_b0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_a915b0_Self_90* p1 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_a915b0_Self_90*>(self->field_70)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_a915b0_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_a915b0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_a915b0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100a921f0
Unk_a921f0_Self_58* Unk_a921f0(void* a0) {
    Unk_a921f0_Self* self = static_cast<Unk_a921f0_Self*>(a0);
    new (self) Unk_23c80d0;
    u64 v0 = self->field_f0;
    if (v0 != 0) {
        u64 v1 = self->field_e0;
        self->field_a0->vf3(v1, v0 + (v0 << 1) << 1, 2);
    }
    Unk_a921f0_Self_d0* p0 = self->field_d0;
    if (static_cast<void*>(reinterpret_cast<Unk_a921f0_Self_d0*>(self->field_b0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_a921f0_Self_90* p1 = self->field_90;
    if (static_cast<void*>(reinterpret_cast<Unk_a921f0_Self_90*>(self->field_70)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    Unk_a921f0_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_a921f0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_a921f0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100a947d0
void Unk_a947d0(void* a0, void* a1) {
    Unk_a947d0_Self* self = static_cast<Unk_a947d0_Self*>(a0);
    Unk_a947d0_Arg1* p1_ = static_cast<Unk_a947d0_Arg1*>(a1);
    u32 v0 = p1_->field_4;
    u32 v2;
    if (v0 != 1) {
        if (v0 != 0) {
            return;
        }
        u32 v1;
        if (Unk_ea4740(static_cast<const void*>(
                           Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                       0x80000000)) {
            if (self->field_68c != 0) {
                return;
            }
            if (self->field_618 != 2) {
                return;
            }
            v1 = static_cast<u32>(-1);
        } else {
            if (!Unk_ea4740(static_cast<const void*>(
                                Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                            0x20000000)) {
                return;
            }
            if (self->field_68c != 0) {
                return;
            }
            if (self->field_618 != 2) {
                return;
            }
            v1 = 1;
        }
        if (!Unk_a9b160(self, v1)) {
            return;
        }
        v2 = 3;
    } else {
        u32 v3;
        if (Unk_ea4740(static_cast<const void*>(
                           Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                       0x80000000)) {
            if (self->field_68c != 0) {
                return;
            }
            if (self->field_618 == 2 && self->field_620 != 0) {
                return;
            }
            v3 = static_cast<u32>(-1);
        } else {
            if (!Unk_ea4740(static_cast<const void*>(
                                Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                            0x20000000)) {
                return;
            }
            if (self->field_68c != 0) {
                return;
            }
            if (self->field_618 == 2 && self->field_620 != 0) {
                return;
            }
            v3 = 1;
        }
        if (!Unk_a9a7e0(self, v3)) {
            return;
        }
        v2 = 2;
    }
    self->field_608 = v2;
    Unk_a947d0_Local40 l0 = (&Unk_23c8378)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_a947d0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a947d0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p1 = self->field_4c0;
    if (p1 == nullptr) {
        return;
    }
    Unk_1500c90(p1);
}

// 0x7100a94d30
void Unk_a94d30(void* a0) {
    Unk_a94d30_Self* self = static_cast<Unk_a94d30_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    Unk_a94d30_S0 l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "boxtray_panel_%02d", Unk_13533f0(p1));
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x40, "boxtray_panel_%02d", Unk_13533f0(nullptr));
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), reinterpret_cast<const char*>(&l0));
}

// 0x7100a96210
bool Unk_a96210(void*, u64 a1) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    u32 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_13533f0(p1);
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        v0 = r0;
    } else {
        u32 r1 = Unk_13533f0(nullptr);
        v0 = r1;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_a96210_Local70 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "button_box_%02d_tray_mode", v0);
    u8 v1 = l0.field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p2 = l0.field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p2;
            p2 = p2 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    return v6 == a1;
}

// 0x7100a96330
bool Unk_a96330(void*, u64 a1) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    u32 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_13533f0(p1);
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        v0 = r0;
    } else {
        u32 r1 = Unk_13533f0(nullptr);
        v0 = r1;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_a96330_Local70 l0;
    snprintf(reinterpret_cast<char*>(&l0), 0x40, "button_box_%02d_search", v0);
    u8 v1 = l0.field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p2 = l0.field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p2;
            p2 = p2 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    return v6 == a1;
}

// 0x7100aa70c0
void Unk_23c81e8::Unk_aa70c0() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    u32 v0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        v0 = r0;
    } else {
        u32 r1 = Unk_1354890_getField56e(nullptr);
        v0 = r1;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_a93c70(this, v0, 0);
    Unk_a94fd0(false);
    if (field_618 == 1) {
        Unk_a99750(this, 0, v0, 0, 0, 0);
        Unk_a99750(this, 0, v0, 1, 0, 0);
        Unk_a99750(this, 0, v0, 2, 0, 0);
        Unk_a99750(this, 0, v0, 3, 0, 0);
        Unk_a99750(this, 0, v0, 4, 0, 0);
        Unk_a99750(this, 0, v0, 5, 0, 0);
        Unk_a99750(this, 0, v0, 6, 0, 0);
        Unk_a99750(this, 0, v0, 7, 0, 0);
        Unk_a99750(this, 0, v0, 8, 0, 0);
        Unk_a99750(this, 0, v0, 9, 0, 0);
        Unk_a99750(this, 0, v0, 0xa, 0, 0);
        Unk_a99750(this, 0, v0, 0xb, 0, 0);
        Unk_a99750(this, 0, v0, 0xc, 0, 0);
        Unk_a99750(this, 0, v0, 0xd, 0, 0);
        Unk_a99750(this, 0, v0, 0xe, 0, 0);
        Unk_a99750(this, 0, v0, 0xf, 0, 0);
        Unk_a99750(this, 0, v0, 0x10, 0, 0);
        Unk_a99750(this, 0, v0, 0x11, 0, 0);
        Unk_a99750(this, 0, v0, 0x12, 0, 0);
        Unk_a99750(this, 0, v0, 0x13, 0, 0);
        Unk_a99750(this, 0, v0, 0x14, 0, 0);
        Unk_a99750(this, 0, v0, 0x15, 0, 0);
        Unk_a99750(this, 0, v0, 0x16, 0, 0);
        Unk_a99750(this, 0, v0, 0x17, 0, 0);
        Unk_a99750(this, 0, v0, 0x18, 0, 0);
        Unk_a99750(this, 0, v0, 0x19, 0, 0);
        Unk_a99750(this, 0, v0, 0x1a, 0, 0);
        Unk_a99750(this, 0, v0, 0x1b, 0, 0);
        Unk_a99750(this, 0, v0, 0x1c, 0, 0);
        Unk_a99750(this, 0, v0, 0x1d, 0, 0);
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(field_100), "anime_box_out");
}

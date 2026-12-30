// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3624a0_T;
struct Unk_V3;
namespace nn { namespace os { enum EventClearMode : s32; } }
namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct ThreadType; } }
struct Unk_24bcc78_Data {
    u64 _0[0x8];
    u8 field_40;
    u8 _41[0x17f];
    void* field_1c0;
    u32 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_24bcc78_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24bcc78_Data, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24bcc78_Data, field_1c8, 0x1c8);
struct Unk_24bce80_Data_8_f8;
struct Unk_24bce80_Data_8 {
    virtual void vf0();
    Unk_24bce80_Data_8* field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0xc];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u32 field_3c;
    u8 _40[0x14];
    u32 field_54;
    u8 _58[0xc];
    u32 field_64;
    u8 _68[0x30];
    u8 field_98[0x8];
    u8 field_a0[0x20];
    u32 field_c0;
    u8 _c4[0x4];
    u8 field_c8;
    u8 _c9[0x7];
    u8 field_d0;
    u8 _d1[0x7];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    Unk_24bce80_Data_8_f8* field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u32 field_120;
    u16 field_124;
    bool field_126;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8, field_126, 0x126);
struct Unk_24bce80_Data_8_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(u64, u64, u64, void*);
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8_f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8_f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_8_f8, field_20, 0x20);
struct Unk_37bef0_Local50 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_37bef0_Local50, field_4, 0x4);
struct Unk_24bce80_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24bce80_Data_8* field_8;
    Unk_24bce80_Data_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);
struct Unk_24bcb80_Data {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_24bcb80_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcb80_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcb80_Data, field_18, 0x18);
struct Unk_2382e80 {
    virtual ~Unk_2382e80();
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
    Unk_2382e80();
};
struct Unk_2380c28 {
    virtual ~Unk_2380c28();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2380c28() {}
};
struct Unk_2381cf0 {
    virtual ~Unk_2381cf0();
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
    Unk_2381cf0();
    u8 _8[0x20];
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x84];
    u32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_2381cf0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2381cf0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2381cf0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2381cf0, field_c0, 0xc0);
struct Unk_2382f10 : Unk_2382e80 {
    ~Unk_2382f10();
    Unk_2382f10();
};
namespace nn { namespace os { void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode); }}
void* Unk_673320(u64, u64);
namespace nn { namespace os { void CreateThread(nn::os::ThreadType*, void (*)(void*), void*, void*, u64, s32); }}
void Unk_37c210();
namespace nn { namespace os { void SetThreadName(nn::os::ThreadType*, const char*); }}
namespace nn { namespace os { void SetThreadCoreMask(nn::os::ThreadType*, s32, u64); }}
namespace nn { namespace os { void StartThread(nn::os::ThreadType*); }}
void Unk_37c2d0(bool, u32);
void* Unk_3045e0(s32, u64);
extern "C" void* memset(void*, int, unsigned long);
void Unk_3624a0(Unk_3624a0_T*);
struct Unk_37ba00_Config {
    u32 field_0_0 : 8;
    u32 field_0_8 : 4;
    u32 field_0_12 : 20;
};
void Unk_3b10c0(Unk_37ba00_Config, Unk_V3*, f32*);
u32 Unk_37b160(void*, void*, u32, f32);
void Unk_3047c0(s32, void*);
extern bool Unk_24bce48;
extern bool Unk_24bce78;
extern u8 Unk_2381ce8;
extern u32 Unk_24bce7c;
extern u8 Unk_24bce50;
extern Unk_24bcb80_Data Unk_24bcb80;
extern Unk_24bcc78_Data Unk_24bcc78;
extern u32 Unk_237e820;
extern u32 Unk_2381488;
extern Unk_24bce80_Data Unk_24bce80;
inline Unk_2381cf0::Unk_2381cf0() {
    field_28 = 0;
    field_30 = 0;
    field_38 = 1;
    field_c0 = 0;
}

inline Unk_2382f10::Unk_2382f10() : Unk_2382e80() {

}

// 0x710037bef0
u32 Unk_37bef0() {
    Unk_24bce48 = false;
    Unk_24bce78 = false;
    Unk_2381ce8 = 1;
    Unk_24bce7c = 0;
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bce50), false, static_cast<nn::os::EventClearMode>(1));
    u32 v0 = Unk_24bcb80.field_0;
    u32 v1 = Unk_24bcb80.field_10;
    u64 v2 = Unk_24bcb80.field_18;
    void* r0 = Unk_673320(0x4000, 0x1000);
    Unk_24bcc78.field_1c0 = r0;
    Unk_24bcc78.field_1c8 = 0x4000;
    nn::os::CreateThread(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78), reinterpret_cast<void (*)(void*)>(&Unk_37c210), nullptr, r0, 0x4000, v0);
    nn::os::SetThreadName(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78), "AK Suspended");
    nn::os::SetThreadCoreMask(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78), v1, v2);
    nn::os::StartThread(reinterpret_cast<nn::os::ThreadType*>(&Unk_24bcc78));
    if (Unk_24bcc78.field_40 == 0) {
        return 2;
    }
    Unk_37c2d0(true, 0);
    Unk_24bce80_Data_8* r1 = static_cast<Unk_24bce80_Data_8*>(Unk_3045e0(Unk_237e820, 0x128));
    if (r1 != nullptr) {
        r1->field_10 = 0;
        new (r1) Unk_2381cf0();
        void* p0 = &r1->field_3c;
        memset(r1->field_a0, 0, 0x1c);
        memset(p0, 0, 0x5c);
        new (reinterpret_cast<u8*>(r1) + 0x98) Unk_2380c28;
        void* p1 = r1->field_98;
        r1->field_c8 = -1;
        r1->field_d0 = -1;
        r1->field_d8 = 0;
        r1->field_e0 = 0;
        r1->field_e8 = 0;
        r1->field_f0 = 0;
        r1->field_f8 = nullptr;
        r1->field_100 = 0x3f8000003f800000;
        r1->field_118 = 0;
        r1->field_120 = 2;
        r1->field_108 = 0;
        r1->field_110 = 0;
        r1->field_124 = 0x100;
        r1->field_126 = false;
        r1->field_54 = 0;
        Unk_24bce80_Data_8_f8* r2 = static_cast<Unk_24bce80_Data_8_f8*>(Unk_3045e0(Unk_2381488, 0x28));
        if (r2 != nullptr) {
            memset(r2, 0, 0x28);
            new (r2) Unk_2382f10();
            r2->field_10 = 0;
            r2->field_18 = 0x2b00000000;
            r2->field_20 = 0;
            f32 l1;
            Unk_37bef0_Local50 l0;
            l0.field_4 = r1->field_64;
            if (r2->vf7(0, 0, 0, &l0) == 1) {
                Unk_3624a0(static_cast<Unk_3624a0_T*>(p1));
                u32 v3 = l0.field_4;
                r1->field_120 = 1;
                r1->field_f8 = r2;
                r1->field_18 = 0xb5;
                r1->field_3c = v3;
                Unk_3b10c0(reinterpret_cast<Unk_37ba00_Config&>(v3), reinterpret_cast<Unk_V3*>(&l0), &l1);
                u32 r3 = Unk_37b160(r1, &l0, 3, l1);
                if (r3 == 1) {
                    r1->field_8 = nullptr;
                    *(Unk_24bce80.field_10 == nullptr ? &Unk_24bce80.field_10 : &Unk_24bce80.field_8->field_8) = r1;
                    Unk_24bce80.field_8 = r1;
                    ++Unk_24bce80.field_0;
                    return r3;
                }
                u32 v4 = Unk_237e820;
                r1->vf0();
                Unk_3047c0(v4, r1);
                return r3;
            }
        }
        u32 v5 = Unk_237e820;
        r1->vf0();
        Unk_3047c0(v5, r1);
    }
    return 0x34;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787330;
struct Unk_1787d40;
struct Unk_1787d90_CommandBuffer;
struct Unk_1787f40;
struct Unk_1787f50;
struct Unk_1791080_Device;
struct Unk_5f3d20;
struct Unk_5f3d30;
struct Unk_5faec0_Block;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
class Unk_239a418_Allocator;
struct Unk_5f2480_Self;
// A command buffer with its memory (src/gflib3/Unk_239b070.h).
class Unk_239b070_Buffer {
public:
    Unk_239b070_Buffer(Unk_239a418_Allocator*, Unk_5f2480_Self*, u8, u16, u32);
    ~Unk_239b070_Buffer();
};
struct Unk_5f3bc0_Self {
    u64 _0[0x1c];
    Unk_5f3bc0_Self* field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u32 field_110;
    u8 _114[0x4];
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u32 field_140;
    u8 _144[0x4];
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u32 field_160;
    u32 field_164;
    u32 field_168;
    u32 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Self, field_16c, 0x16c);
struct Unk_5f3bc0_Local70 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f3bc0_Local70, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5f3d80_Self_118_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5f3d80_Self_e8;
struct Unk_5f3d80_Self_100;
struct Unk_5f3d80_Self_118;
struct Unk_5f3d80_Self_130;
struct Unk_5f3d80_Self {
    u64 _0[0x1d];
    Unk_5f3d80_Self_e8* field_e8;
    Unk_5f3d80_Self_e8* field_f0;
    u64 field_f8;
    Unk_5f3d80_Self_100* field_100;
    u8 _108[0x10];
    Unk_5f3d80_Self_118* field_118;
    Unk_5f3d80_Self_118* field_120;
    u64 field_128;
    Unk_5f3d80_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self, field_130, 0x130);
struct Unk_5f3d80_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5f3d80_Self_e8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f3d80_Self_e8_8;
struct Unk_5f3d80_Self_e8 {
    u64 _0[0x1];
    Unk_5f3d80_Self_e8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self_e8, field_8, 0x8);
struct Unk_5f3d80_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5f3d80_Self_118 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self_118, field_0, 0x0);
struct Unk_5f3d80_Self_e8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5f3d80_Self_e8_8, field_48, 0x48);
struct Unk_5f7dd0_Self_50_0;
struct Unk_5f7dd0_Self_80_0;
struct Unk_5f7dd0_Self_b0_0;
struct Unk_239b0e0_0 {
    virtual ~Unk_239b0e0_0() {}
    virtual void vf2();
    virtual u64 vf3();
    u8 _8[0x40];
};
struct Unk_239b0e0_48 {
    virtual void vf48_0();
    virtual u64 vf3();
};
struct Unk_239b0e0 : Unk_239b0e0_0, Unk_239b0e0_48 {
    virtual u64 vf3();
    ~Unk_239b0e0();
    Unk_5f7dd0_Self_50_0** field_50;
    Unk_5f7dd0_Self_50_0** field_58;
    u8 _60[0x20];
    Unk_5f7dd0_Self_80_0** field_80;
    Unk_5f7dd0_Self_80_0** field_88;
    u8 _90[0x20];
    Unk_5f7dd0_Self_b0_0** field_b0;
    Unk_5f7dd0_Self_b0_0** field_b8;
    u8 _c0[0x2c];
    u8 field_ec[0xc];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_239b0e0, field_f8, 0xf8);
struct Unk_5f7dd0_Self_50_0_8;
struct Unk_5f7dd0_Self_50_0 {
    virtual void vf0();
    Unk_5f7dd0_Self_50_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_50_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_50_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_50_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_50_0, field_20, 0x20);
struct Unk_5f7dd0_Self_50_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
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
};
struct Unk_5f7dd0_Self_80_0_8;
struct Unk_5f7dd0_Self_80_0 {
    virtual void vf0();
    Unk_5f7dd0_Self_80_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_80_0, field_20, 0x20);
struct Unk_5f7dd0_Self_80_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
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
};
struct Unk_5f7dd0_Self_b0_0_8;
struct Unk_5f7dd0_Self_b0_0 {
    virtual void vf0();
    Unk_5f7dd0_Self_b0_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_b0_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_b0_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_b0_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f7dd0_Self_b0_0, field_20, 0x20);
struct Unk_5f7dd0_Self_b0_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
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
};
struct Unk_24ba120_Data_0_8;
struct Unk_24ba120_Data_0 {
    virtual void vf0();
    Unk_24ba120_Data_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24ba120_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24ba120_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24ba120_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24ba120_Data_0, field_20, 0x20);
struct Unk_24ba120_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3(u64, u64, u64);
};
void Unk_1787d40_set(Unk_1787d40*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_1787330_set(Unk_1787330*);
void Unk_1787d90(Unk_1787d90_CommandBuffer*, Unk_1791080_Device*, void*);
void Unk_1787f40_set(Unk_1787f40*, u64);
void Unk_5f3d20_call(const Unk_5f3d20*);
void Unk_1787f50_set(Unk_1787f50*, u64);
void Unk_5f3d30_call(const Unk_5f3d30*);
void Unk_1787f60_update(u64);
void Unk_5f3e90(void*);
void Unk_5f4030(void*);
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
extern u32 Unk_2771620;
extern u8 Unk_2773708;
void Unk_1787ea0(Unk_1787d90_CommandBuffer*, void*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1787d80_update(u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_24ba120_Data_0* Unk_24ba120;

// 0x71005f3bc0
Unk_239b070_Buffer::Unk_239b070_Buffer(Unk_239a418_Allocator* a1,
                                       Unk_5f2480_Self* a2,
                                       u8 a3,
                                       u16 a4,
                                       u32 a5) {
    Unk_5f3bc0_Self* self = reinterpret_cast<Unk_5f3bc0_Self*>(this);
    Unk_1787d40_set(reinterpret_cast<Unk_1787d40*>(self));
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_e8 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_100 = v3;
    self->field_108 = 0;
    self->field_110 = 0;
    self->field_118 = 0;
    self->field_120 = 0;
    self->field_128 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_130 = v7;
    self->field_138 = 0;
    self->field_140 = 0;
    self->field_168 = 0;
    self->field_16c = a5;
    self->field_148 = reinterpret_cast<u64>(a1);
    self->field_150 = reinterpret_cast<u64>(a2);
    self->field_158 = 0x40000000400;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x160) = 0;
    Unk_5f3bc0_Local70 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787330_set(reinterpret_cast<Unk_1787330*>(&l0));
    l0.field_2 = a4;
    l0.field_0 = a3;
    Unk_1787d90(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708), &l0);
    self->field_e0 = self;
    Unk_1787f40_set(reinterpret_cast<Unk_1787f40*>(self),
                    reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f3d20_call)));
    Unk_1787f50_set(reinterpret_cast<Unk_1787f50*>(self),
                    reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_5f3d30_call)));
    Unk_1787f60_update(reinterpret_cast<u64>(self));
    self->field_160 = 0;
    Unk_5f3e90(self);
    self->field_164 = 0;
    Unk_5f4030(self);
    Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self));
    Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self));
}

// 0x71005f3d80
Unk_239b070_Buffer::~Unk_239b070_Buffer() {
    Unk_5f3d80_Self* self = reinterpret_cast<Unk_5f3d80_Self*>(this);
    Unk_1787ea0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(self), &Unk_2773708);
    Unk_5f3d80_Self_118* p0 = self->field_118;
    if (p0 != nullptr) {
        Unk_5f3d80_Self_118* p1 = self->field_120;
        if (p1 != p0) {
            Unk_5f3d80_Self_118* p2 = p1;
            Unk_5f3d80_Self_118* p3 = p1;
            do {
                u64 v0 = reinterpret_cast<Unk_5f3d80_Self_118*>(reinterpret_cast<u8*>(p2) - 0x20)
                             ->field_0;
                reinterpret_cast<Unk_5f3d80_Self_118*>(reinterpret_cast<u8*>(p2) - 0x20)->field_0 =
                    0;
                Unk_5f3d80_Self_118* p4 =
                    reinterpret_cast<Unk_5f3d80_Self_118*>(reinterpret_cast<u8*>(p2) - 0x20);
                if (v0 != 0) {
                    (*reinterpret_cast<Unk_5f3d80_Self_118_m18**>(reinterpret_cast<u8*>(p3) - 0x18))
                        ->vf3(v0, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8));
                }
                p2 = p4;
                p3 = p4;
            } while (p0 != p3);
        }
        void* p5 = self->field_118;
        self->field_120 = p0;
        self->field_130->vf3(p5, self->field_128 - reinterpret_cast<u64>(p5), 8);
    }
    Unk_5f3d80_Self_e8* p6 = self->field_e8;
    if (p6 != nullptr) {
        Unk_5f3d80_Self_e8* p7 = self->field_f0;
        if (p7 != p6) {
            Unk_5f3d80_Self_e8* p8 = p7;
            do {
                Unk_5f3d80_Self_e8* p9 =
                    reinterpret_cast<Unk_5f3d80_Self_e8*>(reinterpret_cast<u8*>(p8) - 0x20);
                Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(p9));
                Unk_5f3d80_Self_e8_8* p10 = p9->field_8;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_5f3d80_Self_e8_8_48*>(&p10->field_48)->vf3();
                    p9->field_8 = nullptr;
                }
                p8 = p9;
            } while (p6 != p8);
        }
        void* p11 = self->field_e8;
        self->field_f0 = p6;
        self->field_100->vf3(p11, self->field_f8 - reinterpret_cast<u64>(p11), 8);
    }
    Unk_1787d80_update(reinterpret_cast<u64>(self));
}

// 0x71005f7dd0
u64 Unk_239b0e0::vf3() {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 =
        __atomic_compare_exchange_n(&field_f8, &c0, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(field_ec));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&field_f8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5f7dd0_Self_50_0** p0 = field_50;
    Unk_5f7dd0_Self_50_0** p1 = field_58;
    if (p0 != p1) {
        Unk_5f7dd0_Self_50_0** p2 = p0;
        do {
            Unk_5f7dd0_Self_50_0** p3 = p2 + 1;
            Unk_5f7dd0_Self_50_0* p4 = *p2;
            Unk_5f7dd0_Self_50_0_8* p5 = p4->field_8;
            u64 v0 = p4->field_10;
            u64 v1 = p4->field_18;
            u64 v2 = p4->field_20;
            p4->vf0();
            p5->vf3(v0, v1, v2);
            p5->vf18();
            p2 = p3;
        } while (p1 != p2);
    }
    Unk_5f7dd0_Self_80_0** p6 = field_80;
    Unk_5f7dd0_Self_80_0** p7 = field_88;
    if (p6 != p7) {
        Unk_5f7dd0_Self_80_0** p8 = p6;
        do {
            Unk_5f7dd0_Self_80_0** p9 = p8 + 1;
            Unk_5f7dd0_Self_80_0* p10 = *p8;
            Unk_5f7dd0_Self_80_0_8* p11 = p10->field_8;
            u64 v3 = p10->field_10;
            u64 v4 = p10->field_18;
            u64 v5 = p10->field_20;
            p10->vf0();
            p11->vf3(v3, v4, v5);
            p11->vf18();
            p8 = p9;
        } while (p7 != p8);
    }
    Unk_5f7dd0_Self_b0_0** p12 = field_b0;
    Unk_5f7dd0_Self_b0_0** p13 = field_b8;
    if (p12 != p13) {
        Unk_5f7dd0_Self_b0_0** p14 = p12;
        do {
            Unk_5f7dd0_Self_b0_0** p15 = p14 + 1;
            Unk_5f7dd0_Self_b0_0* p16 = *p14;
            Unk_5f7dd0_Self_b0_0_8* p17 = p16->field_8;
            u64 v6 = p16->field_10;
            u64 v7 = p16->field_18;
            u64 v8 = p16->field_20;
            p16->vf0();
            p17->vf3(v6, v7, v8);
            p17->vf18();
            p14 = p15;
        } while (p13 != p14);
    }
    __atomic_exchange_n(&*&field_f8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(field_ec));
    Unk_24ba120_Data_0* p18 = Unk_24ba120;
    Unk_24ba120 = nullptr;
    if (p18 == nullptr) {
        return 0;
    }
    Unk_24ba120_Data_0_8* p19 = p18->field_8;
    u64 v9 = p18->field_10;
    u64 v10 = p18->field_18;
    u64 v11 = p18->field_20;
    p18->vf0();
    return p19->vf3(v9, v10, v11);
}

// Scope: common
#include <types.h>

#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

struct Unk_b334f0;
struct Unk_b33500;
struct Unk_136b780;
struct Unk_136b730;
class Unk_27771c8;

// The two ids of a listener.
struct Unk_1178000_Ids {
    u64 field_0;
    u64 field_8;
};

struct Unk_1178000_Request {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    Unk_239a418_Handle* field_40;
    Unk_1178000_Ids field_48;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    bool field_78;
    bool field_79;
    u16 field_7a;
    u8 _7c[0x4];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    union {
        u16 field_158;
        bool field_158_0;
    };
    u8 _15a[0x4];
    bool field_15e;
    u8 _15f[0x1];
    u32 field_160;
    bool field_164;
    u8 _165[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_15e, 0x15e);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1178000_Request, field_164, 0x164);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x60];
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_1f23098;

struct Unk_1178000_Self {
    u8 _0[0x60];
    Unk_239a418* field_60;
    Unk_2778770 field_68;
};

void Unk_ea0fd0(u64, void*);
u64* Unk_b334c0(const Unk_b33500*, s32);
Unk_239a418_Ref<Unk_239a418> Unk_b334f0_call(const Unk_b334f0*, u32, void*);
void* Unk_136b780_getField60Ptr(Unk_136b780*);
bool Unk_136b730_get(const Unk_136b730*);

// 0x7101178000
void Unk_1178000(void* a0, const Unk_239a418_Ref<Unk_27771c8>& owner, void* sender, void* a3) {
    Unk_1178000_Self* self = static_cast<Unk_1178000_Self*>(a0);
    void** source = static_cast<void**>(a3);
    self->field_68.Lock();
    Unk_24ba5a8_Data_0* listener = Unk_24ba5a8;
    Unk_1178000_Ids ids = {0, 0};
    {
        Unk_239a418_Ref2<Unk_239a418> object(listener->field_60);
        if (object.m_ptr != nullptr)
            Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &ids);
        else
            Unk_ea0fd0(0, &ids);
    }
    const u64 kind = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(self->field_60), 0x18);
    Unk_1178000_Request request;
    {
        Unk_239a418_Ref<Unk_239a418_Handle> l1 = reinterpret_cast<Unk_239a418*>(owner.m_ptr)->vf2();
        Unk_239a418_Handle* p3 = l1.m_ptr;
        l1.m_ptr = nullptr;
        u64 v1 =
            reinterpret_cast<u64>(Unk_136b780_getField60Ptr(static_cast<Unk_136b780*>(*source)));
        request.field_0 = 0;
        u64 v2 = Unk_1f23098;
        request.field_8 = reinterpret_cast<u64>(sender);
        request.field_10 = v2;
        request.field_18 = v2;
        request.field_20 = v2;
        request.field_28 = v2;
        request.field_30 = kind;
        request.field_38 = 1;
        request.field_40 = p3;
        if (p3 != nullptr) {
            static_cast<Unk_239a458*>(p3)->vf4();
        }
        u64 v3 = Unk_1f23098;
        request.field_80 = v3;
        request.field_88 = v3;
        request.field_48 = ids;
        request.field_90 = v3;
        request.field_98 = v3;
        request.field_a0 = v3;
        request.field_a8 = v3;
        request.field_58 = 0;
        request.field_b0 = v3;
        request.field_b8 = v3;
        request.field_79 = false;
        request.field_70 = 0;
        request.field_15e = false;
        request.field_160 = 0;
        request.field_164 = false;
        request.field_c0 = v3;
        request.field_c8 = v3;
        request.field_d0 = v3;
        request.field_d8 = v3;
        request.field_e0 = v3;
        request.field_e8 = v3;
        request.field_f0 = v3;
        request.field_f8 = v3;
        request.field_100 = v3;
        request.field_108 = v3;
        request.field_110 = v3;
        request.field_118 = v3;
        request.field_120 = v3;
        request.field_128 = v3;
        request.field_130 = v3;
        request.field_138 = v3;
        request.field_60 = v1;
        request.field_68 = 0;
        request.field_140 = 0;
        request.field_148 = 0;
        request.field_150 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&request) + 0x15a) = 0x1010101;
        request.field_78 = false;
        request.field_7a = 0x101;
        request.field_158 = 0;
        if (p3 != nullptr)
            static_cast<Unk_239a458*>(p3)->vf5();
    }
    request.field_158_0 = Unk_136b730_get(static_cast<const Unk_136b730*>(*source));
    Unk_b334f0_call(reinterpret_cast<const Unk_b334f0*>(
                        Unk_239a418_Ref<Unk_239a418>(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(self->field_60))
                            .m_ptr),
                    1, &request);
    if (request.field_40 != nullptr) {
        static_cast<Unk_239a458*>(request.field_40)->vf5();
        request.field_40 = nullptr;
    }
    self->field_68.Unlock();
}

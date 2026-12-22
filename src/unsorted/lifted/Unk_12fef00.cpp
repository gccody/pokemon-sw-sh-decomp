// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_762930;
struct Unk_762940;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_12fef00_Local50;
struct Unk_12fef00_Local70_18;
struct Unk_12fef00_Local70 {
    u64 field_0;
    Unk_12fef00_Local50* field_8;
    u64 field_10;
    Unk_12fef00_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12fef00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12fef00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12fef00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12fef00_Local70, field_18, 0x18);
struct Unk_12fef00_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12fef00_Local50 {
    u8 field_0;
    u8 field_1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_12fef00_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12fef00_Local50, field_1, 0x1);
struct Unk_12fef00_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12fef00_Local70_18, field_48, 0x48);
struct Unk_23a79c8;
struct Unk_12ff5f0_Arg1;
struct Unk_242ee98 {
    virtual ~Unk_242ee98();
    Unk_242ee98(void*, void*);
    u8 _8[0x400];
    Unk_23a79c8* field_408;
    Unk_12ff5f0_Arg1* field_410;
    u64 field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_242ee98, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_420, 0x420);
struct Unk_12ff5f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a79c8* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a79c8 {
    virtual void vf0();
    Unk_23a79c8();
};
struct Unk_12ffda0_Self {
    u64 _0[0x81];
    void* field_408;
};
PKMN_OFFSET_ASSERT(Unk_12ffda0_Self, field_408, 0x408);
struct Unk_1304ad0_Self_70;
struct Unk_1304ad0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1304ad0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1304ad0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1304ad0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1304ad0_Self_60;
struct Unk_242f2e0;
struct Unk_242f1e0;
struct Unk_1304ad0_Self {
    u64 _0[0xc];
    Unk_1304ad0_Self_60* field_60;
    u8 _68[0x8];
    Unk_1304ad0_Self_70* field_70;
    Unk_242f2e0* field_78;
    Unk_242f1e0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1304ad0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242f2e0;
struct Unk_1304ad0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f1e0;
struct Unk_1304ad0_Self_60 {
    u64 _0[0xc];
    Unk_1304ad0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self_60, field_60, 0x60);
struct Unk_1304ad0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1304ad0_Self_70, field_48, 0x48);
struct Unk_1304ad0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1304ad0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1306cf0_Self_58;
struct Unk_1306cf0_Self_168;
struct Unk_1306cf0_Self_278;
struct Unk_1306cf0_Self_388;
struct Unk_1306cf0_Self_498;
struct Unk_1306cf0_Self_5a8;
struct Unk_1306cf0_Self_6b8;
struct Unk_1306cf0_Self_7c8;
struct Unk_1306cf0_Self_8d8;
struct Unk_1306cf0_Self_9e8;
struct Unk_1306cf0_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    Unk_1306cf0_Self_58* field_58;
    u8 _60[0x100];
    u8 field_160[0x8];
    Unk_1306cf0_Self_168* field_168;
    u8 _170[0x100];
    u8 field_270[0x8];
    Unk_1306cf0_Self_278* field_278;
    u8 _280[0x100];
    u8 field_380[0x8];
    Unk_1306cf0_Self_388* field_388;
    u8 _390[0x100];
    u8 field_490[0x8];
    Unk_1306cf0_Self_498* field_498;
    u8 _4a0[0x100];
    u8 field_5a0[0x8];
    Unk_1306cf0_Self_5a8* field_5a8;
    u8 _5b0[0x100];
    u8 field_6b0[0x8];
    Unk_1306cf0_Self_6b8* field_6b8;
    u8 _6c0[0x100];
    u8 field_7c0[0x8];
    Unk_1306cf0_Self_7c8* field_7c8;
    u8 _7d0[0x100];
    u8 field_8d0[0x8];
    Unk_1306cf0_Self_8d8* field_8d8;
    u8 _8e0[0x100];
    u8 field_9e0[0x8];
    Unk_1306cf0_Self_9e8* field_9e8;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self, field_9e8, 0x9e8);
struct Unk_1306cf0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_498_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_5a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_6b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_7c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_8d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_9e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1306cf0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_58, field_48, 0x48);
struct Unk_1306cf0_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_168, field_48, 0x48);
struct Unk_1306cf0_Self_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_278, field_48, 0x48);
struct Unk_1306cf0_Self_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_388, field_48, 0x48);
struct Unk_1306cf0_Self_498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_498, field_48, 0x48);
struct Unk_1306cf0_Self_5a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_5a8, field_48, 0x48);
struct Unk_1306cf0_Self_6b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_6b8, field_48, 0x48);
struct Unk_1306cf0_Self_7c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_7c8, field_48, 0x48);
struct Unk_1306cf0_Self_8d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_8d8, field_48, 0x48);
struct Unk_1306cf0_Self_9e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1306cf0_Self_9e8, field_48, 0x48);
struct Unk_13099c0_Self {
    u64 _0[0x23];
    void* field_118;
    u8 _120[0x58];
    u8 field_178;
    u8 field_179;
    u8 field_17a;
    u8 field_17b;
};
PKMN_OFFSET_ASSERT(Unk_13099c0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_13099c0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_13099c0_Self, field_179, 0x179);
PKMN_OFFSET_ASSERT(Unk_13099c0_Self, field_17a, 0x17a);
PKMN_OFFSET_ASSERT(Unk_13099c0_Self, field_17b, 0x17b);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f6a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f6a8, field_48, 0x48);
struct Unk_130b140_Return {
    Unk_130b140_Return() {}
    Unk_130b140_Return(const Unk_130b140_Return&);
    Unk_242f6a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_130b140_Return, field_0, 0x0);
struct Unk_130b140_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_794040(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_762930_call(const Unk_762930*);
void Unk_76d660(void*, u32, u32);
u32 Unk_762940_call(const Unk_762940*);
void Unk_12ff730(void*, void*);
extern u32 Unk_2771620;
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_c444b0(void*, u32, s32);
extern void* Unk_24ba638;
void Unk_5e2bc0(Unk_239a418*, void*);
bool Unk_ea4760(const void*, u64);

// 0x71012fef00
u32 Unk_12fef00(void* a0, u32 a1, s32 a2, s32 a3) {
    void* p2;
    if (a0 != nullptr) {
        Unk_12fef00_Local50 l0;
        snprintf(reinterpret_cast<char*>(&l0), 0x20, "Play_PV_%03d_%02d_%02d", a1, a2, a3);
        u8 v0 = l0.field_0;
        u64 v5;
        if (v0 != 0) {
            u8* p0 = l0.field_1;
            u64 v1 = 0xcbf29ce484222645;
            u32 v2 = v0;
            do {
                u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
                u8 v4 = *p0;
                p0 = p0 + 1;
                v1 = v3;
                v2 = v4;
            } while (v2 != 0);
            v5 = v1;
        } else {
            v5 = 0xcbf29ce484222645;
        }
        Unk_12fef00_Local70 l1;
        l1.field_0 = v5;
        l1.field_8 = &l0;
        l1.field_10 = 0x1f;
        l1.field_18 = nullptr;
        u32 r0 = Unk_794040(a0, &l1);
        Unk_12fef00_Local70_18* p1 = l1.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12fef00_Local70_18_48*>(&p1->field_48)->vf3();
            l1.field_18 = nullptr;
            p2 = reinterpret_cast<void*>(static_cast<u64>(r0));
        } else {
            p2 = reinterpret_cast<void*>(static_cast<u64>(r0));
        }
    } else {
        p2 = a0;
    }
    return static_cast<u32>(reinterpret_cast<u64>(p2));
}

// 0x71012ff5f0
Unk_242ee98::Unk_242ee98(void* a0, void* a1) {
    Unk_12ff5f0_Arg1* p1_ = static_cast<Unk_12ff5f0_Arg1*>(a0);
    field_420 = 0;
    field_418 = 0;
    field_410 = nullptr;
    field_408 = nullptr;
    Unk_23a79c8* r0 = p1_->vf2(0x118, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_23a79c8();
    --r1->field_80;
    Unk_23a79c8* p0 = field_408;
    field_408 = r0;
    if (p0 != nullptr) {
        p0->vf0();
        field_410->vf3(p0, field_418, field_420);
    }
    Unk_23a79c8* p1 = field_408;
    field_418 = 0x118;
    field_410 = p1_;
    field_420 = 8;
    u32 r2 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    Unk_76d660(p1, r2, Unk_762940_call(static_cast<const Unk_762940*>(a1)));
    Unk_12ff730(this, a1);
}

// 0x71012ffda0
bool Unk_12ffda0(void* a0, void* a1, u64) {
    Unk_12ffda0_Self* self = static_cast<Unk_12ffda0_Self*>(a0);
    void* p0 = self->field_408;
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(a1));
    Unk_76d660(p0, r0, Unk_762940_call(static_cast<const Unk_762940*>(a1)));
    Unk_12ff730(self, a1);
    return true;
}

// 0x7101304ad0
void Unk_1304ad0(void* a0) {
    Unk_1304ad0_Self* self = static_cast<Unk_1304ad0_Self*>(a0);
    Unk_d0c0_String l0("first");
    Unk_1304ad0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1304ad0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1304ad0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1304ad0_Self_70*>(0x753f74378b49da9c);
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_242f2e0* r1 = p5->Unk_a7bb80<Unk_242f2e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1304ad0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1304ad0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_1304ad0_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1304ad0_Self_70*>(0xb77f0ea8722ce977);
    l0.field_8 = reinterpret_cast<u64>("View_Loading");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_242f1e0* r3 = p11->Unk_a7bb80<Unk_242f1e0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1304ad0_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1304ad0_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_c444b0(Unk_24ba638, 0, 8);
}

// 0x7101306cf0
void Unk_1306cf0(void* a0) {
    Unk_1306cf0_Self* self = static_cast<Unk_1306cf0_Self*>(a0);
    Unk_1306cf0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_50);
        Unk_1306cf0_Self_58* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_58 = nullptr;
    }
    Unk_1306cf0_Self_168* p2 = self->field_168;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_160);
        Unk_1306cf0_Self_168* p3 = self->field_168;
        self->field_168 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_168_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_168 = nullptr;
    }
    Unk_1306cf0_Self_278* p4 = self->field_278;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_270);
        Unk_1306cf0_Self_278* p5 = self->field_278;
        self->field_278 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_278_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_278 = nullptr;
    }
    Unk_1306cf0_Self_388* p6 = self->field_388;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_380);
        Unk_1306cf0_Self_388* p7 = self->field_388;
        self->field_388 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_388_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_388 = nullptr;
    }
    Unk_1306cf0_Self_498* p8 = self->field_498;
    if (p8 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p8), self->field_490);
        Unk_1306cf0_Self_498* p9 = self->field_498;
        self->field_498 = nullptr;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_498_48*>(&p9->field_48)->vf3();
        }
    } else {
        self->field_498 = nullptr;
    }
    Unk_1306cf0_Self_5a8* p10 = self->field_5a8;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_5a0);
        Unk_1306cf0_Self_5a8* p11 = self->field_5a8;
        self->field_5a8 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_5a8_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_5a8 = nullptr;
    }
    Unk_1306cf0_Self_6b8* p12 = self->field_6b8;
    if (p12 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p12), self->field_6b0);
        Unk_1306cf0_Self_6b8* p13 = self->field_6b8;
        self->field_6b8 = nullptr;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_6b8_48*>(&p13->field_48)->vf3();
        }
    } else {
        self->field_6b8 = nullptr;
    }
    Unk_1306cf0_Self_7c8* p14 = self->field_7c8;
    if (p14 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p14), self->field_7c0);
        Unk_1306cf0_Self_7c8* p15 = self->field_7c8;
        self->field_7c8 = nullptr;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_7c8_48*>(&p15->field_48)->vf3();
        }
    } else {
        self->field_7c8 = nullptr;
    }
    Unk_1306cf0_Self_8d8* p16 = self->field_8d8;
    if (p16 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p16), self->field_8d0);
        Unk_1306cf0_Self_8d8* p17 = self->field_8d8;
        self->field_8d8 = nullptr;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_1306cf0_Self_8d8_48*>(&p17->field_48)->vf3();
        }
    } else {
        self->field_8d8 = nullptr;
    }
    Unk_1306cf0_Self_9e8* p18 = self->field_9e8;
    if (p18 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p18), self->field_9e0);
        Unk_1306cf0_Self_9e8* p19 = self->field_9e8;
        self->field_9e8 = nullptr;
        if (p19 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_1306cf0_Self_9e8_48*>(&p19->field_48)->vf3();
        return;
    }
    self->field_9e8 = nullptr;
}

// 0x71013099c0
bool Unk_13099c0(void* a0) {
    Unk_13099c0_Self* self = static_cast<Unk_13099c0_Self*>(a0);
    if (self->field_178 != 0) {
        return false;
    }
    if (self->field_179 == 0) {
        if (self->field_17a != 0) {
            self->field_17a = 0;
        } else {
            if (!Unk_ea4760(static_cast<const void*>(self->field_118), 0x3000000000000) ||
                self->field_17b == 0) {
                return false;
            }
        }
    }
    return true;
}

// 0x710130b140
Unk_130b140_Return Unk_130b140(void* a0) {
    Unk_130b140_Return result;
    Unk_New l0;
    Unk_242f6a8* r0 = (&l0)->Create<Unk_242f6a8>(static_cast<Unk_239a418_Allocator*>(a0));
    result.field_0 = r0;
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_130b140_Return_0_48*>(&r0->field_48)->vf2();
    return result;
}

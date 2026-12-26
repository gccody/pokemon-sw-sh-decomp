// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_b6fb60;
struct Unk_b6fb60_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14b20a0_Self_0_8;
struct Unk_14b20a0_Self_0 {
    u64 _0[0x1];
    Unk_14b20a0_Self_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0, field_a8, 0xa8);
struct Unk_14b20a0_Self_0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b20a0_Self_18;
struct Unk_14b20a0_Self {
    Unk_14b20a0_Self_0* field_0;
    Unk_14b20a0_Self_0* field_8;
    u64 field_10;
    Unk_14b20a0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self, field_18, 0x18);
struct Unk_14b20a0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14b20a0_Self_0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b20a0_Self_0_8, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_24422d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2441f08_0 {
    virtual ~Unk_2441f08_0();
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
    u8 _8[0x40];
};
struct Unk_2441f08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2441f08_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_2441f08_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2441f08 : Unk_2441f08_0, Unk_2441f08_48, Unk_2441f08_50, Unk_2441f08_60 {
    ~Unk_2441f08();
    Unk_2441f08(void*);
    u8 _68[0x320];
};
struct Unk_23a0e68;
struct Unk_2442cf0 : Unk_2441f08 {
    ~Unk_2442cf0();
    Unk_2442cf0(void*);
    u64 field_388;
    Unk_23a0e68* field_390;
    bool field_398;
};
PKMN_OFFSET_ASSERT(Unk_2442cf0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2442cf0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_2442cf0, field_398, 0x398);
struct Unk_14b7a30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_14b7a30_Arg1* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_14b7a30_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bab00_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14bab00_S0, field_8, 0x8);
struct Unk_14bab00_Self {
    u64 _0[0x3];
    void* field_18;
    s32 field_20;
    u8 _24[0x30c];
    u64 field_330;
};
PKMN_OFFSET_ASSERT(Unk_14bab00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14bab00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14bab00_Self, field_330, 0x330);
struct Unk_17ac6a0_Result {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_18, 0x18);
struct Unk_14bed50_Self {
    u8 _0[0x1a];
    u16 field_1a;
    u32 field_1c;
    u8 _20[0x4];
    bool field_24;
    u8 _25[0x13];
    u8 field_38[0x17a];
    bool field_1b2;
};
PKMN_OFFSET_ASSERT(Unk_14bed50_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_14bed50_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14bed50_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_14bed50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14bed50_Self, field_1b2, 0x1b2);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
    u8 _0[0x3];
    u8 field_3;
    u8 _4[0x4];
    u8 field_8[0x80];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b6f8c0, field_88, 0x88);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_14a94a0(void*, u32, f32, bool, bool);
Unk_17ac6a0_Result* Unk_17ac6a0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_67c120(u64, u64, u32);
void Unk_b70440(void*, void*, void*);
void Unk_b6fb60_set(Unk_b6fb60*, const Unk_b6fb60_arg1*);
extern u8 Unk_27f1548 __attribute__((visibility("hidden")));
extern u8 Unk_1f1e9fe __attribute__((visibility("hidden")));

// 0x71014b20a0
void Unk_14b20a0(void* a0) {
    Unk_14b20a0_Self* self = static_cast<Unk_14b20a0_Self*>(a0);
    Unk_14b20a0_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_14b20a0_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_14b20a0_Self_0* p2 = p1;
        do {
            Unk_14b20a0_Self_0* p3 =
                reinterpret_cast<Unk_14b20a0_Self_0*>(reinterpret_cast<u8*>(p2) - 0x110);
            new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d4d8;
            Unk_14b20a0_Self_0_8* p4 = p3->field_8;
            if (p4 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
                Unk_14b20a0_Self_0_8* p5 = p3->field_8;
                p3->field_8 = nullptr;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_14b20a0_Self_0_8_48*>(&p5->field_48)->vf3();
                }
            } else {
                p3->field_8 = nullptr;
            }
            u64 v0 = p3->field_98;
            if (v0 != 0) {
                p3->field_a0 = 0;
                p3->field_a8 = 0;
                p3->field_90 = 0;
                p3->field_98 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) + 0xb0);
            }
            u64 v1 = p3->field_18;
            if (v1 != 0) {
                p3->field_20 = 0;
                p3->field_28 = 0;
                p3->field_10 = 0;
                p3->field_18 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p3) + 0x30);
            }
            Unk_14b20a0_Self_0_8* p6 = p3->field_8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_14b20a0_Self_0_8_48*>(&p6->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            p2 = p3;
        } while (p0 != p2);
    }
    void* p7 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p7, self->field_10 - reinterpret_cast<u64>(p7), 0x10);
}

// 0x71014b2930
Unk_d0c0_String Unk_14b2930(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71014b29e0
Unk_d0c0_String Unk_14b29e0(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x71014b2a90
Unk_d0c0_String Unk_14b2a90(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x71014b7a30
Unk_2442cf0::Unk_2442cf0(void* a0) : Unk_2441f08(static_cast<Unk_14b7a30_Arg1*>(a0)) {
    Unk_14b7a30_Arg1* p1_ = static_cast<Unk_14b7a30_Arg1*>(a0);
    field_398 = false;
    field_390 = nullptr;
    field_388 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a0e68(0x7d0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14b7a30_Self_390_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p0 = field_390;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14b7a30_Self_390_48*>(&p0->field_48)->vf3();
        field_390 = nullptr;
    }
    field_390 = r1;
}

// 0x71014b8650
void Unk_14b8650(void* a0, bool a1) {
    Unk_14a94a0(a0, 4, a1 & 1 ? 1.0f : 0.0f, false, true);
}

// 0x71014bab00
void Unk_14bab00(void* a0) {
    Unk_14bab00_Self* self = static_cast<Unk_14bab00_Self*>(a0);
    u64 v0 = self->field_330;
    if (v0 == 0) {
        return;
    }
    void* p0 = self->field_18;
    Unk_17ac6a0_Result* r0 = Unk_17ac6a0(p0);
    s32 v1 = self->field_20;
    u64 v2 = self->field_330;
    static_cast<Unk_14bab00_S0*>(r0->field_18)[v1].field_8 = v2;
    void* p1 = r0->field_18;
}

// 0x71014bed50
void Unk_14bed50(void* a0) {
    Unk_14bed50_Self* self = static_cast<Unk_14bed50_Self*>(a0);
    memcpy(self, reinterpret_cast<const void*>(&Unk_27f1548), 0x1c4);
    Unk_67c120(reinterpret_cast<u64>(self), reinterpret_cast<u64>(&Unk_1f1e9fe), 0xd);
    self->field_1b2 = false;
    self->field_1a = 0x100;
    self->field_1c = 0;
    self->field_24 = false;
    Unk_b6f8c0 l0;
    u64 l1;
    l1 = 0xe2245280da0995c0;
    bool l2;
    l2 = false;
    Unk_b70440(&l0, &l1, &l2);
    Unk_b6fb60_set(reinterpret_cast<Unk_b6fb60*>(&l0),
                   reinterpret_cast<const Unk_b6fb60_arg1*>(l0.field_8));
    l0.field_3 = 0x30;
    l0.field_88 = 0xe2245280da0995c0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0x3030;
    memcpy(self->field_38, reinterpret_cast<const void*>(&l0), 0x90);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_11061d0;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_16305b0;
struct Unk_239a418;
struct Unk_23f6328;
struct Unk_762930;
struct Unk_7847d0;
struct Unk_93c570_Find;
struct Unk_eb8930_Params;
struct Unk_eb8990_Params;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eb6830_Self_10_3c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eb6830_Local70 {
    u64* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_eb6830_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb6830_Local70, field_8, 0x8);
struct Unk_eb6830_Self_10;
struct Unk_eb6830_Self {
    u64 _0[0x2];
    Unk_eb6830_Self_10* field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eb6830_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eb6830_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eb6830_Self, field_20, 0x20);
struct Unk_23a0e68;
struct Unk_e7f7f0_Result {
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
    Unk_e7f7f0_Result* field_8;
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
struct Unk_eb6830_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_eb6830_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_eb6830_Self_10_3c0;
struct Unk_eb6830_Self_10 {
    u64 _0[0x78];
    Unk_eb6830_Self_10_3c0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_eb6830_Self_10, field_3c0, 0x3c0);
struct Unk_eb6830_Self_10_3c0_58;
struct Unk_eb6830_Self_10_3c0 {
    u64 _0[0xb];
    Unk_eb6830_Self_10_3c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_eb6830_Self_10_3c0, field_58, 0x58);
struct Unk_eb6830_Self_10_3c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb6830_Self_10_3c0_58, field_48, 0x48);
struct Unk_eb6830_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb6830_S0, field_48, 0x48);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_eb8930_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
    u8 field_4c;
    u8 _4d[0x23];
};
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb8930_Local80, field_4c, 0x4c);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_eb9570_Self_60;
struct Unk_23c65c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c65c0 : Unk_236d378, Unk_23c65c0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23c65c0(void*, u64);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    Unk_eb9570_Self_60* field_60;
    u8 field_68[0x20];
    u64 field_88;
    u8 field_90[0x80];
    u8 field_110[0x80];
    u64 field_190;
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_198, 0x198);
struct Unk_eb9570_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_eb9570_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eb9570_Self_60, field_48, 0x48);
struct Unk_eb9570_S0 {
    u64 _0[0x2];
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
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
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f4660_50 {
    virtual void vf6();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_ec2fc0_Self_1408;
struct Unk_ec2fc0_Self_1410;
struct Unk_ec2fc0_Self_1418;
struct Unk_ec2fc0_Self_1420;
struct Unk_ec2fc0_Self_1428;
struct Unk_23f6c80 : Unk_23f4660 {
    ~Unk_23f6c80();
    static void operator delete(void*) {}
    u8 field_5d0[0xb80];
    u8 field_1150[0x8];
    u8 field_1158[0x28];
    u8 field_1180[0x80];
    u8 field_1200[0x70];
    u8 field_1270[0x198];
    Unk_ec2fc0_Self_1408* field_1408;
    Unk_ec2fc0_Self_1410* field_1410;
    Unk_ec2fc0_Self_1418* field_1418;
    Unk_ec2fc0_Self_1420* field_1420;
    Unk_ec2fc0_Self_1428* field_1428;
};
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1150, 0x1150);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1158, 0x1158);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1180, 0x1180);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1200, 0x1200);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1408, 0x1408);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1410, 0x1410);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1418, 0x1418);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1420, 0x1420);
PKMN_OFFSET_ASSERT(Unk_23f6c80, field_1428, 0x1428);
struct Unk_ec2fc0_Self_1428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_Self_1420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_Self_1418_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_Self_1410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_Self_1408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a7fc0 {
    ~Unk_23a7fc0();
};
struct Unk_ec2fc0_S0 {
    u64 _0[0x22d];
    u64 field_1168;
    u8 _1170[0x78];
    u64 field_11e8;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_S0, field_1168, 0x1168);
PKMN_OFFSET_ASSERT(Unk_ec2fc0_S0, field_11e8, 0x11e8);
struct Unk_ec2fc0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ec2fc0_Self_1428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_Self_1428, field_48, 0x48);
struct Unk_ec2fc0_Self_1420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_Self_1420, field_48, 0x48);
struct Unk_ec2fc0_Self_1418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_Self_1418, field_48, 0x48);
struct Unk_ec2fc0_Self_1410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_Self_1410, field_48, 0x48);
struct Unk_ec2fc0_Self_1408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_Self_1408, field_48, 0x48);
struct Unk_ec2fc0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_S1, field_48, 0x48);
struct Unk_ec2fc0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ec2fc0_S3, field_48, 0x48);
struct Unk_23f44d8 {
    virtual ~Unk_23f44d8();
    Unk_23f44d8() {}
};
struct Unk_2399f88 {
    virtual void vf0();
    virtual void vf1();
    Unk_2399f88() {}
};
struct Unk_ec9830_Self {
    u64 field_0;
    struct {
        u64 field_8;
        u64 field_10;
        u8 field_18[0x30];
    };
    u64 field_48;
    u64 field_50;
    u8 _58[0x30];
    u8 field_88[0x20];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ec9830_Self, field_b0, 0xb0);
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_ec9830_Local918 {
    u64 _0[0x4];
};
struct Unk_ec9830_Local980 {
    u64 _0[0x8];
};
struct Unk_ec9830_S0 {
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
    virtual void* vf11(u32);
};
struct Unk_ec9830_S1 {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x28];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_ec9830_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ec9830_S1, field_88, 0x88);
struct Unk_ec9830_Local8d0 {
    u64 field_0;
    u8 _8[0x878];
};
PKMN_OFFSET_ASSERT(Unk_ec9830_Local8d0, field_0, 0x0);
struct Unk_ec9830_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x39e];
    u8 field_3a6;
    u8 _3a7[0x72d];
    u32 field_ad4;
};
PKMN_OFFSET_ASSERT(Unk_ec9830_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_ec9830_Arg1, field_3a6, 0x3a6);
PKMN_OFFSET_ASSERT(Unk_ec9830_Arg1, field_ad4, 0xad4);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
extern u32 Unk_2771620;
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
Unk_e7f7f0_Result* Unk_e7f7f0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_eb8990(Unk_23f6328*, const Unk_eb8930_Params&, const Unk_eb8990_Params&);
void Unk_11061d0_set(Unk_11061d0*);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
void Unk_e7e5e0(Unk_23f44d8*);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_1376420(u32, u64);
void* Unk_105b2c0_get();
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_ec9830_Local918 Unk_158a790(void*, u64);
nn::nex::String Unk_16305f0(const Unk_16305b0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" unsigned long strlen(const char*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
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
    field_8 = v2;
}

// 0x7100eb6830
u64 Unk_eb6830(Unk_eb6830_Self* a0) {
    Unk_eb6830_Self_10* p0 = a0->field_10;
    Unk_eb6830_Self_10_3c0* p1 = p0->field_3c0;
    u64 v1;
    if (p1 != nullptr) {
        Unk_eb6830_Self_10_3c0_58* p2 = p1->field_58;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eb6830_Self_10_3c0_58_48*>(&p2->field_48)->vf2();
            reinterpret_cast<Unk_eb6830_Self_10_3c0_58_48*>(&p2->field_48)->vf3();
            Unk_eb6830_Self_10_3c0_58* p3 = p0->field_3c0->field_58;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eb6830_Self_10_3c0_58_48*>(&p3->field_48)->vf2();
            }
            u64 l1;
            Unk_eb6830_Local70 l0;
            l0.field_0 = &l1;
            l1 = 0;
            l0.field_8 = 0x18cd1891cbc1757a;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       false);
            u64 v0 = l1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eb6830_Self_10_3c0_58_48*>(&p3->field_48)->vf3();
                v1 = v0;
            } else {
                v1 = v0;
            }
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    a0->field_18 = v1;
    u64 v2 = 0;
    u64 v3;
    do {
        Unk_e7f7f0_Result* r0 = Unk_e7f7f0(a0);
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s0(r0);
            r1 = r0->vf2(0x80, 8);
            if (r1 == nullptr) {
                r0->vf23();
            }
            new (r1) Unk_23a0e68(0x100);
            r1->field_8 = r0;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_eb6830_Result1_48*>(&r1->field_48)->vf2();
        }
        Unk_eb6830_S0* p4 =
            reinterpret_cast<Unk_eb6830_S0*>(*reinterpret_cast<u64*>(a0->field_20 + v2));
        if (p4 != nullptr) {
            u64 r2 = reinterpret_cast<Unk_eb6830_S1*>(&p4->field_48)->vf3();
            *reinterpret_cast<u64*>(a0->field_20 + v2) = 0;
            v3 = r2;
        } else {
            v3 = 0;
        }
        *reinterpret_cast<u64*>(a0->field_20 + v2) = reinterpret_cast<u64>(r1);
        v2 = v2 + 8;
    } while (v2 != 0x38);
    return v3;
}

// 0x7100eb8930
void Unk_23f6218::Unk_eb8930(const Unk_eb8930_Params& a0) {
    Unk_eb8930_Local80 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0x8abaf272a347e952;
    l0.field_48 = 4;
    l0.field_4c = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4e) = 0xffff;
    Unk_eb8990(reinterpret_cast<Unk_23f6328*>(this), *const_cast<Unk_eb8930_Params*>(&a0),
               *reinterpret_cast<Unk_eb8990_Params*>(&l0));
}

// 0x7100eb9570
Unk_23c65c0::Unk_23c65c0(void* a0, u64 a1) : Unk_236d378() {
    Unk_eb9570_Self_60** p1_ = static_cast<Unk_eb9570_Self_60**>(a0);
    field_58 = 0;
    field_60 = nullptr;
    field_50 = 0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(field_68));
    memset(field_110, 0, 0x20);
    memset(field_90, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_236d4b8;
    field_190 = 0;
    field_198 = 0;
    field_58 = a1;
    field_88 = 0;
    Unk_eb9570_Self_60* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eb9570_Self_60_48*>(&p0->field_48)->vf2();
    }
    Unk_eb9570_Self_60* p1 = field_60;
    field_60 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eb9570_Self_60_48*>(&p1->field_48)->vf3();
    }
    Unk_eb9570_S0 l0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(&l0));
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(field_68),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l0));
    field_198 = 1;
}

// 0x7100ec2fc0
Unk_23f6c80::~Unk_23f6c80() {
    Unk_ec2fc0_Self_1428* p0;
    Unk_ec2fc0_Self_1420* p1;
    Unk_ec2fc0_Self_1418* p2;
    Unk_ec2fc0_Self_1410* p3;
    Unk_ec2fc0_Self_1408* p4;
    u64 v0;
    Unk_ec2fc0_S0* p5;
    void* p6;
    Unk_ec2fc0_S1* p7;
    u64 v1;
    u64 v2;
    Unk_ec2fc0_S3* p8;
    u64 v3;
    u64 v4;
    p0 = field_1428;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ec2fc0_Self_1428_48*>(&p0->field_48)->vf3();
        field_1428 = nullptr;
    }
    p1 = field_1420;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ec2fc0_Self_1420_48*>(&p1->field_48)->vf3();
        field_1420 = nullptr;
    }
    p2 = field_1418;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ec2fc0_Self_1418_48*>(&p2->field_48)->vf3();
        field_1418 = nullptr;
    }
    p3 = field_1410;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ec2fc0_Self_1410_48*>(&p3->field_48)->vf3();
        field_1410 = nullptr;
    }
    p4 = field_1408;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ec2fc0_Self_1408_48*>(&p4->field_48)->vf3();
        field_1408 = nullptr;
    }
    reinterpret_cast<Unk_23a7fc0*>(field_1270)->~Unk_23a7fc0();
    new (reinterpret_cast<u8*>(this) + 0x5d0) Unk_23f44d8;
    Unk_e7e5e0(reinterpret_cast<Unk_23f44d8*>(field_5d0));
    v0 = 0;
    for (;;) {
        p5 = reinterpret_cast<Unk_ec2fc0_S0*>(reinterpret_cast<u8*>(this) + v0);
        new (reinterpret_cast<u8*>(p5) + 0x1150) Unk_2399f88;
        p6 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(field_1158 + v0));
        if (p6 != nullptr) {
            Unk_5e2bc0(static_cast<Unk_239a418*>(p6), field_1150 + v0);
            p7 = reinterpret_cast<Unk_ec2fc0_S1*>(*reinterpret_cast<u64*>(field_1158 + v0));
            *reinterpret_cast<u64*>(field_1158 + v0) = 0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_ec2fc0_S2*>(&p7->field_48)->vf3();
            }
            v1 = p5->field_11e8;
            if (v1 == 0) {
            label0:;
                v2 = p5->field_1168;
                if (v2 != 0) {
                    memset(reinterpret_cast<u8*>(p5) + 0x1160, 0, 0x20);
                    reinterpret_cast<void (*)(u64)>(v2)(v0 + reinterpret_cast<u64>(field_1180));
                }
                p8 = reinterpret_cast<Unk_ec2fc0_S3*>(*reinterpret_cast<u64*>(field_1158 + v0));
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_ec2fc0_S4*>(&p8->field_48)->vf3();
                    *reinterpret_cast<u64*>(field_1158 + v0) = 0;
                }
                if (v0 - 0x190 == static_cast<u64>(-3200)) {
                    break;
                }
                v0 = v0 - 0x190;
                continue;
            }
            v3 = v1;
        } else {
            *reinterpret_cast<u64*>(field_1158 + v0) = 0;
            v4 = p5->field_11e8;
            if (v4 == 0) {
                goto label0;
            }
            v3 = v4;
        }
        memset(reinterpret_cast<u8*>(p5) + 0x11e0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(field_1200 + v0);
        goto label0;
    }
}

// 0x7100ec9830
void Unk_ec9830(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_ec9830_Self* self = static_cast<Unk_ec9830_Self*>(a0);
    Unk_ec9830_Arg1* p1_ = static_cast<Unk_ec9830_Arg1*>(a1);
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_8 = 0;
    memset(self->field_88, 0, 0x20);
    self->field_10 = 0;
    self->field_0 = 0;
    memset(self->field_18, 0, 0x70);
    self->field_0 = static_cast<u64>(p1_->field_ad4);
    if (static_cast<bool>(static_cast<u8>(a2))) {
        u64 v0 = a2 >> 0x20;
        Unk_ec9830_Local8d0 l0;
        memset(&l0, 0, 0x87f);
        if (Unk_1376420(static_cast<u32>(v0), reinterpret_cast<u64>(&l0))) {
            void* r0 = Unk_105b2c0_get();
            nn::nex::String l1;
            new (&l1) Unk_23a2630;
            l1.field_18 = &l1.field_8;
            l1.field_8 = false;
            l1.field_20 = 0x10;
            Unk_15bc1e0(&l1, static_cast<const char*>(r0), static_cast<u64>(-1));
            Unk_ec9830_Local918 l2 = Unk_158a790(&l1, l0.field_0);
            nn::nex::String l3 = Unk_16305f0(reinterpret_cast<const Unk_16305b0*>(&l2));
            void* p0 = l3.field_18;
            Unk_ec9830_Local980 l4;
            memset(&l4, 0, 0x40);
            memcpy(&l4, static_cast<const void*>(p0), strlen(static_cast<const char*>(p0)));
            *reinterpret_cast<Unk_Block<0x40>*>(&self->field_8) =
                *reinterpret_cast<Unk_Block<0x40>*>(&l4);
            new (&l3) Unk_23a2630;
            (&l3)->Unk_15bc310();
            new (&l1) Unk_23a2630;
            (&l1)->Unk_15bc310();
        }
    }
    if (static_cast<bool>(static_cast<u8>(a3))) {
        self->field_48 = a3 >> 0x20;
    }
    self->field_50 = static_cast<u64>(p1_->field_4);
    Unk_ec9830_S0* p1 =
        reinterpret_cast<Unk_ec9830_S0**>(reinterpret_cast<u8*>(p1_) + 0x400)[p1_->field_3a6];
    if (p1 == nullptr) {
        return;
    }
    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1)) == 0) {
        return;
    }
    u32 v1 = 0;
    do {
        void* r1 = p1->vf11(v1);
        if (r1 != nullptr) {
            Unk_ec9830_S1* p2 =
                reinterpret_cast<Unk_ec9830_S1*>(reinterpret_cast<Unk_Stride<0x8>*>(self) + v1);
            p2->field_58 = static_cast<u64>(Unk_762930_call(static_cast<const Unk_762930*>(r1)));
            p2->field_88 = Unk_762940_call(static_cast<const Unk_762930*>(r1));
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (static_cast<u64>(v1) <
             static_cast<u64>(Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p1))));
}

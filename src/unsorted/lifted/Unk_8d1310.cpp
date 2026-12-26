// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23bc530;
struct Unk_23f4760;
struct Unk_7847d0;
struct Unk_8e0670_Owner;
template <typename>
struct Unk_239a418_Ref;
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
class Unk_23a7be8;
// A reference to a party (as Unk_239a4c0_Ref, src/gflib3/Unk_239a4c0.h).
template <typename T>
class Unk_239a4c0_Ref {
public:
    Unk_239a4c0_Ref(const Unk_239a4c0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    ~Unk_239a4c0_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bb988;
struct Unk_8d1310_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bb988* vf2(u64, u64);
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
struct Unk_8d1310_Local38_0;
struct Unk_8d1310_Result3;
struct Unk_23bb988 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_8d1310_Local38_0> vf2();
    Unk_23bb988(u64);
    static Unk_8d1310_Result3* Unk_GetType();
    Unk_8d1310_Self_2c8_8* field_8;
    Unk_23bb988* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bb988, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_48, 0x48);
struct Unk_8d1310_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d1310_Self {
    u64 _0[0x59];
    Unk_23bb988* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_8d1310_Self, field_2c8, 0x2c8);
struct Unk_8d1310_Local38_0_60 {
    virtual Unk_8d1310_Result3* vf0();
};
struct Unk_8d1310_Local38_0 {
    u64 _0[0xc];
    Unk_8d1310_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d1310_Local38_0, field_60, 0x60);
struct Unk_8d1310_Result3 {
    Unk_8d1310_Result3* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d1310_Result3, field_0, 0x0);
struct Unk_8d9270_Self {
    u64 _0[0x20];
    u8 field_100[0x958];
    bool field_a58;
};
PKMN_OFFSET_ASSERT(Unk_8d9270_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d9270_Self, field_a58, 0xa58);
struct Unk_8d9ea0_Local100 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local100, field_60, 0x60);
struct Unk_8d9ea0_Local98 {
    u8 field_0;
    u8 field_1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Local98, field_60, 0x60);
struct Unk_8d9ea0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d9ea0_Self_2b0;
struct Unk_8d9ea0_Self {
    u64 _0[0x56];
    Unk_8d9ea0_Self_2b0* field_2b0;
    u8 _2b8[0x7a0];
    u8 field_a58;
};
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Self, field_a58, 0xa58);
struct Unk_8d9ea0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d9ea0_Self_2b0, field_48, 0x48);
struct Unk_8dd7a0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_8dd7a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dd7a0_Self, field_80, 0x80);
struct Unk_8dde50_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dde50_Self_10;
struct Unk_8dde50_Self {
    u64 _0[0x2];
    Unk_8dde50_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8dde50_Self, field_10, 0x10);
struct Unk_8dde50_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dde50_Self_10, field_48, 0x48);
struct Unk_8def00_Result;
struct Unk_8def00_Arg1_0 {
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
    virtual Unk_8def00_Result* vf10(u32);
};
struct Unk_8def00_Result3_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8def00_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240af78;
struct Unk_8def00_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240af78* vf2(u64, u64);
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
struct Unk_240af78 {
    Unk_240af78(void*);
    u64 _0[0x1];
    Unk_8def00_Self_8* field_8;
    Unk_240af78* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240af78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240af78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240af78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240af78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240af78, field_48, 0x48);
struct Unk_8def00_Result2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8def00_Self {
    u64 _0[0x1];
    Unk_8def00_Self_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8def00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8def00_Self, field_10, 0x10);
struct Unk_8def00_Result3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8def00_Result3, field_48, 0x48);
struct Unk_8def00_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8def00_Result, field_48, 0x48);
struct Unk_8dfff0_Self_180;
struct Unk_8dfff0_Self_188;
struct Unk_8dfff0_Self {
    u64 _0[0x30];
    Unk_8dfff0_Self_180* field_180;
    Unk_8dfff0_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8dfff0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8dfff0_Self, field_188, 0x188);
struct Unk_8dfff0_Self_180 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8dfff0_Self_180, field_60, 0x60);
struct Unk_8dfff0_Arg1 {
    u64 _0[0x460];
    u8 field_2300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8dfff0_Arg1, field_2300, 0x2300);
struct Unk_8dfff0_Self_188 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8dfff0_Self_188, field_60, 0x60);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bc600 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bc600, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc600, field_60, 0x60);
struct Unk_8e0080_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23bc6b0;
struct Unk_8e0080_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x118];
    Unk_23bc600* field_180;
    Unk_23bc6b0* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8e0080_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e0080_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8e0080_Self, field_188, 0x188);
struct Unk_23bc6b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bc6b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23bc6b0, field_60, 0x60);
struct Unk_8e0080_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e0080_Arg1 {
    u64 _0[0x460];
    u8 field_2300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8e0080_Arg1, field_2300, 0x2300);
struct Unk_8e03b0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e03b0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x118];
    Unk_23bc600* field_180;
    Unk_23bc6b0* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8e03b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8e03b0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8e03b0_Self, field_188, 0x188);
struct Unk_8e03b0_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8e03b0_Arg1_180;
struct Unk_8e03b0_Arg1_188;
struct Unk_8e03b0_Arg1 {
    u64 _0[0x30];
    Unk_8e03b0_Arg1_180* field_180;
    Unk_8e03b0_Arg1_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_8e03b0_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_8e03b0_Arg1, field_188, 0x188);
struct Unk_8e03b0_Arg1_180 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8e03b0_Arg1_180, field_60, 0x60);
struct Unk_8e03b0_Arg1_188 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8e03b0_Arg1_188, field_60, 0x60);
Unk_8d1310_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab040(u64, const u64&, bool);
bool Unk_eb6530(void*);
bool Unk_8e0730(Unk_8e0670_Owner*, u8);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
void Unk_1048de0(void*, void*);
void Unk_762890(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u16 Unk_65c7c0(const void*, s64);

// 0x71008d1310
u64 Unk_8d1310(void* a0) {
    Unk_8d1310_Self* self = static_cast<Unk_8d1310_Self*>(a0);
    Unk_8d1310_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23bb988* r2 = r0->vf2(0x90, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23bb988(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x90;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_8d1310_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_23bb988* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8d1310_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    {
        Unk_239a418_Ref<Unk_8d1310_Local38_0> l0 = r2->vf2();
        Unk_8d1310_Local38_0* p1 = l0.m_ptr;
        if (p1 != nullptr) {
            Unk_8d1310_Local38_0_60* p2 = p1->field_60;
            u64 v1;
            if (p2 != nullptr) {
                Unk_8d1310_Result3* r3 = p2->vf0();
                Unk_8d1310_Result3* r4 = Unk_23bb988::Unk_GetType();
                Unk_8d1310_Result3* p3 = r3;
                for (;;) {
                    if (p3 == nullptr) {
                        v1 = 0;
                        return v1;
                    }
                    if (p3 == r4) {
                        break;
                    }
                    Unk_8d1310_Result3* p4 = p3->field_0;
                    p3 = p4;
                }
                v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
            } else {
                v1 = 0;
            }
            return v1;
        }
    }
    return 0;
}

// 0x71008d9270
void Unk_8d9270(void* a0, u32 a1) {
    Unk_8d9270_Self* self = static_cast<Unk_8d9270_Self*>(a0);
    u32 v0 = a1 & 1;
    self->field_a58 = v0 != 0;
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3ac4740992e97e9c;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, static_cast<f32>(v0));
}

// 0x71008d9ea0
void Unk_8d9ea0(void* a0, u32 a1, u32 a2) {
    Unk_8d9ea0_Self* self = static_cast<Unk_8d9ea0_Self*>(a0);
    u8 v0 = self->field_a58;
    Unk_8d9ea0_Local98 l1;
    Unk_8d9ea0_Local100 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "L_netbtl_standby_team_%02d",
             static_cast<u8>((v0 == 0 ? 0 : 2) + a1));
    u8 v1 = l0.field_0;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    if (v1 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "N_team_standby_icon");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "N_team_standby_icon");
    }
    u8 v2 = l1.field_0;
    u64 v7;
    if (v2 != 0) {
        u8* p0 = l1.field_1;
        u64 v3 = 0xcbf29ce484222645;
        u32 v4 = v2;
        do {
            u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
            u8 v6 = *p0;
            p0 = p0 + 1;
            v3 = v5;
            v4 = v6;
        } while (v4 != 0);
        v7 = v3;
    } else {
        v7 = 0xcbf29ce484222645;
    }
    *reinterpret_cast<u64*>(&l1) = v7;
    Unk_8d9ea0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d9ea0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_14ab040(reinterpret_cast<u64>(p1), *reinterpret_cast<u64*>(&l1), a2 & 1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d9ea0_Self_2b0_48*>(&p1->field_48)->vf3();
    }
}

// 0x71008dd7a0
bool Unk_8dd7a0(void* a0) {
    Unk_8dd7a0_Self* self = static_cast<Unk_8dd7a0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x71008dde50
void Unk_8dde50(Unk_23bc530* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_8dde50_Self* self = reinterpret_cast<Unk_8dde50_Self*>(a0);
    Unk_8dde50_Self_10** p1_ = reinterpret_cast<Unk_8dde50_Self_10**>(&a1);
    if (self->field_10 != nullptr) {
        return;
    }
    Unk_8dde50_Self_10* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8dde50_Self_10_48*>(&p0->field_48)->vf2();
    }
    Unk_8dde50_Self_10* p1 = self->field_10;
    self->field_10 = p0;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8dde50_Self_10_48*>(&p1->field_48)->vf3();
}

// 0x71008def00
void Unk_8def00(void* a0, Unk_239a4c0_Ref<Unk_23a7be8> a1) {
    Unk_8def00_Self* self = static_cast<Unk_8def00_Self*>(a0);
    Unk_8def00_Arg1_0** p1_ = reinterpret_cast<Unk_8def00_Arg1_0**>(&a1);
    void* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    bool r0 = Unk_8e0730(static_cast<Unk_8e0670_Owner*>(p0), 4);
    u32 r1 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_));
    if (r0) {
        if (r1 == 0) {
            return;
        }
        u32 v0 = 0;
        for (;;) {
            Unk_8def00_Result* r2 = (*p1_)->vf10(v0);
            if (r2 != nullptr) {
                reinterpret_cast<Unk_8def00_Result_48*>(&r2->field_48)->vf2();
            }
            if (!Unk_767950(r2, 2)) {
                u32 v1 = Unk_2771620;
                Unk_8def00_Self_8* p1 = self->field_8;
                Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
                u64 v2 = r3->field_80;
                if (v2 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r3)[v2] = reinterpret_cast<u64>(p1);
                ++r3->field_80;
                Unk_240af78* r4 = p1->vf2(0x60, 8);
                if (r4 == nullptr) {
                    p1->vf23();
                }
                new (r4) Unk_240af78(self->field_8);
                r4->field_8 = p1;
                r4->field_10 = r4;
                r4->field_18 = 0x60;
                r4->field_20 = 8;
                --r3->field_80;
                if (r4 == nullptr) {
                    Unk_1048de0(r4, r2);
                    if (r2 != nullptr) {
                        reinterpret_cast<Unk_8def00_Result_48*>(&r2->field_48)->vf3();
                    }
                    u32 v3 = static_cast<u8>(v0 + 1);
                    if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) <= v3) {
                        break;
                    }
                    v0 = v3;
                    continue;
                }
                reinterpret_cast<Unk_8def00_Result2_48*>(&r4->field_48)->vf2();
                Unk_1048de0(r4, r2);
                reinterpret_cast<Unk_8def00_Result2_48*>(&r4->field_48)->vf3();
            }
            if (r2 != nullptr) {
                reinterpret_cast<Unk_8def00_Result_48*>(&r2->field_48)->vf3();
            }
            u32 v4 = static_cast<u8>(v0 + 1);
            if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) <= v4) {
                break;
            }
            v0 = v4;
        }
        return;
    }
    if (r1 == 0) {
        return;
    }
    u32 v5 = 0;
    do {
        Unk_8def00_Result3* r5 = reinterpret_cast<Unk_8def00_Result3*>((*p1_)->vf10(v5));
        if (r5 != nullptr) {
            reinterpret_cast<Unk_8def00_Result3_48*>(&r5->field_48)->vf2();
        }
        if (!Unk_767950(r5, 2)) {
            Unk_762890(r5);
        }
        if (r5 != nullptr) {
            reinterpret_cast<Unk_8def00_Result3_48*>(&r5->field_48)->vf3();
        }
        u32 v6 = static_cast<u8>(v5 + 1);
        v5 = v6;
    } while (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) > v5);
}

// 0x71008dfff0
void Unk_8dfff0(void* a0, void* a1) {
    Unk_8dfff0_Self* self = static_cast<Unk_8dfff0_Self*>(a0);
    Unk_8dfff0_Arg1* p1_ = static_cast<Unk_8dfff0_Arg1*>(a1);
    void* p0 = self->field_188->field_60;
    memcpy(p1_, reinterpret_cast<const void*>(self->field_180->field_60), 0x2300);
    memcpy(p1_->field_2300, static_cast<const void*>(p0), 0x644);
}

// 0x71008e0080
void Unk_8e0080(Unk_8e0670_Owner* a0, void* a1) {
    Unk_8e0080_Self* self = reinterpret_cast<Unk_8e0080_Self*>(a0);
    Unk_8e0080_Arg1* p1_ = static_cast<Unk_8e0080_Arg1*>(a1);
    Unk_23bc600* p0 = self->field_180;
    Unk_New l1;
    Unk_23bc600* p2;
    if (p0 == nullptr) {
        Unk_New l0;
        Unk_23bc600* r0 =
            (&l0)->Create<Unk_23bc600>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r0 != nullptr) {
            reinterpret_cast<Unk_8e0080_Self_180_48*>(&r0->field_48)->vf2();
        }
        Unk_23bc600* p1 = self->field_180;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8e0080_Self_180_48*>(&p1->field_48)->vf3();
            self->field_180 = nullptr;
        }
        self->field_180 = r0;
        p2 = r0;
    } else {
        p2 = p0;
    }
    memcpy(p2->field_60, reinterpret_cast<const void*>(p1_), 0x2300);
    Unk_23bc600* p3 = self->field_180;
    if (p3 != nullptr) {
        Unk_65c7c0(p3->field_60, 0x22fc);
    }
    Unk_23bc6b0* p4 = self->field_188;
    void* p5 = p1_->field_2300;
    Unk_23bc6b0* p7;
    if (p4 == nullptr) {
        Unk_23bc6b0* r1 =
            (&l1)->Create<Unk_23bc6b0>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8e0080_Self_188_48*>(&r1->field_48)->vf2();
        }
        Unk_23bc6b0* p6 = self->field_188;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_8e0080_Self_188_48*>(&p6->field_48)->vf3();
            self->field_188 = nullptr;
        }
        self->field_188 = r1;
        p7 = r1;
    } else {
        p7 = p4;
    }
    memcpy(p7->field_60, static_cast<const void*>(p5), 0x644);
    Unk_23bc6b0* p8 = self->field_188;
    if (p8 == nullptr) {
        return;
    }
    Unk_65c7c0(p8->field_60, 0x640);
}

// 0x71008e03b0
void Unk_8e03b0(void* a0, void* a1) {
    Unk_8e03b0_Self* self = static_cast<Unk_8e03b0_Self*>(a0);
    Unk_8e03b0_Arg1* p1_ = static_cast<Unk_8e03b0_Arg1*>(a1);
    Unk_New l1;
    if (p1_->field_180 != nullptr) {
        Unk_23bc600* p0 = self->field_180;
        Unk_23bc600* p2;
        if (p0 == nullptr) {
            Unk_New l0;
            Unk_23bc600* r0 =
                (&l0)->Create<Unk_23bc600>(static_cast<Unk_239a418_Allocator*>(self->field_60));
            if (r0 != nullptr) {
                reinterpret_cast<Unk_8e03b0_Self_180_48*>(&r0->field_48)->vf2();
            }
            Unk_23bc600* p1 = self->field_180;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_8e03b0_Self_180_48*>(&p1->field_48)->vf3();
                self->field_180 = nullptr;
            }
            self->field_180 = r0;
            p2 = r0;
        } else {
            p2 = p0;
        }
        void* p3 = p1_->field_180->field_60;
        memcpy(p2->field_60, static_cast<const void*>(p3), 0x2300);
    }
    if (p1_->field_188 == nullptr) {
        return;
    }
    Unk_23bc6b0* p4 = self->field_188;
    Unk_23bc6b0* p6;
    if (p4 == nullptr) {
        Unk_23bc6b0* r1 =
            (&l1)->Create<Unk_23bc6b0>(static_cast<Unk_239a418_Allocator*>(self->field_60));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_8e03b0_Self_188_48*>(&r1->field_48)->vf2();
        }
        Unk_23bc6b0* p5 = self->field_188;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_8e03b0_Self_188_48*>(&p5->field_48)->vf3();
            self->field_188 = nullptr;
        }
        self->field_188 = r1;
        p6 = r1;
    } else {
        p6 = p4;
    }
    void* p7 = p1_->field_188->field_60;
    memcpy(p6->field_60, static_cast<const void*>(p7), 0x644);
}

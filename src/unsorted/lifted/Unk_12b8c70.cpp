// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_239f910_Base;
struct Unk_23f4760;
struct Unk_23f6218_Mode;
struct Unk_7c2da0;
struct Unk_eb8930_Params;
template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_242c778 : Unk_23daca0 {
    ~Unk_242c778();
    Unk_242c778();
    u8 _20[0x8];
    u8 field_28[0x50];
    u64 field_78;
    u8 field_80[0x18];
    u64 field_98;
    u8 field_a0[0x18];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242c778, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_242c778, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242c778, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242c778, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_242c778, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_242c778, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_242c778, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_242c778, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_242c778, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_242c778, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_242c778, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_242c778, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_242c778, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_242c778, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_242c778, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_242c778, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_242c778, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_242c778, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_242c778, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_242c778, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_242c778, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_242c778, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_242c778, field_1c0, 0x1c0);
struct Unk_242c7b8 {
    Unk_242c7b8();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_242c9a0;
struct Unk_12b9660_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242c9a0* vf2(u64, u64);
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
struct Unk_12b9660_Local38_0;
struct Unk_242c9a0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_12b9660_Local38_0> vf2();
    Unk_242c9a0(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_12b9660_Self_2c8_8* field_8;
    Unk_242c9a0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_48, 0x48);
struct Unk_12b9660_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b9660_Self {
    u64 _0[0x59];
    Unk_242c9a0* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_12b9660_Self, field_2c8, 0x2c8);
struct Unk_12b9660_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_12b9660_Local38_0 {
    u64 _0[0xc];
    Unk_12b9660_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12b9660_Local38_0, field_60, 0x60);
struct Unk_12ba630_S2 {
    virtual void vf0();
};
struct Unk_12ba630_S3;
struct Unk_12ba630_S1 {
    u64 _0[0x1];
    Unk_12ba630_S2* field_8;
    Unk_12ba630_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12ba630_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12ba630_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12ba630_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12ba630_S1, field_20, 0x20);
struct Unk_12ba630_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_12ba630_S0 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_12ba630_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12ba630_S0, field_98, 0x98);
struct Unk_12bd7c0_Self_5d0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12bd7c0_Self_5d0, field_10, 0x10);
struct Unk_12bd7c0_Self {
    u64 _0[0xba];
    Unk_12bd7c0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_12bd7c0_Self, field_5d0, 0x5d0);
struct Unk_e83e60_Result {
    u64 _0[0x1c];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_e83e60_Result, field_e0, 0xe0);
struct Unk_12c2ae0_S0 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_12c2ae0_S0, field_10, 0x10);
struct Unk_12c2ae0_Self_5d0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c2ae0_Self_5d0, field_10, 0x10);
struct Unk_12c2ae0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_12c2ae0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_12c2ae0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12c2ae0_Self, field_5d0, 0x5d0);
struct Unk_12c88e0_Local68_0;
struct Unk_12c88e0_Local68 {
    Unk_12c88e0_Local68_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    bool field_10;
    bool field_11;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68, field_12, 0x12);
struct Unk_12c88e0_Self_60_60_4f8;
struct Unk_12c88e0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_12c88e0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_60_60, field_4f8, 0x4f8);
struct Unk_12c88e0_Local70_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c88e0_Self_a0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c88e0_Self_a0_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c88e0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d8, 0x5d8);
struct Unk_12c88e0_Self_60 {
    u64 _0[0xc];
    Unk_12c88e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_60, field_60, 0x60);
struct Unk_12c88e0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_12c88e0_Local70_0_60;
struct Unk_12c88e0_Local70_0 {
    u64 _0[0xc];
    Unk_12c88e0_Local70_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local70_0, field_60, 0x60);
struct Unk_12c88e0_Self_a0_2b0;
struct Unk_12c88e0_Self_a0 {
    u64 _0[0x56];
    Unk_12c88e0_Self_a0_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_a0, field_2b0, 0x2b0);
struct Unk_12c88e0_Self_a0_2b0_2e8;
struct Unk_12c88e0_Self_a0_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_12c88e0_Self_a0_2b0_2e8* field_2e8;
    Unk_12c88e0_Local68_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_a0_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_a0_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_a0_2b0, field_2f0, 0x2f0);
struct Unk_12c88e0_Self {
    u64 _0[0xc];
    Unk_12c88e0_Self_60* field_60;
    u8 _68[0x30];
    Unk_23f6218* field_98;
    Unk_12c88e0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self, field_a0, 0xa0);
struct Unk_12c88e0_Local70_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local70_0_60, field_48, 0x48);
struct Unk_12c88e0_Self_a0_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Self_a0_2b0_2e8, field_48, 0x48);
struct Unk_12c88e0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c88e0_Local68_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_7c2da0_set(Unk_7c2da0*);
Unk_12b9660_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_7c2db0(void*, u32);
extern void* Unk_27eea08;
Unk_e83e60_Result* Unk_e83e60(Unk_23f4760*, const u64&);
f32 Unk_e83a20(void*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern u8 Unk_1f30d80 __attribute__((visibility("hidden")));
Unk_239a418_Ref<Unk_12c88e0_Local70_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_242c778*>(this))->Unk_e7b5e0(nullptr);
}

// 0x71012b8c70
Unk_242c778::Unk_242c778() : Unk_23daca0() {
    new (reinterpret_cast<Unk_242c7b8*>(field_28)) Unk_242c7b8();
    void* p1 = field_80;
    field_78 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_a0;
    field_98 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1b8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_1c0));
}

// 0x71012b9660
u64 Unk_12b9660(void* a0) {
    Unk_12b9660_Self* self = static_cast<Unk_12b9660_Self*>(a0);
    Unk_12b9660_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_242c9a0* r2 = r0->vf2(0xf8, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_242c9a0(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0xf8;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_12b9660_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_242c9a0* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12b9660_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_12b9660_Local38_0> l0 = r2->vf2();
        Unk_12b9660_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_12b9660_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_242c9a0::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

// 0x71012ba630
bool Unk_12ba630(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_12ba630_S0* p0 =
            reinterpret_cast<Unk_12ba630_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_98 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xa0, 0)) != 0) {
                u32 v2 = p0->field_90;
                if (v2 >= 2) {
                    abort();
                }
                Unk_12ba630_S1* p1 = reinterpret_cast<Unk_12ba630_S1*>(
                    static_cast<u8*>(Unk_27eea08) + (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_98 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}

// 0x71012bd7c0
float32x4_t Unk_12bd7c0(void* a0) {
    Unk_12bd7c0_Self* self = static_cast<Unk_12bd7c0_Self*>(a0);
    return reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) +
                                          0x770)[self->field_5d0->field_10];
}

// 0x71012c2ae0
void Unk_12c2ae0(void* a0, bool a1) {
    Unk_12c2ae0_Self* self = static_cast<Unk_12c2ae0_Self*>(a0);
    Unk_12c2ae0_Self_5d0* p0 = self->field_5d0;
    u32 v0 = p0->field_10;
    Unk_e83e60_Result* r0 =
        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                   *reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x28>*>(&Unk_1f30d80) + v0));
    if (a1 & 1) {
        Unk_12c2ae0_Self_5d0* p1 = self->field_5d0;
        u32 v1 = p1->field_10;
        u64 v2 = reinterpret_cast<Unk_12c2ae0_S0*>(&Unk_1f30d80)[v1].field_10;
        r0->field_e0 = v2;
        Unk_12c2ae0_Self_5d0* p2 = self->field_5d0;
        u32 v3 = p2->field_10;
        f32 r1 = Unk_e83a20(
            self->field_100,
            reinterpret_cast<void*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x28>*>(&Unk_1f30d80) + v3) +
                0x18));
        Unk_12c2ae0_Self_5d0* p3 = self->field_5d0;
        u32 v4 = p3->field_10;
        Unk_e83930(
            reinterpret_cast<Unk_23f4760*>(self->field_100),
            *reinterpret_cast<u64*>(
                reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x28>*>(&Unk_1f30d80) + v4) +
                0x18),
            r1);
        return;
    }
    r0->field_e0 = 0xcbf29ce484222645;
}

// 0x71012c88e0
void Unk_12c88e0(void* a0, u64 a1, bool a2) {
    Unk_12c88e0_Self* self = static_cast<Unk_12c88e0_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_12c88e0_Local68 l1;
    l1.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
    l1.field_10 = false;
    l1.field_11 = (a2 & 1) != 0;
    l1.field_8 = 0;
    l1.field_12 = 1;
    Unk_12c88e0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_12c88e0_Local70_0_60* p4;
    {
        Unk_239a418_Ref<Unk_12c88e0_Local70_0> l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12c88e0_Local70_0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_12c88e0_Self_a0_2b0* p5 = self->field_a0->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_12c88e0_Self_a0_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, nullptr);
    }
    Unk_23f6218* p7 = self->field_98;
    Unk_12c88e0_Self_a0* p8 = self->field_a0;
    void* p9 = p7->field_5d8;
    Unk_12c88e0_Self_a0_2b0* p10 = p8->field_2b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p10->field_48)->vf2();
    }
    Unk_12c88e0_Local68_0* p11 = p10->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Local68_0_48*>(&p11->field_48)->vf2();
    }
    reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p10->field_48)->vf3();
    Unk_12c88e0_Self_a0_2b0* p12 = self->field_a0->field_2b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p12->field_48)->vf2();
    }
    Unk_12c88e0_Self_a0_2b0_2e8* p13 = p12->field_2e8;
    Unk_12c88e0_Self_a0_2b0_2e8_48* p14 =
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_2e8_48*>(&p13->field_48);
    if (p13 != nullptr) {
        p14->vf2();
    }
    reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p12->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p9), p11, *reinterpret_cast<Unk_239a418*>(p13));
    p14->vf3();
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Local68_0_48*>(&p11->field_48)->vf3();
    }
    Unk_12c88e0_Self_a0_2b0* p15 = self->field_a0->field_2b0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p15->field_48)->vf2();
    }
    Unk_12c88e0_Local68_0* p16 = p15->field_2f0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_12c88e0_Local68_0_48*>(&p16->field_48)->vf2();
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p15->field_48)->vf3();
        l1.field_0 = p16;
        reinterpret_cast<Unk_12c88e0_Local68_0_48*>(&p16->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_12c88e0_Self_a0_2b0_48*>(&p15->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_98), 4);
    self->field_98->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12c88e0_Local70_0_60_48*>(&p4->field_48)->vf3();
}

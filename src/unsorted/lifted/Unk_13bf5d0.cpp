// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_b33500_Self;
struct Unk_b4c060;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_13bf5d0_Local68 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
    bool field_10;
    u8 _11[0xb];
    u16 field_1c;
    u8 _1e[0x2];
    f32 field_20;
    bool field_24;
    u8 _25[0x3];
};
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Local68, field_24, 0x24);
struct Unk_13bf5d0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    u64 field_10;
    f64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
    u8 _2c[0x4];
    f64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13bf5d0_Arg1, field_30, 0x30);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13c4a20_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c4a20_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c4a20_S0, field_1a0, 0x1a0);
struct Unk_13c4a20_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c4a20_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c4a20_Arg1, field_10, 0x10);
struct Unk_13c4a20_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c4a20_S1, field_10, 0x10);
struct Unk_13c4a20_S2 {
    u64 _0[0x9];
    Unk_13c4a20_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4a20_S2, field_48, 0x48);
struct Unk_13c4a20_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4a20_S4, field_48, 0x48);
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_13c50b0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c50b0_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x470];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_13c50b0_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c50b0_S3, field_4c0, 0x4c0);
struct Unk_13c50b0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c50b0_S0, field_1a0, 0x1a0);
struct Unk_13c50b0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c50b0_Arg1, field_8, 0x8);
struct Unk_13c50b0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c50b0_S1, field_10, 0x10);
struct Unk_13c50b0_S2 {
    u64 _0[0x9];
    Unk_13c50b0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c50b0_S2, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_13c5dd0_S5 {
    virtual void* vf0();
};
struct Unk_13c5dd0_Local60_18;
struct Unk_13c5dd0_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_13c5dd0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Local60, field_18, 0x18);
struct Unk_13c5dd0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c5dd0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c5dd0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S0, field_1a0, 0x1a0);
struct Unk_13c5dd0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Arg1, field_8, 0x8);
struct Unk_13c5dd0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S1, field_10, 0x10);
struct Unk_13c5dd0_S3;
struct Unk_13c5dd0_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1b8];
    Unk_13c5dd0_S3** field_208;
    Unk_13c5dd0_S3** field_210;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S4, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S4, field_210, 0x210);
struct Unk_27d6158_Data_0_b0_0_50_m50 {
    u64 _0[0x32];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0_50_m50, field_190, 0x190);
struct Unk_13c5dd0_S2 {
    u64 _0[0x9];
    Unk_13c5dd0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S2, field_48, 0x48);
struct Unk_13c5dd0_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_S3, field_50, 0x50);
struct Unk_13c5dd0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c5dd0_Local60_18, field_48, 0x48);
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0xd0];
    float32x4_t field_680;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_680, 0x680);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x10];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_13c68a0_Arg1 {
    u64 _0[0x1];
    f64 field_8;
    f64 field_10;
    f64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c68a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c68a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c68a0_Arg1, field_18, 0x18);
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
struct Unk_2435620_48 {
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
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_13ce8f0_Local38_0;
struct Unk_13ce8f0_Local38 {
    Unk_13ce8f0_Local38() {}
    Unk_13ce8f0_Local38(const Unk_13ce8f0_Local38&);
    Unk_13ce8f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Local38, field_0, 0x0);
struct Unk_13ce8f0_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Local38_0, field_54, 0x54);
struct Unk_13ce8f0_Self {
    u64 _0[0x20];
    u8 field_100[0x20];
    u8 field_120;
    u8 _121[0x7];
    s32 field_128;
    u8 _12c[0x4];
    Unk_239a418* field_130;
    u8 field_138;
    u8 field_139;
};
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_13ce8f0_Self, field_139, 0x139);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
void Unk_d20a90(void*, void*);
void Unk_d4fbb0(u64, u32);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_c9e630(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_13ce8f0_Local38 Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_d237f0(void*, void*);
void Unk_d23150(void*);

// 0x71013bf5d0
u64 Unk_13bf5d0(void*, void* a1) {
    Unk_13bf5d0_Arg1* p1_ = static_cast<Unk_13bf5d0_Arg1*>(a1);
    s64 l0;
    l0 = p1_->field_8;
    f64 v0 = p1_->field_18;
    f64 v1 = p1_->field_30;
    u32 v2 = p1_->field_20;
    u32 v3 = p1_->field_28;
    Unk_13bf5d0_Local68 l1;
    u64 v5;
    if (static_cast<s32>(v2) >= 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x20, "%s_%02d", "PathObject", v2);
        u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l1));
        v5 = v4;
    } else {
        u64 v6 = p1_->field_10;
        v5 = v6;
    }
    if (Unk_d29470(*&l0)) {
        return 0;
    }
    f32 v7 = static_cast<f32>(v0);
    f32 v8 = static_cast<f32>(v1);
    Unk_d29850(*&l0);
    l1.field_10 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x14) = 0x40a0000000000000;
    l1.field_1c = 0x100;
    l1.field_24 = false;
    l1.field_0 = v5;
    l1.field_c = v7;
    l1.field_8 = v3;
    l1.field_20 = v8;
    Unk_d20a90(&l0, &l1);
    return 1;
}

// 0x71013c4a20
u64 Unk_13c4a20(void*, void* a1) {
    Unk_13c4a20_Arg1* p1_ = static_cast<Unk_13c4a20_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        Unk_239a418_Type* r1 = Unk_23ea898::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_13c4a20_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c4a20_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_d4fbb0(reinterpret_cast<u64>(reinterpret_cast<u8*>(p4) - 0x50), static_cast<u32>(v1));
    reinterpret_cast<Unk_13c4a20_S3*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return 1;
}

// 0x71013c50b0
u64 Unk_13c50b0(void*, void* a1) {
    Unk_13c50b0_Arg1* p1_ = static_cast<Unk_13c50b0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dd820::Unk_GetType()) &&
            reinterpret_cast<Unk_13c50b0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c50b0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    u64 v1 = reinterpret_cast<Unk_13c50b0_S3*>(reinterpret_cast<u8*>(p4) - 0x50)->field_4c0;
    reinterpret_cast<Unk_13c50b0_S4*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return v1;
}

// 0x71013c5dd0
u64 Unk_13c5dd0(void*, void* a1) {
    Unk_13c5dd0_Arg1* p1_ = static_cast<Unk_13c5dd0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_13c5dd0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c5dd0_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(p4) - 0x50 + 0x48);
    Unk_13c5dd0_S3** p5 =
        reinterpret_cast<Unk_13c5dd0_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_208;
    Unk_13c5dd0_S3** p6 =
        reinterpret_cast<Unk_13c5dd0_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_210;
    Unk_13c5dd0_S3** p7 = p5;
    while (p7 != p6) {
        Unk_13c5dd0_S5* p8 = reinterpret_cast<Unk_13c5dd0_S5*>(&(*p7)->field_50);
        void* r1 = p8->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e0920::Unk_GetType())) {
            Unk_c9e630(reinterpret_cast<u8*>(p8) - 0x50);
            reinterpret_cast<Unk_13c5dd0_S6*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
            return 1;
        }
        p7 = p7 + 1;
    }
    Unk_13c5dd0_Local60 l0;
    l0.field_0 = 0xf39d0c2019596ff3;
    l0.field_8 = "fi_common_event";
    u8* v1 = reinterpret_cast<u8*>(p4) - 0x50;
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    reinterpret_cast<void (*)(void*, void*, u32)>(
        (*reinterpret_cast<Unk_27d6158_Data_0_b0_0_50_m50**>(reinterpret_cast<u8*>(p4) - 0x50))
            ->field_190)(v1, &l0, 0);
    Unk_13c5dd0_Local60_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_13c5dd0_Local60_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    reinterpret_cast<Unk_13c5dd0_S6*>(reinterpret_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    return 1;
}

// 0x71013c68a0
u64 Unk_13c68a0(void*, void* a1) {
    Unk_13c68a0_Arg1* p1_ = static_cast<Unk_13c68a0_Arg1*>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return 0;
    }
    p1->field_680 = vsetq_lane_f32(
        static_cast<f32>(p1_->field_18),
        vsetq_lane_f32(static_cast<f32>(p1_->field_10),
                       vsetq_lane_f32(static_cast<f32>(p1_->field_8), vdupq_n_f32(0.0f), 0), 1),
        2);
    return 1;
}

// 0x71013ce8f0
bool Unk_13ce8f0(void* a0, bool a1) {
    Unk_13ce8f0_Self* self = static_cast<Unk_13ce8f0_Self*>(a0);
    if (a1 & 1) {
        Unk_239a418* p0 = self->field_130;
        if (p0 != nullptr) {
            if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
                void* p1 = &self->field_130;
                bool v2;
                {
                    Unk_239a418_Ref<void> l0 =
                        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
                    Unk_13ce8f0_Local38 l1 =
                        Unk_b33a30(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                   Unk_239a418_Ref<Unk_239a418>(self->field_130));
                    Unk_13ce8f0_Local38_0* p2 = l1.field_0;
                    if (p2 != nullptr) {
                        bool v1;
                        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                            if (self->field_139 == 0) {
                                self->field_138 = Unk_d237f0(p1, self->field_100);
                            }
                            if (self->field_138 == 0) {
                                s32 v0 = self->field_128;
                                if (v0 >= 0x5a) {
                                    if (self->field_120 != 0) {
                                        Unk_d23150(p1);
                                        v1 = true;
                                    } else {
                                        v1 = true;
                                    }
                                } else {
                                    self->field_128 = v0 + 1;
                                    v1 = false;
                                }
                            } else {
                                v1 = true;
                            }
                        } else {
                            v1 = true;
                        }
                        Unk_Release(l1.field_0);
                        v2 = v1;
                    } else {
                        v2 = true;
                    }
                }
                return v2;
            }
        }
    }
    return true;
}

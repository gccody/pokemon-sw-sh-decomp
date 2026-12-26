// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239f910_Base;
struct Unk_23f4760;
struct Unk_7c2da0;
struct Unk_e807f0;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_a6f200_Self_8;
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_a6f200_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_23a0e68;
struct Unk_242f860;
struct Unk_23c5d68 : Unk_23f4318 {
    void vf0();
    Unk_23c5d68(u64);
    Unk_23a0e68* field_60;
    Unk_23a0e68* field_68;
    Unk_23a0e68* field_70;
    Unk_23a0e68* field_78;
    Unk_23a0e68* field_80;
    Unk_242f860* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c5d68, field_90, 0x90);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_a6f200_Self_8 {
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
    Unk_a6f200_Self_8* field_8;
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
struct Unk_a6f200_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f860 {
    Unk_242f860(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_a6f200_Self_8* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_a6f200_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a72860_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x10];
    u64 field_5e0;
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_a72860_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a72860_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a72860_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_a72860_Self, field_5e8, 0x5e8);
struct Unk_a74310_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c6218_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c6218 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u32 field_90;
    u8 _94[0xe];
    u8 field_a2;
    u8 _a3[0x3f];
    u16 field_e2;
    u8 _e4[0x148];
    u32 field_22c;
};
PKMN_OFFSET_ASSERT(Unk_23c6218, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_e2, 0xe2);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_22c, 0x22c);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_a74310_Self_68;
struct Unk_a74310_Self {
    u64 _0[0xd];
    Unk_a74310_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_a74310_Self, field_68, 0x68);
struct Unk_a74310_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a74310_Self_68, field_48, 0x48);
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
struct Unk_23c62e8 : Unk_23daca0 {
    ~Unk_23c62e8();
    Unk_23c62e8();
    u8 _20[0x8];
    u8 field_28[0xf0];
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
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x18];
    u64 field_1f8;
    u8 field_200[0x18];
    u64 field_218;
    u8 field_220[0x18];
    u64 field_238;
    u8 field_240[0x18];
    u64 field_258;
    u8 field_260[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23c62e8, field_260, 0x260);
struct Unk_23c6328 {
    Unk_23c6328();
};
struct Unk_a76600_S2 {
    virtual void vf0();
};
struct Unk_a76600_S3;
struct Unk_a76600_S1 {
    u64 _0[0x1];
    Unk_a76600_S2* field_8;
    Unk_a76600_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_a76600_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a76600_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a76600_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a76600_S1, field_20, 0x20);
struct Unk_a76600_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_a76600_S0 {
    u64 _0[0x26];
    u32 field_130;
    u8 _134[0x4];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_a76600_S0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_a76600_S0, field_138, 0x138);
void Unk_10466c0_call(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
Unk_239a418_Ref<void> Unk_a74490(void*, void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27d7008;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_23c62e8*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7100a6f200
Unk_23c5d68::Unk_23c5d68(u64 a1) : Unk_23f4318(reinterpret_cast<void*>(a1)) {
    field_68 = nullptr;
    void* p0 = field_90;
    field_60 = nullptr;
    field_80 = nullptr;
    field_88 = nullptr;
    field_70 = nullptr;
    field_78 = nullptr;
    Unk_10466c0_call(p0);
    Unk_a6f200_Self_8* p1 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1);
    ++r0->field_80;
    Unk_23a0e68* r1 = p1->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1->vf23();
    }
    new (r1) Unk_23a0e68(0x400);
    r1->field_8 = p1;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_a6f200_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p2 = field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a6f200_Self_60_48*>(&p2->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = r1;
    u32 v1 = Unk_2771620;
    Unk_a6f200_Self_8* p3 = field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p3);
        ++r2->field_80;
        Unk_23a0e68* r3 = p3->vf2(0x80, 8);
        if (r3 == nullptr) {
            p3->vf23();
        }
        new (r3) Unk_23a0e68(0x400);
        r3->field_8 = p3;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
            reinterpret_cast<Unk_a6f200_Self_60_48*>(&r3->field_48)->vf2();
        }
        Unk_23a0e68* p4 = field_68;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_a6f200_Self_60_48*>(&p4->field_48)->vf3();
            field_68 = nullptr;
        }
        field_68 = r3;
        u32 v3 = Unk_2771620;
        Unk_a6f200_Self_8* p5 = field_8;
        Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r4->field_80;
        if (v4 <= 0xf) {
            reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p5);
            ++r4->field_80;
            Unk_23a0e68* r5 = p5->vf2(0x80, 8);
            if (r5 == nullptr) {
                p5->vf23();
            }
            new (r5) Unk_23a0e68(0x400);
            r5->field_8 = p5;
            r5->field_10 = r5;
            r5->field_18 = 0x80;
            r5->field_20 = 8;
            --r4->field_80;
            if (r5 != nullptr) {
                reinterpret_cast<Unk_a6f200_Self_60_48*>(&r5->field_48)->vf2();
            }
            Unk_23a0e68* p6 = field_70;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_a6f200_Self_60_48*>(&p6->field_48)->vf3();
                field_70 = nullptr;
            }
            field_70 = r5;
            u32 v5 = Unk_2771620;
            Unk_a6f200_Self_8* p7 = field_8;
            Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
            u64 v6 = r6->field_80;
            if (v6 <= 0xf) {
                reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p7);
                ++r6->field_80;
                Unk_23a0e68* r7 = p7->vf2(0x80, 8);
                if (r7 == nullptr) {
                    p7->vf23();
                }
                new (r7) Unk_23a0e68(0x400);
                r7->field_8 = p7;
                r7->field_10 = r7;
                r7->field_18 = 0x80;
                r7->field_20 = 8;
                --r6->field_80;
                if (r7 != nullptr) {
                    reinterpret_cast<Unk_a6f200_Self_60_48*>(&r7->field_48)->vf2();
                }
                Unk_23a0e68* p8 = field_78;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_a6f200_Self_60_48*>(&p8->field_48)->vf3();
                    field_78 = nullptr;
                }
                field_78 = r7;
                u32 v7 = Unk_2771620;
                Unk_a6f200_Self_8* p9 = field_8;
                Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
                u64 v8 = r8->field_80;
                if (v8 <= 0xf) {
                    reinterpret_cast<u64*>(r8)[v8] = reinterpret_cast<u64>(p9);
                    ++r8->field_80;
                    Unk_23a0e68* r9 = p9->vf2(0x80, 8);
                    if (r9 == nullptr) {
                        p9->vf23();
                    }
                    new (r9) Unk_23a0e68(0x400);
                    r9->field_8 = p9;
                    r9->field_10 = r9;
                    r9->field_18 = 0x80;
                    r9->field_20 = 8;
                    --r8->field_80;
                    if (r9 != nullptr) {
                        reinterpret_cast<Unk_a6f200_Self_60_48*>(&r9->field_48)->vf2();
                    }
                    Unk_23a0e68* p10 = field_80;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_a6f200_Self_60_48*>(&p10->field_48)->vf3();
                        field_80 = nullptr;
                    }
                    field_80 = r9;
                    u32 v9 = Unk_2771620;
                    Unk_a6f200_Self_8* p11 = field_8;
                    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                    u64 v10 = r10->field_80;
                    if (v10 >= 0x10) {
                        abort();
                    }
                    reinterpret_cast<u64*>(r10)[v10] = reinterpret_cast<u64>(p11);
                    ++r10->field_80;
                    Unk_242f860* r11 = reinterpret_cast<Unk_242f860*>(p11->vf2(0x250, 0x10));
                    if (r11 == nullptr) {
                        p11->vf23();
                    }
                    new (r11) Unk_242f860(reinterpret_cast<Unk_239a418_Allocator*>(p11));
                    r11->field_8 = p11;
                    r11->field_10 = r11;
                    r11->field_18 = 0x250;
                    r11->field_20 = 0x10;
                    --r10->field_80;
                    if (r11 != nullptr) {
                        reinterpret_cast<Unk_a6f200_Self_88_48*>(&r11->field_48)->vf2();
                    }
                    Unk_242f860* p12 = field_88;
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_a6f200_Self_88_48*>(&p12->field_48)->vf3();
                        field_88 = nullptr;
                    }
                    field_88 = r11;
                    return;
                }
            }
        }
    }
    abort();
}

// 0x7100a72860
void Unk_a72860(void* a0) {
    Unk_a72860_Self* self = static_cast<Unk_a72860_Self*>(a0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    void* p0 = self->field_100;
    self->field_5cc = 0;
    u64 r0 = Unk_e84310(static_cast<Unk_23f4760*>(p0), 0xde84e9d037549cec);
    if (self->field_5e0 == self->field_5e8) {
        return;
    }
    Unk_14e1a30(r0, 1);
}

// 0x7100a74310
void Unk_a74310(void* a0, u32 a1) {
    Unk_a74310_Self* self = static_cast<Unk_a74310_Self*>(a0);
    u64 l0;
    l0 = Unk_24ba560->field_68;
    Unk_a74310_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74310_Self_68_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<void> l1 = Unk_a74490(p0, &l0);
        void* p1 = l1.m_ptr;
        Unk_23c6218* p2;
        if (p1 != nullptr) {
            Unk_23c6218* r0 = Unk_LockAs<Unk_23c6218>(p1).Release();
            if (r0 == nullptr) {
                p2 = nullptr;
            } else {
                reinterpret_cast<Unk_23c6218_Object_48*>(&r0->field_48)->vf3();
                p2 = r0;
            }
        } else {
            p2 = nullptr;
        }
        p2->field_90 = 0;
        p2->field_22c = a1;
        if (a1 == 2) {
            p2->field_e2 = 1;
        } else {
            if (a1 == 0) {
                p2->field_a2 = 1;
            }
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_a74310_Self_68_48*>(&p0->field_48)->vf3();
}

// 0x7100a76260
Unk_23c62e8::Unk_23c62e8() : Unk_23daca0() {
    new (reinterpret_cast<Unk_23c6328*>(field_28)) Unk_23c6328();
    void* p1 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_1e0;
    field_1d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_200;
    field_1f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_220;
    field_218 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_240;
    field_238 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_258 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_260));
}

// 0x7100a76600
bool Unk_a76600(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_a76600_S0* p0 =
            reinterpret_cast<Unk_a76600_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_138 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0x140, 0)) != 0) {
                u32 v2 = p0->field_130;
                if (v2 >= 7) {
                    abort();
                }
                Unk_a76600_S1* p1 = reinterpret_cast<Unk_a76600_S1*>(static_cast<u8*>(Unk_27d7008) +
                                                                     (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_138 = 0;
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

// Scope: common
#include <types.h>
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_2447e50 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_2447e50, field_4c0, 0x4c0);
struct Unk_24482c0 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_24482c0, field_4c0, 0x4c0);
struct Unk_151f650_Local80;
struct Unk_151f650_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_151f650_Local80 vf2();
};
struct Unk_151f650_Local80_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_151f650_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    u32 Unk_1379ef0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_243c120;
struct Unk_151f650_Self {
    u64 _0[0x59];
    Unk_151f650_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_151f650_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_151f650_Self, field_548, 0x548);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_151f650_Local80_0;
struct Unk_151f650_Local80 {
    Unk_151f650_Local80_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_151f650_Local80, field_0, 0x0);
struct Unk_151f650_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_151f650_Local80_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_151f650_Local80_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_151f650_Local80_0, field_60, 0x60);
void Unk_151a430(u64, u64, u32);
struct Unk_151f650_S0 {
    u64 _0[0xe7];
    u64 field_738;
    void Unk_Show(u64 a0, u32 a1) { Unk_151a430(field_738, a0, a1); }
};
PKMN_OFFSET_ASSERT(Unk_151f650_S0, field_738, 0x738);
struct Unk_1449270_Result {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1449270_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1449270_Result, field_10, 0x10);
struct Unk_151f650_S1 {
    u64 _0[0xe7];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_151f650_S1, field_738, 0x738);
struct Unk_2447af8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1500ea0(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_151c7e0_Self;
void Unk_151c670(Unk_151c7e0_Self*, u32);
Unk_1449270_Result* Unk_1449270(u64, u32);
void Unk_1518e00(void*);
void Unk_15295a0(void*);
struct Unk_151d5d0_Self;
void Unk_151d5d0(Unk_151d5d0_Self*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710151f650
void Unk_151f650(void* a0) {
    Unk_151f650_Self* self = static_cast<Unk_151f650_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_23f6118* r0 = p0->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("OptionBar"));
    Unk_2447e50* r1 = p0->Unk_a7bb80<Unk_2447e50>(Unk_5cfaf0_Name("ViewTop"));
    void* p1 = r1->field_4c0;
    if (p1 != nullptr) {
        void* p2 = r0->field_4c0;
        if (p2 != nullptr) {
            Unk_1500ea0(p1, p2);
        }
    }
    Unk_24482c0* r2 = p0->Unk_a7bb80<Unk_24482c0>(Unk_5cfaf0_Name("ViewList"));
    void* p3 = r2->field_4c0;
    if (p3 != nullptr) {
        void* p4 = r0->field_4c0;
        if (p4 != nullptr) {
            Unk_1500ea0(p3, p4);
        }
    }
    Unk_2432ae0* p5 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    Unk_151f650_Local80_0* p6;
    {
        Unk_151f650_Local80 l0 = self->field_2c8->vf2();
        p6 = l0.field_0;
    }
    if (p6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151f650_Local80_0_60* p7 = p6->field_60;
    void* p8;
    if (p7 != nullptr) {
        void* r3 = p7->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_2447af8::Unk_GetType())) {
            p8 = nullptr;
        } else {
            p8 = reinterpret_cast<void*>(reinterpret_cast<u64>(p7) - 0x50);
        }
    } else {
        p8 = nullptr;
    }
    reinterpret_cast<Unk_151f650_Local80_0_48*>(&p6->field_48)->vf3();
    if (p8 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151c670(reinterpret_cast<Unk_151c7e0_Self*>(p8), p5->Unk_1379ef0());
    Unk_243c120* r4 = self->field_548->Unk_a7bb80<Unk_243c120>(Unk_5cfaf0_Name("TownmapView"));
    Unk_1449270_Result* r5 = Unk_1449270(reinterpret_cast<u64>(r4), 0);
    Unk_1449270_Result* p9 = r5;
    u32 v0 = 0;
    while (p9 != nullptr) {
        Unk_151f650_Local80_0* p10;
        {
            Unk_151f650_Local80 l1 = self->field_2c8->vf2();
            p10 = l1.field_0;
        }
        if (p10 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_151f650_Local80_0_60* p11 = p10->field_60;
        Unk_151f650_S0* p12;
        if (p11 != nullptr) {
            void* r6 = p11->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), Unk_2447af8::Unk_GetType())) {
                p12 = nullptr;
            } else {
                p12 = reinterpret_cast<Unk_151f650_S0*>(reinterpret_cast<u64>(p11) - 0x50);
            }
        } else {
            p12 = nullptr;
        }
        reinterpret_cast<Unk_151f650_Local80_0_48*>(&p10->field_48)->vf3();
        if (p12 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p12->Unk_Show(p9->field_0, p9->field_10);
        u32 v1 = v0 + 1;
        Unk_1449270_Result* r7 = Unk_1449270(reinterpret_cast<u64>(r4), v1);
        p9 = r7;
        v0 = v1;
    }
    Unk_151f650_Local80_0* p13;
    {
        Unk_151f650_Local80 l2 = self->field_2c8->vf2();
        p13 = l2.field_0;
    }
    if (p13 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151f650_Local80_0_60* p14 = p13->field_60;
    Unk_151f650_S1* p15;
    if (p14 != nullptr) {
        void* r8 = p14->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r8), Unk_2447af8::Unk_GetType())) {
            p15 = nullptr;
        } else {
            p15 = reinterpret_cast<Unk_151f650_S1*>(reinterpret_cast<u64>(p14) - 0x50);
        }
    } else {
        p15 = nullptr;
    }
    reinterpret_cast<Unk_151f650_Local80_0_48*>(&p13->field_48)->vf3();
    if (p15 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1518e00(p15->field_738);
    Unk_2447e50* r9 = self->field_548->Unk_a7bb80<Unk_2447e50>(Unk_5cfaf0_Name("ViewTop"));
    Unk_15295a0(r9);
    Unk_151f650_Local80 l3 = self->field_2c8->vf2();
    Unk_151f650_Local80_0* p16 = l3.field_0;
    if (p16 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151f650_Local80_0_60* p17 = p16->field_60;
    void* p18;
    if (p17 != nullptr) {
        void* r10 = p17->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r10), Unk_2447af8::Unk_GetType())) {
            p18 = nullptr;
        } else {
            p18 = reinterpret_cast<void*>(reinterpret_cast<u64>(p17) - 0x50);
        }
    } else {
        p18 = nullptr;
    }
    reinterpret_cast<Unk_151f650_Local80_0_48*>(&p16->field_48)->vf3();
    if (p18 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_151d5d0(reinterpret_cast<Unk_151d5d0_Self*>(p18));
}

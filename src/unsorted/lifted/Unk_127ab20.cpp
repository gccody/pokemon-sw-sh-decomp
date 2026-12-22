// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_2427f68_30;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_127ab20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_127ab20_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
    u8 _70[0x488];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Self_60_60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127ab20_Self_60_60, field_4f8, 0x4f8);
struct Unk_2427f68 {
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>&);
    void* Unk_1263300();
    void Unk_12633f0(f32, f32);
};
struct Unk_127ab20_Local70_18;
struct Unk_127ab20_Local70 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_127ab20_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127ab20_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_127ab20_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127ab20_Local70, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118;
struct Unk_127ab20_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_127ab20_Self_60;
struct Unk_127ab20_Self_68;
struct Unk_127ab20_Self {
    u64 _0[0xc];
    Unk_127ab20_Self_60* field_60;
    Unk_127ab20_Self_68* field_68;
    u8 _70[0x10];
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_127ab20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_127ab20_Self, field_80, 0x80);
struct Unk_127ab20_S0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_127ab20_S0, field_70, 0x70);
struct Unk_127ab20_Self_68 {
    u64 _0[0xc];
    Unk_127ab20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_127ab20_Self_60 {
    u64 _0[0xc];
    Unk_127ab20_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Self_60, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_127ab20_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_127ab20_Local70_18, field_48, 0x48);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
bool Unk_126ec70(void*, u64, u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_127b460(void*, u64, u64);
Unk_239a418_Ref<void> Unk_e7eb10(u64, u32);
void Unk_1313e50(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_13149a0(void*, u32, void*);
void Unk_eb77f0(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710127ab20
void Unk_127ab20(void* a0) {
    Unk_127ab20_Self* self = static_cast<Unk_127ab20_Self*>(a0);
    Unk_127ab20_Self_68* p0 = self->field_68;
    Unk_127ab20_S0* p2;
    if (p0 != nullptr) {
        Unk_127ab20_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_127ab20_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(p2));
    Unk_239a418_Ref<void> l0;
    if (!Unk_126ec70(p2->field_60, 0x7570b42d1d84087e, reinterpret_cast<u64>(&l0))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_127ab20_Local70 l3;
    u16 l1;
    if (!Unk_127b460(p2->field_60, 0xa4730d5748bab233, reinterpret_cast<u64>(&l1))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_24ba4e0_Data_0_1e8* p3 = Unk_24ba4e0->field_1e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf2();
    }
    Unk_127ab20_Self_60_60* p4 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p4->vf0();
    Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    {
        Unk_239a418_Ref<void> l2 = Unk_e7eb10(p4->field_68, 0);
        r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l2));
        Unk_1313e50(r0->Unk_1263300(), 0, l0.m_ptr);
        Unk_1315270(r0->Unk_1263300(), 1, l1, 1);
        Unk_13149a0(r0->Unk_1263300(), 2, p3);
        r0->Unk_12633f0(3.2e+02f, -59.76f);
        Unk_127ab20_Self_60_60* p8 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p8->vf0();
        Unk_239a418_Type* p9 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p10 = r2;
        for (;;) {
            if (p10 == p9) {
                break;
            }
            Unk_239a418_Type* p11 = p10->field_0;
            p10 = p11;
        }
        Unk_a7bb80_Views* p12 = p8->field_4f8;
        l3.field_0 = 0x8303e0e1fa38a8d1;
        l3.field_8 = "optionbar";
        l3.field_10 = 9;
        l3.field_18 = nullptr;
        Unk_23f6118* r3 = p12->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l3));
        Unk_127ab20_Local70_18* p13 = l3.field_18;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_127ab20_Local70_18_48*>(&p13->field_48)->vf3();
            l3.field_18 = nullptr;
        }
        self->field_80 = r3;
        Unk_eb77f0(reinterpret_cast<u64>(r3));
        p2->field_70 = 2;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
        return;
    }
}

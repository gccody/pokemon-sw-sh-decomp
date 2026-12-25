// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_d20b90_Request;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d2da20_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e9180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23e9180, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e9180, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e9180, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e9180, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e9180, field_88, 0x88);
struct Unk_d20b90_S5 {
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
struct Unk_d20b90_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_S0, field_1a0, 0x1a0);
struct Unk_d20b90_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_S1, field_10, 0x10);
struct Unk_d20b90_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20b90_S3, field_1f8, 0x1f8);
struct Unk_d20b90_S4 {
    u64 _0[0x41];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_S4, field_208, 0x208);
struct Unk_d20b90_Arg1 {
    u64 field_0;
    u64 field_8;
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d20b90_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d20b90_Arg1, field_10, 0x10);
struct Unk_d20b90_S2 {
    u64 _0[0x9];
    Unk_d20b90_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20b90_S2, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d20b90
bool Unk_d20b90(const s64& a0, const Unk_d20b90_Request& a1) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d20b90_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 ==
                *reinterpret_cast<u64*>(const_cast<s64*>(&a0))) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d20b90_S1* p7 =
        reinterpret_cast<Unk_d20b90_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v0 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    void* p8 = reinterpret_cast<Unk_d20b90_S3*>(reinterpret_cast<u64>(p5) - 0x50)->field_1f8;
    Unk_23e9180* p10;
    if (p8 != nullptr) {
        Unk_23e9180* r1 = Unk_New().Create<Unk_23e9180>(static_cast<Unk_239a418_Allocator*>(p8));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d2da20_Result_48*>(&r1->field_48)->vf2();
        }
        r1->field_70 = reinterpret_cast<u64>(p5) - 0x50;
        r1->vf7();
        void* p9 = reinterpret_cast<Unk_d20b90_S4*>(reinterpret_cast<u64>(p5) - 0x50)->field_208;
        Unk_PassAll(Unk_13ca950_Insert,
                    reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50 + 0x208), p9,
                    Unk_239a418_Ref<Unk_23e9180>(r1));
        reinterpret_cast<Unk_d2da20_Result_48*>(&r1->field_48)->vf3();
        p10 = r1;
    } else {
        p10 = nullptr;
    }
    u64 v1 = reinterpret_cast<Unk_d20b90_Arg1*>(const_cast<Unk_d20b90_Request*>(&a1))->field_0;
    u64 v2 = reinterpret_cast<Unk_d20b90_Arg1*>(const_cast<Unk_d20b90_Request*>(&a1))->field_8;
    u8 v3 = reinterpret_cast<Unk_d20b90_Arg1*>(const_cast<Unk_d20b90_Request*>(&a1))->field_10;
    p10->field_88 = v3;
    p10->field_78 = v1;
    p10->field_80 = v2;
    reinterpret_cast<Unk_d20b90_S5*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
        ->vf3();
    return true;
}

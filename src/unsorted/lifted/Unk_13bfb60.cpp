// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_d4fb90;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_13bfb60_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13bfb60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bfb60_Arg1, field_10, 0x10);
struct Unk_13bfbe0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13bfbe0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bfbe0_Arg1, field_10, 0x10);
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
struct Unk_13c4ee0_S3 {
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
struct Unk_13c4ee0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c4ee0_S0, field_1a0, 0x1a0);
struct Unk_13c4ee0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c4ee0_Arg1, field_8, 0x8);
struct Unk_13c4ee0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c4ee0_S1, field_10, 0x10);
struct Unk_13c4ee0_S2 {
    u64 _0[0x9];
    Unk_13c4ee0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4ee0_S2, field_48, 0x48);
struct Unk_13c4ee0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c4ee0_S4, field_48, 0x48);
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
bool Unk_d22740(void*, void*);
bool Unk_d22920(void*, void*);
u32 Unk_d4fb90_getField5bc(const Unk_d4fb90*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x71013bfb60
u64 Unk_13bfb60(void* a0, void* a1) {
    Unk_13bfb60_Arg1* p1_ = static_cast<Unk_13bfb60_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    u64 r0;
    {
        Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
        r0 = Unk_d22740(&l0, Unk_AddressOf((&l1)->Unk_5cfaf0()));
    }
    return r0;
}

// 0x71013bfbe0
u64 Unk_13bfbe0(void* a0, void* a1) {
    Unk_13bfbe0_Arg1* p1_ = static_cast<Unk_13bfbe0_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    u64 r0;
    {
        Unk_d0c0_String l1 = Unk_13b1210(static_cast<Unk_66efd0*>(a0), v1);
        r0 = Unk_d22920(&l0, Unk_AddressOf((&l1)->Unk_5cfaf0()));
    }
    return r0;
}

// 0x71013c4ee0
u64 Unk_13c4ee0(void*, void* a1) {
    Unk_13c4ee0_Arg1* p1_ = static_cast<Unk_13c4ee0_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return 0x19;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        Unk_239a418_Type* r1 = Unk_23ea898::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_13c4ee0_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 == v0) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_13c4ee0_S1* p7 =
        reinterpret_cast<Unk_13c4ee0_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v1 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    u64 r2 = Unk_d4fb90_getField5bc(
        reinterpret_cast<const Unk_d4fb90*>(reinterpret_cast<u64>(p5) - 0x50));
    reinterpret_cast<Unk_13c4ee0_S3*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                      0x48)
        ->vf3();
    return r2;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    T* Get() const { return m_ptr; }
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
struct Unk_c21d50_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c21d50_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c21d50_Local40, field_8, 0x8);
struct Unk_c21d50_Return_0;
struct Unk_c21d50_Return {
    Unk_c21d50_Return() {}
    Unk_c21d50_Return(const Unk_c21d50_Return&);
    Unk_c21d50_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c21d50_Return, field_0, 0x0);
struct Unk_c21d50_Return_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c21d50_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c21d50_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c21d50_Arg2, field_8, 0x8);
struct Unk_c21d50_S0 {
    u64 _0[0x14];
    Unk_c21d50_Arg2* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_c21d50_S0, field_a0, 0xa0);
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_c21d50_Return_0 {
    u64 _0[0xc];
    Unk_c21d50_Return_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c21d50_Return_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_23d9d00 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_c21d50_Return Unk_c21e40(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c21d50
Unk_c21d50_Return Unk_c21d50(u64 a0, u32 a1, void* a2) {
    Unk_c21d50_Arg2* p2_ = static_cast<Unk_c21d50_Arg2*>(a2);
    Unk_c21d50_Return result;
    Unk_c21d50_Local40 l0;
    l0.field_0 = a0;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    l0.field_8 = a1;
    new (&result) Unk_c21d50_Return(Unk_c21e40(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(p0->field_68))
            .m_ptr,
        &l0));
    if (p2_ == nullptr) {
        return result;
    }
    Unk_c21d50_Return_0* p2 = result.field_0;
    Unk_c21d50_S0* p4;
    if (p2 != nullptr) {
        Unk_c21d50_Return_0_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            Unk_239a418_Type* r1 = Unk_23d9d00::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<Unk_c21d50_S0*>(reinterpret_cast<u64>(p3) - 0x50);
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    p2_->field_0 = 0;
    p2_->field_8 = 0;
    p4->field_a0 = p2_;
    return result;
}

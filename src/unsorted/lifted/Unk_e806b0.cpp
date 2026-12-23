// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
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
struct Unk_e806b0_Result;
struct Unk_e806b0_Self_5a0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e806b0_Result* vf2();
};
struct Unk_e806b0_Result_0_0_60 {
    virtual void* vf0();
};
struct Unk_e806b0_Self {
    u64 _0[0x20];
    u8 field_100[0x4a0];
    Unk_e806b0_Self_5a0* field_5a0;
};
PKMN_OFFSET_ASSERT(Unk_e806b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e806b0_Self, field_5a0, 0x5a0);
struct Unk_e806b0_Result_0_0;
struct Unk_e806b0_Result {
    Unk_e806b0_Result_0_0** field_0;
    Unk_e806b0_Result_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_e806b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e806b0_Result, field_8, 0x8);
struct Unk_e806b0_Result_0_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e806b0_Result_0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e806b0_Result_0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e806b0_Result_0_0, field_60, 0x60);
void Unk_e82f10(Unk_23f4760*, bool);
void* Unk_e81640();

// 0x7100e806b0
void Unk_e806b0(Unk_23f4660* a0, bool a1, bool a2) {
    Unk_e806b0_Self* self = reinterpret_cast<Unk_e806b0_Self*>(a0);
    Unk_e82f10(reinterpret_cast<Unk_23f4760*>(self->field_100), a1);
    if (!a2) {
        return;
    }
    Unk_e806b0_Result* r0 = self->field_5a0->vf2();
    Unk_e806b0_Result_0_0** p0 = r0->field_0;
    Unk_e806b0_Result_0_0** p1 = r0->field_8;
    Unk_e806b0_Result_0_0** p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Ref<Unk_e806b0_Result_0_0> p3(*p2);
        if (p3.m_ptr != nullptr) {
            Unk_e806b0_Result_0_0_60* p4 = p3.m_ptr->field_60;
            void* p6;
            bool v0;
            if (p4 != nullptr) {
                void* r1 = p4->vf0();
                void* r2 = Unk_e81640();
                if (r1 != nullptr) {
                    void* p5;
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    static_cast<Unk_239a418_Type*>(r2))) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                    }
                    p6 = p5;
                    v0 = a1;
                } else {
                    p6 = nullptr;
                    v0 = a1;
                }
            } else {
                p6 = nullptr;
                v0 = a1;
            }
            Unk_e806b0(static_cast<Unk_23f4660*>(p6), v0, true);
            p2 = p2 + 1;
        } else {
            Unk_e806b0(nullptr, a1, true);
            p2 = p2 + 1;
        }
    }
}

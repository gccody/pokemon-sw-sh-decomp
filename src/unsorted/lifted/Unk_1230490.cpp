// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_1230490_Self_60_50 {
    virtual void* vf0();
};
struct Unk_1230490_Arg3_8;
struct Unk_1230490_Arg3_10;
struct Unk_1230490_Arg3_0;
struct Unk_1230490_Local78 {
    u64 field_0;
    u64 field_8;
    Unk_1230490_Arg3_8* field_10;
    Unk_1230490_Arg3_10* field_18;
    Unk_1230490_Arg3_0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1230490_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1230490_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1230490_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1230490_Local78, field_20, 0x20);
struct Unk_1230490_Arg3_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1230490_Arg3_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1230490_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1230490_Return {
    Unk_1230490_Return() {}
    Unk_1230490_Return(const Unk_1230490_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Return, field_0, 0x0);
struct Unk_1230490_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1230490_Arg3 {
    Unk_1230490_Arg3_0* field_0;
    Unk_1230490_Arg3_8* field_8;
    Unk_1230490_Arg3_10* field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3, field_28, 0x28);
struct Unk_1230490_S1;
struct Unk_1230490_S0 {
    u64 _0[0x6e];
    Unk_1230490_S1* field_370;
};
PKMN_OFFSET_ASSERT(Unk_1230490_S0, field_370, 0x370);
struct Unk_1230490_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Self_60, field_50, 0x50);
struct Unk_1230490_Self {
    u64 _0[0xc];
    Unk_1230490_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Self, field_60, 0x60);
struct Unk_1230490_Arg3_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3_8, field_48, 0x48);
struct Unk_1230490_Arg3_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3_10, field_48, 0x48);
struct Unk_1230490_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1230490_Arg3_0, field_48, 0x48);
struct Unk_1230490_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1230490_S1, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_118cdd0_Self;
struct Unk_118cdd0_Arg;
Unk_1230490_Return Unk_118c7c0(Unk_118cdd0_Self*, u64, Unk_118cdd0_Arg*);
void* Unk_122f310(void*);
void Unk_111dd50(void*, void*);

// 0x7101230490
Unk_1230490_Return Unk_1230490(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_1230490_Self* self = static_cast<Unk_1230490_Self*>(a0);
    Unk_1230490_Arg3* p3_ = static_cast<Unk_1230490_Arg3*>(a3);
    Unk_1230490_Return result;
    Unk_1230490_Self_60_50* p0 =
        reinterpret_cast<Unk_1230490_Self_60_50*>(&self->field_60->field_50);
    void* r0 = p0->vf0();
    Unk_1230490_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_241cb78::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_1230490_S0*>(reinterpret_cast<u8*>(p0) - 0x50);
    }
    Unk_1230490_Local78 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    Unk_1230490_Arg3_8* p2 = p3_->field_8;
    l0.field_10 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1230490_Arg3_8_48*>(&p2->field_48)->vf2();
    }
    Unk_1230490_Arg3_10* p3 = p3_->field_10;
    l0.field_18 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1230490_Arg3_10_48*>(&p3->field_48)->vf2();
    }
    Unk_1230490_Arg3_0* p4 = p3_->field_0;
    l0.field_20 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1230490_Arg3_0_48*>(&p4->field_48)->vf2();
    }
    Unk_1230490_S1* p5 = p1->field_370;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1230490_S2*>(&p5->field_48)->vf2();
        new (&result)
            Unk_1230490_Return(Unk_118c7c0(reinterpret_cast<Unk_118cdd0_Self*>(p5), p3_->field_28,
                                           reinterpret_cast<Unk_118cdd0_Arg*>(&l0)));
        reinterpret_cast<Unk_1230490_S2*>(&p5->field_48)->vf3();
    } else {
        new (&result) Unk_1230490_Return(
            Unk_118c7c0(nullptr, p3_->field_28, reinterpret_cast<Unk_118cdd0_Arg*>(&l0)));
    }
    void* r1 = Unk_122f310(self);
    {
        Unk_239a418_Ref<void> l1((result.field_0));
        Unk_111dd50(r1, &l1);
    }
    Unk_1230490_Arg3_0* p6 = l0.field_20;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1230490_Arg3_0_48*>(&p6->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    Unk_1230490_Arg3_10* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1230490_Arg3_10_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1230490_Arg3_8* p8 = l0.field_10;
    if (p8 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_1230490_Arg3_8_48*>(&p8->field_48)->vf3();
    l0.field_10 = nullptr;
    return result;
}

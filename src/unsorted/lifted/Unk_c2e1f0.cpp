// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_c2ddb0_Table;
struct Unk_c2ddb0_Table : flatbuffers::Table {
    const flatbuffers::String* field_8() const { return GetPointer<const flatbuffers::String*>(8); }
};
struct Unk_c2e1f0_Self_2b0;
struct Unk_c2e1f0_Self {
    u64 _0[0x56];
    Unk_c2e1f0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e1f0_Self, field_2b0, 0x2b0);
struct Unk_c2e1f0_Self_2b0_2e8;
struct Unk_c2e1f0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_c2e1f0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c2e1f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c2e1f0_Self_2b0, field_2e8, 0x2e8);
struct Unk_c2e1f0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2e1f0_Self_2b0_2e8, field_48, 0x48);
struct Unk_c30710_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30710_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30710_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30710_Self_2b0;
struct Unk_c30710_Self {
    u64 _0[0x56];
    Unk_c30710_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c30710_Self, field_2b0, 0x2b0);
struct Unk_c30710_Self_2b0_2e0;
struct Unk_c30710_Self_2b0_2e8;
struct Unk_c30710_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_c30710_Self_2b0_2e0* field_2e0;
    Unk_c30710_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c30710_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c30710_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_c30710_Self_2b0, field_2e8, 0x2e8);
struct Unk_c30710_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c30710_Self_2b0_2e8, field_48, 0x48);
struct Unk_c30710_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c30710_Self_2b0_2e0, field_48, 0x48);
struct Unk_c2ddb0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c2ddb0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2ddb0_Self_60, field_b0, 0xb0);
struct Unk_c2ddb0_Self {
    u64 _0[0xc];
    Unk_c2ddb0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2ddb0_Self, field_60, 0x60);
struct Unk_c2ddb0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2ddb0_Local58_0, field_48, 0x48);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_c2e1f0(void*, void*, void*, void*);
Unk_239a418_Ref<void> Unk_c20f60(u64);
Unk_239a418_Ref<Unk_c2ddb0_Local58_0> Unk_c20fc0(u64);
void Unk_c30710(void*, void*, void*, void*, void*, void*);

// 0x7100c2e1f0
void Unk_c2e1f0(void* a0, void* a1, void* a2, void* a3) {
    Unk_c2e1f0_Self* self = static_cast<Unk_c2e1f0_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    void** p3_ = static_cast<void**>(a3);
    void* p0 = *p3_;
    {
        Unk_239a418_Ref<Unk_c2e1f0_Self_2b0> p1(self->field_2b0);
        Unk_239a418_Ref<Unk_c2e1f0_Self_2b0_2e8> p2(p1.m_ptr->field_2e8);
        Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a1),
                   reinterpret_cast<Unk_239a418*>(p2.m_ptr));
    }
    Unk_239a418_Ref<Unk_c2e1f0_Self_2b0> p3(self->field_2b0);
    u64 l0;
    l0 = *p2_;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3.m_ptr), reinterpret_cast<u64>(&l0), 0xa);
}

// 0x7100c30710
void Unk_c30710(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_c30710_Self* self = static_cast<Unk_c30710_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    void* p0;
    Unk_c30710_Self_2b0* p1;
    Unk_c30710_Self_2b0_2e8* p2;
    Unk_c30710_Self_2b0* p3;
    Unk_c30710_Self_2b0_2e0* p4;
    Unk_c30710_Self_2b0* p5;
    Unk_c30710_Self_2b0_2e8* p6;
    Unk_c30710_Self_2b0_2e8_48* p7;
    p0 = *p3_;
    p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c30710_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    label0:;
        Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a1),
                   reinterpret_cast<Unk_239a418*>(p2));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c30710_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
        }
        reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p1->field_48)->vf3();
        p3 = self->field_2b0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p3->field_48)->vf2();
        }
        p4 = p3->field_2e0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c30710_Self_2b0_2e0_48*>(&p4->field_48)->vf2();
        }
        reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p3->field_48)->vf3();
        p5 = self->field_2b0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p5->field_48)->vf2();
        }
        p6 = p5->field_2e8;
        p7 = reinterpret_cast<Unk_c30710_Self_2b0_2e8_48*>(&p6->field_48);
        if (p6 != nullptr) {
            p7->vf2();
        }
        Unk_13133a0(p4, 0, *reinterpret_cast<Unk_23a0e68*>(p6), 0, 0);
        p7->vf3();
        reinterpret_cast<Unk_c30710_Self_2b0_48*>(&p5->field_48)->vf3();
        {
            Unk_239a418_Ref<void> l0((*p4_));
            Unk_c2e1f0(self, a2, a5, &l0);
        }
        if (p4 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_c30710_Self_2b0_2e0_48*>(&p4->field_48)->vf3();
        return;
    }
    goto label0;
}

// 0x7100c2ddb0
void Unk_c2ddb0(void* a0, void* a1) {
    Unk_c2ddb0_Self* self = static_cast<Unk_c2ddb0_Self*>(a0);
    Unk_c2ddb0_Self_60* p0 = self->field_60;
    {
        Unk_239a418_Ref<void> l0 = Unk_c20f60(p0->field_b0);
        Unk_c2ddb0_Self_60* p1 = self->field_60;
        u64 v0 = p1->field_b0;
        u64 v1 = p0->field_b0;
        Unk_239a418_Ref<Unk_c2ddb0_Local58_0> l1 = Unk_c20fc0(v0);
        const flatbuffers::String* p2 = static_cast<const Unk_c2ddb0_Table*>(a1)->field_8();
        u64 v2 = Unk_Hash(p2->c_str());
        Unk_c2ddb0_Local58_0* p3 = l1.m_ptr;
        u64 l2;
        l2 = v2;
        u64 l4;
        Unk_c2ddb0_Local58_0* l3;
        l3 = p3;
        l4 = 0x5242abbb709d5a24;
        const char* p4 = p2->c_str();
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c2ddb0_Local58_0_48*>(&p3->field_48)->vf2();
        }
        void* p5 = l0.m_ptr;
        Unk_c30710(self, &l2, &l4, &l3, Unk_ByValue(Unk_239a418_Ref<void>(p5)),
                   Unk_Temporary(static_cast<u64>(0xc8d53af1bf4076d3)));
        Unk_Release(l3);
        l2 = 0xeaabdf606fc987ba;
        l4 = 0xbba44c01e240e4c9;
        Unk_c30710(self, &l2, &l4, Unk_ByValue(Unk_239a418_Ref<Unk_c2ddb0_Local58_0>(l1.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_Temporary(static_cast<u64>(0xc8d539f1bf407520)));
        void* p7 = l0.m_ptr;
    }
}

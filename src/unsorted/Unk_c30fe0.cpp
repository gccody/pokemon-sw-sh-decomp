// Scope: common
#include <types.h>
#include <flatbuffers/flatbuffers.h>
#include <new>
struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_17919c0;
struct Unk_239a418;
template <typename> struct Unk_239a418_Ref;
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
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_c30fe0_Table;
struct Unk_c30fe0_Table : flatbuffers::Table {
    const flatbuffers::String* field_8() const { return GetPointer<const flatbuffers::String*>(8); }
};
struct Unk_c30fe0_Local60_0;
struct Unk_c30fe0_Local60 {
    Unk_c30fe0_Local60() {}
    Unk_c30fe0_Local60(const Unk_c30fe0_Local60&);
    Unk_c30fe0_Local60_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local60, field_0, 0x0);
struct Unk_c30fe0_Local68_0;
struct Unk_c30fe0_Local68 {
    Unk_c30fe0_Local68() {}
    Unk_c30fe0_Local68(const Unk_c30fe0_Local68&);
    Unk_c30fe0_Local68_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local68, field_0, 0x0);
struct Unk_c30fe0_Local58_0;
struct Unk_c30fe0_Local58 {
    Unk_c30fe0_Local58() {}
    Unk_c30fe0_Local58(const Unk_c30fe0_Local58&);
    Unk_c30fe0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local58, field_0, 0x0);
struct Unk_c30fe0_Local70 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local70, field_0, 0x0);
struct Unk_c30fe0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30fe0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c30fe0_Self_2b0_e0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30fe0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c30fe0_Result6;
struct Unk_8f3180_Result {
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
    virtual Unk_c30fe0_Result6* vf11(u32);
};
struct Unk_c30fe0_Result6_18 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Result6_18, field_8, 0x8);
struct Unk_c30fe0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_60, field_b0, 0xb0);
struct Unk_c30fe0_Self_5d0_278;
struct Unk_c30fe0_Self_5d0 {
    u64 _0[0x4f];
    Unk_c30fe0_Self_5d0_278* field_278;
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_5d0, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_5d0, field_280, 0x280);
struct Unk_c30fe0_Self_2b0;
struct Unk_c30fe0_Self_5f0;
struct Unk_c30fe0_Self {
    u64 _0[0xc];
    Unk_c30fe0_Self_60* field_60;
    u8 _68[0x248];
    Unk_c30fe0_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_c30fe0_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_c30fe0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self, field_5f0, 0x5f0);
struct Unk_c30fe0_Self_5d0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_5d0_278, field_58, 0x58);
struct Unk_c20e20_Result {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_c30fe0_Local58_0* field_18;
    Unk_c30fe0_Local58_0* field_20;
    u8 _28[0x8];
    Unk_c30fe0_Local58_0* field_30;
};
PKMN_OFFSET_ASSERT(Unk_c20e20_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20e20_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c20e20_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c20e20_Result, field_30, 0x30);
struct Unk_c30fe0_S0 {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_c30fe0_Local58_0* field_18;
    Unk_c30fe0_Local58_0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c30fe0_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c30fe0_S0, field_20, 0x20);
struct Unk_c30fe0_Self_2b0_e0;
struct Unk_c30fe0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x90];
    Unk_c30fe0_Self_2b0_e0* field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_2b0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_2b0, field_e8, 0xe8);
struct Unk_c30fe0_Self_2b0_e0_8;
struct Unk_c30fe0_Self_2b0_e0 {
    u64 _0[0x1];
    Unk_c30fe0_Self_2b0_e0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_2b0_e0, field_8, 0x8);
struct Unk_c30fe0_Result6 {
    u64 _0[0x3];
    Unk_c30fe0_Result6_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Result6, field_18, 0x18);
struct Unk_c30fe0_S1 {
    Unk_c30fe0_S0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_S1, field_0, 0x0);
struct Unk_c30fe0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local68_0, field_48, 0x48);
struct Unk_c30fe0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local60_0, field_48, 0x48);
struct Unk_c30fe0_S2;
struct Unk_c30fe0_S3 {
    Unk_c30fe0_S2* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_S3, field_0, 0x0);
struct Unk_c30fe0_Self_2b0_e0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_2b0_e0_8, field_48, 0x48);
struct Unk_c30fe0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c30fe0_Local58_0, field_60, 0x60);
struct Unk_c30fe0_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_Self_5f0, field_e0, 0xe0);
struct Unk_c30fe0_S2 {
    u32 _0[0xf];
    u8 field_3c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c30fe0_S2, field_3c, 0x3c);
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
Unk_c30fe0_Local60 Unk_c20f60(u64);
Unk_c30fe0_Local68 Unk_c20fc0(u64);
Unk_c20e20_Result* Unk_c20e20(const u8&, const u32&);
const Unk_c30fe0_Table* Unk_c21040(const u64&, const u8&);
void Unk_c30710(void*, void*, void*, void*, void*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_17919c0_set(Unk_17919c0*);
u64* Unk_b72950();
Unk_c30fe0_Local58 Unk_c317b0(void*, void*);
u64 Unk_687a20(void*, u64);
Unk_8f3180_Result* Unk_8f3180(void*, void*);
void Unk_687770(void*);
void Unk_c31920(void*, void*, void*);
void Unk_c31a10(void*, void*, void*);
void Unk_c31840(void*, void*, void*);
extern u8 Unk_1ac8e1d __attribute__((visibility("hidden")));
extern u64 Unk_236d888;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_13133a0(void*, u32, void*, u32, u32);
void Unk_c2e1f0(void*, void*, void*, void*);

// 0x7100c2e1f0
void Unk_c2e1f0(void* a0, void* a1, void* a2, void* a3) {
    Unk_c2e1f0_Self* self = static_cast<Unk_c2e1f0_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    void** p3_ = static_cast<void**>(a3);
    void* p0 = *p3_;
    {
        Unk_239a418_Ref<Unk_c2e1f0_Self_2b0> p1(self->field_2b0);
        Unk_239a418_Ref<Unk_c2e1f0_Self_2b0_2e8> p2(p1.m_ptr->field_2e8);
        Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a1), reinterpret_cast<Unk_239a418*>(p2.m_ptr));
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
        Unk_67d450(static_cast<Unk_239a418*>(p0), static_cast<u64*>(a1), reinterpret_cast<Unk_239a418*>(p2));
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
        Unk_13133a0(p4, 0, p6, 0, 0);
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

// 0x7100c30fe0
u64 Unk_c30fe0(void* a0, void* a1, void* a2) {
    Unk_c30fe0_Self* self = static_cast<Unk_c30fe0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_c30fe0_Local58 l2;
    Unk_c30fe0_Local60 l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_c30fe0_Local68 l1 = Unk_c20fc0(self->field_60->field_b0);
    Unk_c30fe0_S0* p0 = static_cast<Unk_c30fe0_S1*>(self->field_5f0->field_e0)[*p1_].field_0;
    Unk_c20e20_Result* r0 = Unk_c20e20(*static_cast<u8*>(a2), *self->field_5d0->field_280);
    l2.field_0 = nullptr;
    Unk_c30fe0_Local70 l3;
    Unk_c30fe0_Local58_0* p3;
    if (self->field_5dc == 0xb) {
        void* p1 = p0->field_10;
        l3.field_0 = self->field_5d0->field_278->field_58;
        const Unk_c30fe0_Table* r1 = Unk_c21040(*static_cast<u64*>(p1), *reinterpret_cast<u8*>(&l3));
        Unk_c30fe0_Local58_0* p2 = reinterpret_cast<Unk_c30fe0_Local58_0*>(Unk_Hash(r1->field_8()->c_str()));
        p3 = p2;
    } else {
        Unk_c30fe0_Local58_0* p4 = p0->field_18;
        p3 = p4;
    }
    Unk_c30fe0_Local68_0* p5 = l1.field_0;
    l2.field_0 = p3;
    Unk_c30fe0_Local68_0* l4;
    l4 = p5;
    *reinterpret_cast<void**>(&l3) = reinterpret_cast<void*>(0x5242acbb709d5bd7);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c30fe0_Local68_0_48*>(&p5->field_48)->vf2();
    }
    Unk_c30fe0_Local60_0* p6 = l0.field_0;
    Unk_c30fe0_Local60_0* l5;
    l5 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c30fe0_Local60_0_48*>(&p6->field_48)->vf2();
    }
    Unk_c30710(self, &l2, &l3, &l4, &l5, r0->field_10);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c30fe0_Local60_0_48*>(&p6->field_48)->vf3();
        l5 = nullptr;
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c30fe0_Local68_0_48*>(&p5->field_48)->vf3();
        l4 = nullptr;
    }
    Unk_c30fe0_Self_2b0* p7 = self->field_2b0;
    u32 v0 = self->field_5dc;
    void* p8 = &r0->field_18;
    l2.field_0 = r0->field_18;
    Unk_14aad40_Result* r2 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p7), *reinterpret_cast<u64*>(&l2));
    u8 v1 = r2->field_58;
    if (v0 == 0xb) {
        r2->field_58 = v1 & 0xfe;
    } else {
        r2->field_58 = v1 | 1;
        Unk_c30fe0_Local58_0* p9 = p0->field_20;
        Unk_c30fe0_Local68_0* p10 = l1.field_0;
        *reinterpret_cast<void**>(&l3) = reinterpret_cast<void*>(0xbba44c01e240e4c9);
        l2.field_0 = p9;
        Unk_c30fe0_Local68_0* l6;
        l6 = p10;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Local68_0_48*>(&p10->field_48)->vf2();
        }
        Unk_c30fe0_Local60_0* p11 = l0.field_0;
        Unk_c30fe0_Local60_0* l7;
        l7 = p11;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Local60_0_48*>(&p11->field_48)->vf2();
        }
        Unk_c30710(self, &l2, &l3, &l6, &l7, p8);
        if (p11 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Local60_0_48*>(&p11->field_48)->vf3();
            l7 = nullptr;
        }
        if (p10 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Local68_0_48*>(&p10->field_48)->vf3();
            l6 = nullptr;
        }
    }
    Unk_c30fe0_Self_2b0* p12 = self->field_2b0;
    l2.field_0 = r0->field_20;
    Unk_17919c0_set(reinterpret_cast<Unk_17919c0*>(Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p12), *reinterpret_cast<u64*>(&l2))));
    Unk_c30fe0_S2* p13 = static_cast<Unk_c30fe0_S3*>(self->field_5f0->field_e0)[*p1_].field_0;
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(p13->field_3c));
    if (v2 != *Unk_b72950()) {
        Unk_c30fe0_Self_2b0_e0_8* p16;
        {
            Unk_239a418_Ref<Unk_c30fe0_Self_2b0> p14(reinterpret_cast<const Unk_239a418_Ref<Unk_c30fe0_Self_2b0>&>(self->field_2b0));
            if (p14.m_ptr->field_e8 != 0) {
                Unk_c30fe0_Self_2b0_e0_8* p15 = p14.m_ptr->field_e0->field_8;
                if (p15 != nullptr) {
                    reinterpret_cast<Unk_c30fe0_Self_2b0_e0_8_48*>(&p15->field_48)->vf2();
                }
                p16 = p15;
            } else {
                p16 = nullptr;
            }
        }
        *reinterpret_cast<void**>(&l3) = p13->field_3c;
        new (&l2) Unk_c30fe0_Local58(Unk_c317b0(&l3, &Unk_1ac8e1d));
        Unk_c30fe0_Local58_0* p17 = l2.field_0;
        u64 r3 = Unk_687a20(p16, *(p17 == nullptr ? &Unk_236d888 : reinterpret_cast<u64*>(p17->field_60)));
        Unk_c30fe0_Local58_0* p18 = l2.field_0;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Local58_0_48*>(&p18->field_48)->vf3();
            l2.field_0 = nullptr;
        }
        Unk_c30fe0_Local58_0* p19 = r0->field_30;
        Unk_8f3180_Result* p21;
        if (reinterpret_cast<u64>(p19) != 0xcbf29ce484222645 && p19 != nullptr) {
            Unk_c30fe0_Self_2b0* p20 = self->field_2b0;
            l2.field_0 = p19;
            Unk_8f3180_Result* r4 = Unk_8f3180(p20, &l2);
            p21 = r4;
        } else {
            p21 = nullptr;
        }
        p21->vf11(0)->field_18->field_8 = r3;
        Unk_687770(p16);
        if (p16 != nullptr) {
            reinterpret_cast<Unk_c30fe0_Self_2b0_e0_8_48*>(&p16->field_48)->vf3();
        }
    }
    u32 v3 = *self->field_5d0->field_280;
    if (v3 == 1) {
        Unk_c31920(self, p1_, a2);
        Unk_c31a10(self, p1_, a2);
    } else {
        if (v3 == 2) {
            Unk_c31840(self, p1_, a2);
        }
    }
    Unk_c30fe0_Local68_0* p22 = l1.field_0;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_c30fe0_Local68_0_48*>(&p22->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_c30fe0_Local60_0* p23 = l0.field_0;
    if (p23 == nullptr) {
        return 0;
    }
    u64 r5 = reinterpret_cast<Unk_c30fe0_Local60_0_48*>(&p23->field_48)->vf3();
    l0.field_0 = nullptr;
    return r5;
}

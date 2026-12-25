// Scope: common
#include <types.h>
struct Unk_23c1b18;
struct Unk_5cbf10;
struct Unk_5cbf10_arg1;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_239a418;
struct Unk_c72ef0_Self_3c8;
struct Unk_c72ef0_Self_5e8;
struct Unk_c72ef0_Self_5f8;
struct Unk_c72ef0_Self_608;
struct Unk_23dc940 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x39c];
    f32 field_3ac;
    f32 field_3b0;
    u8 _3b4[0x14];
    Unk_c72ef0_Self_3c8* field_3c8;
    u8 _3d0[0x100];
    u8 field_4d0[0x118];
    Unk_c72ef0_Self_5e8* field_5e8;
    Unk_c72ef0_Self_5e8* field_5f0;
    Unk_c72ef0_Self_5f8* field_5f8;
    u8 _600[0x8];
    Unk_c72ef0_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3ac, 0x3ac);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_608, 0x608);
struct Unk_New {
    Unk_c72ef0_Self_5f8* Unk_c74ee0(void*, void*);
};
struct Unk_c72ef0_Self_5f8_80_60;
struct Unk_c72ef0_Self_5f8_80 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_c72ef0_Self_5f8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5f8_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5f8_80, field_60, 0x60);
struct Unk_c72ef0_Self_5f8_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c72ef0_Self_5e8_80_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x158];
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5e8_80_60, field_160, 0x160);
struct Unk_c72ef0_Self_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    virtual void vf9(void*);
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_c72ef0_Self_3c8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x3f];
    u8 field_1b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_3c8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_3c8, field_1b0, 0x1b0);
struct Unk_c72ef0_Self_5f8 {
    u64 _0[0x10];
    Unk_c72ef0_Self_5f8_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5f8, field_a8, 0xa8);
struct Unk_c72ef0_Self_5e8_80 {
    u64 _0[0xc];
    Unk_c72ef0_Self_5e8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5e8_80, field_60, 0x60);
struct Unk_c72ef0_Self_5e8 {
    u64 _0[0x10];
    Unk_c72ef0_Self_5e8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c72ef0_Self_5e8, field_80, 0x80);
struct Unk_c72ef0_S0 {
    u64 _0[0x1];
};
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
void Unk_5c6e60(void*, void*, u32, u32);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_5cbf10_update(Unk_5cbf10*, const Unk_5cbf10_arg1*, u64);
void Unk_11161b0(void*, u32);
Unk_c72ef0_Self_5e8* Unk_c75000(void*, void*, void*);
void Unk_c73370(void*, void*, f32);
void Unk_c73490(void*, bool);
extern u8 Unk_1f07ae0;
extern u8 Unk_27d9ec0;

template <typename T>
inline T* Unk_c72ef0_Added(Unk_239a418* self, T* part) {
    Unk_5d99d0(self, Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<T>(part)));
    return part;
}
template <class A>
inline Unk_c72ef0_Self_5f8* Unk_c72ef0_Add0(Unk_239a418* self, void* heap, A&& arg) {
    Unk_c72ef0_Self_5f8* part = Unk_New().Unk_c74ee0(heap, &arg);
    Unk_5d99d0(self, Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_c72ef0_Self_5f8>(part)));
    return part;
}
template <class T>
inline void* Unk_c72ef0_Temp(T&& value) {
    return &value;
}
template <class A>
inline Unk_c72ef0_Self_5e8* Unk_c72ef0_Add1(Unk_239a418* self, void* heap, A&& arg) {
    Unk_c72ef0_Self_5e8* part = Unk_c75000(Unk_c72ef0_Temp(Unk_New()), heap, &arg);
    Unk_5d99d0(self, Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_c72ef0_Self_5e8>(part)));
    return part;
}
// 0x7100c72ef0
bool Unk_c72ef0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_239a418** p4_ = static_cast<Unk_239a418**>(a4);
    if (!static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf13(
            a1, Unk_239a418_Ref<Unk_239a418>(*p2_), Unk_239a418_Ref<Unk_239a418>(*p3_),
            Unk_239a418_Ref<Unk_239a418>(*p4_), a5, a6)) {
        return false;
    }
    Unk_c72ef0_Self_3c8* p0 = static_cast<Unk_23dc940*>(a0)->field_3c8;
    if (p0 != nullptr && p0->field_170 != 0) {
        Unk_5c6e60(static_cast<Unk_23dc940*>(a0)->field_4d0, a1, 1, 2);
        Unk_c72ef0_Self_5f8* r0 =
            Unk_c72ef0_Add0(static_cast<Unk_239a418*>(a0), static_cast<Unk_23dc940*>(a0)->field_8,
                            static_cast<u8*>(static_cast<Unk_23dc940*>(a0)->field_4d0));
        static_cast<Unk_23dc940*>(a0)->field_5f8 = r0;
        Unk_c72ef0_Self_5f8_80* p1 = r0->field_80;
        if (p1 != nullptr) {
            Unk_c72ef0_Self_3c8* p2 = static_cast<Unk_23dc940*>(a0)->field_3c8;
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                void* p3 = p2->field_1b0;
                Unk_c72ef0_Self_5f8_80* p4 = r0->field_80;
                Unk_23991b0* p6;
                if (p4 != nullptr) {
                    Unk_c72ef0_Self_5f8_80_60* p5 = p4->field_60;
                    if (p5 != nullptr) {
                        void* r1 = p5->vf0();
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                        Unk_23991b0::Unk_GetType())) {
                            p6 = nullptr;
                        } else {
                            p6 = reinterpret_cast<Unk_23991b0*>(reinterpret_cast<u64>(p5) - 0x50);
                        }
                    } else {
                        p6 = nullptr;
                    }
                } else {
                    p6 = nullptr;
                }
                p6->Unk_23991b0::vf7();
                Unk_5cbf10_update(reinterpret_cast<Unk_5cbf10*>(p6),
                                  reinterpret_cast<const Unk_5cbf10_arg1*>(&Unk_1f07ae0),
                                  reinterpret_cast<u64>(p3));
                Unk_11161b0(r0, r0->field_a8);
            }
        }
        Unk_c72ef0_Self_5e8* r2 =
            Unk_c72ef0_Add1(static_cast<Unk_239a418*>(a0), static_cast<Unk_23dc940*>(a0)->field_8,
                            static_cast<u8*>(static_cast<Unk_23dc940*>(a0)->field_4d0));
        static_cast<Unk_23dc940*>(a0)->field_5e8 = r2;
        Unk_c73370(r2, &Unk_27d9ec0, static_cast<Unk_23dc940*>(a0)->field_3ac);
        Unk_c72ef0_Self_5e8_80_60* p7 =
            static_cast<Unk_23dc940*>(a0)->field_5e8->field_80->field_60;
        Unk_239a418_Type* r3 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_2399268::Unk_GetType();
        Unk_239a418_Type* p9 = r3;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        p7->field_160 = false;
        Unk_c72ef0_Self_5e8* r4 =
            Unk_c72ef0_Add1(static_cast<Unk_239a418*>(a0), static_cast<Unk_23dc940*>(a0)->field_8,
                            static_cast<u8*>(static_cast<Unk_23dc940*>(a0)->field_4d0));
        static_cast<Unk_23dc940*>(a0)->field_5f0 = r4;
        Unk_c73370(r4, &Unk_27d9ec0, static_cast<Unk_23dc940*>(a0)->field_3b0);
        Unk_c72ef0_Self_5e8_80_60* p11 =
            static_cast<Unk_23dc940*>(a0)->field_5f0->field_80->field_60;
        Unk_239a418_Type* r5 = p11->vf0();
        Unk_239a418_Type* p12 = Unk_2399268::Unk_GetType();
        Unk_239a418_Type* p13 = r5;
        for (;;) {
            if (p13 == p12) {
                break;
            }
            Unk_239a418_Type* p14 = p13->field_0;
            p13 = p14;
        }
        p11->field_160 = false;
        Unk_c73490(static_cast<Unk_23dc940*>(a0)->field_5f0, 0);
    }
    Unk_c72ef0_Self_608* p15 = static_cast<Unk_23dc940*>(a0)->field_608;
    if (p15 != nullptr && p15->vf8()) {
        static_cast<Unk_23dc940*>(a0)->field_608->vf9(a1);
    }
    return true;
}

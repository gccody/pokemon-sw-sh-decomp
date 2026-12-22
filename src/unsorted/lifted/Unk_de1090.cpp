// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_de1090_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_de1090_Local58 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_de1090_Local58, field_0, 0x0);
struct Unk_de1090_S0 {
    u64 _0[0xc];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_de1090_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_de1090_S0, field_64, 0x64);
struct Unk_de1090_S2 {
    virtual void* vf0();
};
struct Unk_de1090_Arg1_0 {
    u64 _0[0xc];
    Unk_de1090_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de1090_Arg1_0, field_60, 0x60);
struct Unk_de1090_Self {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x178];
    f32 field_270;
    f32 field_274;
    f32 field_278;
    f32 field_27c;
    f32 field_280;
};
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_de1090_Self, field_280, 0x280);
struct Unk_de1090_S1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de1090_S1, field_50, 0x50);
struct Unk_23f0a88 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27dec10 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f0b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dec10::Unk_GetType());
        return &type;
    }
};
u32 Unk_de12e0(void*, void*, void*, f32, f32, f32, f32);
void Unk_de01e0(void*, void*);

// 0x7100de1090
void Unk_de1090(void* a0, void* a1, f32 a2, f32 a3, f32 a4, f32 a5) {
    Unk_de1090_Self* self = static_cast<Unk_de1090_Self*>(a0);
    Unk_de1090_Arg1_0** p1_ = static_cast<Unk_de1090_Arg1_0**>(a1);
    u32 l1;
    Unk_de1090_Local58 l0;
    Unk_de1090_Arg1_0* p0;
    Unk_de1090_Arg1_0_60* p1;
    bool v0;
    Unk_de1090_S0* p2;
    f32 v1;
    f32 v2;
    f32 v3;
    f32 v4;
    f32 v5;
    f32 v6;
    f32 v7;
    f32 v8;
    f32 v9;
    f32 v10;
    f32 v11;
    f32 v12;
    f32 v13;
    f32 v14;
    f32 v15;
    u32 r0;
    void* p3;
    Unk_de1090_S2* p4;
    void* r1;
    void* p5;
    void* r2;
    bool v16;
    p0 = *p1_;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            v0 = false;
        label0:;
            if (!v0) {
                p2 = nullptr;
            label1:;
                v1 = self->field_280;
                v2 = self->field_270;
                v3 = v1 * 0.1f;
                if (a2 + -1.1920929e-07f <= v2) {
                    v4 = v2 + v3;
                    if (v4 > a4) {
                        v5 = v4;
                        v6 = v3 + v4;
                    } else {
                        v5 = v4;
                        v6 = a4;
                    }
                } else {
                    v5 = a2;
                    v6 = a4;
                }
                if (a3 + -1.1920929e-07f <= self->field_274) {
                    v7 = v3 + self->field_274;
                    if (v7 > a5) {
                        v8 = v7;
                        v9 = v3 + v7;
                    } else {
                        v8 = v7;
                        v9 = a5;
                    }
                } else {
                    v8 = a3;
                    v9 = a5;
                }
                if (v6 + 1.1920929e-07f >= self->field_278) {
                    v10 = self->field_278 - v3;
                    if (v10 < v5) {
                        v11 = v10 - v3;
                        v12 = v10;
                    } else {
                        v11 = v5;
                        v12 = v10;
                    }
                } else {
                    v11 = v5;
                    v12 = v6;
                }
                if (v9 + 1.1920929e-07f >= self->field_27c) {
                    v13 = self->field_27c - v3;
                    if (v13 < v8) {
                        v14 = v13 - v3;
                        v15 = v13;
                    } else {
                        v14 = v8;
                        v15 = v13;
                    }
                } else {
                    v14 = v8;
                    v15 = v9;
                }
                *reinterpret_cast<u64*>(&l0) = 0;
                r0 = Unk_de12e0(self, &l1, &l0, v11, v14, v12, v15);
                p2->field_60 = l1;
                p2->field_64 = l0.field_0;
                p3 = self->field_f0;
                p4 = reinterpret_cast<Unk_de1090_S2*>(
                    &reinterpret_cast<Unk_de1090_S1*>(static_cast<u64*>(p3)[r0])->field_50);
                r1 = p4->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f0b38::Unk_GetType())) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
                {
                    Unk_239a418_Ref<Unk_de1090_Arg1_0> l2((*p1_));
                    Unk_de01e0(p5, &l2);
                }
                return;
            }
            p2 = reinterpret_cast<Unk_de1090_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            goto label1;
        }
        r2 = p1->vf0();
        v16 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_23f0a88::Unk_GetType());
    } else {
        v16 = false;
    }
    v0 = v16;
    goto label0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>
#include "gflib3/Unk_VectorMath.h"

struct Unk_670800;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8b8f0_Self_0_100;
struct Unk_b8b8f0_Self_0_1c0;
struct Unk_b8b8f0_Self_0 {
    u64 _0[0x1e];
    void* field_f0;
    u8 _f8[0x8];
    Unk_b8b8f0_Self_0_100* field_100;
    u8 _108[0x10];
    void* field_118;
    u8 _120[0xa0];
    Unk_b8b8f0_Self_0_1c0* field_1c0;
    u8 _1c8[0x18];
    f32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0, field_1e0, 0x1e0);
struct Unk_b8b8f0_Self_0_1c0 {
    u64 _0[0x8];
    void* field_40;
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0_1c0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0_1c0, field_48, 0x48);
struct Unk_b8b8f0_Self_0_100 {
    u64 _0[0x64];
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0_100, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_b8b8f0_Self_0_100, field_328, 0x328);
struct Unk_b8fc50_Local48_0;
struct Unk_b8fc50_Local48 {
    Unk_b8fc50_Local48() {}
    Unk_b8fc50_Local48(const Unk_b8fc50_Local48&);
    Unk_b8fc50_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b8fc50_Local48, field_0, 0x0);
struct Unk_b8fc50_Local58_0;
struct Unk_b8fc50_Local48_0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual Unk_239a418_Ref<Unk_b8fc50_Local58_0> vf19();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b8fc50_Local48_0, field_48, 0x48);
struct Unk_b8fc50_Local58_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b8fc50_Local58_0, field_54, 0x54);
struct Unk_b8fc50_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b8fc50_Self {
    u64 _0[0x4e];
    void* field_270;
};
PKMN_OFFSET_ASSERT(Unk_b8fc50_Self, field_270, 0x270);
struct Unk_b8fc50_S0 {
    u8 _0[0x7];
    u8 field_7;
    u8 _8[0x4];
};
PKMN_OFFSET_ASSERT(Unk_b8fc50_S0, field_7, 0x7);
bool Unk_670800_getField1f0(const Unk_670800*);
void Unk_b3f430(void*, void*);
Unk_b8fc50_Local48 Unk_b7c4f0(void*);
void* Unk_b7d410(void*, u32);
void Unk_b3f6c0(void*, void*);

// 0x7100b8b8f0
f32 Unk_b8b8f0(void* a0, void* a1) {
    Unk_b8b8f0_Self_0** self = static_cast<Unk_b8b8f0_Self_0**>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = Unk_Get(*p1_);
    if (v0 >= 0) {
        Unk_b8b8f0_Self_0* p0 = *self;
        Unk_b8b8f0_Self_0_100* p1 = p0->field_100;
        if (static_cast<u64>(reinterpret_cast<Unk_Stride<0xc8>*>(p1->field_328) -
                             reinterpret_cast<Unk_Stride<0xc8>*>(p1->field_320)) > v0) {
            void* p2 = p0->field_f0;
            Unk_27771c8* p3;
            if (p2 != nullptr) {
                Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p2).Release();
                if (r0 == nullptr) {
                    p3 = nullptr;
                } else {
                    p3 = r0;
                }
            } else {
                p3 = nullptr;
            }
            if (p3->field_c0) {
                p3->field_c0 = false;
                Unk_Rows v1 = Unk_RowsOf(p3->field_a0, p3->field_d0);
                p3->field_80 = v1.z;
                p3->field_90 = p3->field_b0;
                p3->field_60 = v1.x;
                p3->field_70 = v1.y;
            }
            f32 v2 = vgetq_lane_f32(p3->field_90, 1);
            reinterpret_cast<Unk_27771c8_Object_48*>(&p3->field_48)->vf3();
            f32 v4;
            if (!Unk_670800_getField1f0(static_cast<const Unk_670800*>(p0->field_118))) {
                f32 v3 = p0->field_1e0;
                v4 = v2 < v3 ? v3 : v2;
            } else {
                v4 = v2;
            }
            Unk_b8b8f0_Self_0_1c0* p4 = p0->field_1c0;
            s32 v5 = *p1_;
            if (static_cast<u64>(p4->field_48) <= v5) {
                abort();
            }
            f32 v6 = v4 + static_cast<f32*>(p4->field_40)[v5];
            return v6;
        }
        return 0.0f;
    }
    return 0.0f;
}

// 0x7100b8fc50
void Unk_b8fc50(void* a0, void* a1) {
    Unk_b8fc50_Self* self = static_cast<Unk_b8fc50_Self*>(a0);
    Unk_b3f430(self, a1);
    u64 v0 = 0;
    for (;;) {
        void* p0 = self->field_270;
        Unk_b8fc50_Local48 l0;
        if (p0 != nullptr) {
            new (&l0) Unk_b8fc50_Local48(Unk_b7c4f0(Unk_b7d410(
                p0,
                reinterpret_cast<Unk_ItemsAt<Unk_b8fc50_S0, 0x2dc>*>(self)->Unk_At(v0).field_7)));
            Unk_b8fc50_Local48_0* p1 = l0.field_0;
            if (p1 != nullptr) {
                {
                    Unk_239a418_Ref<Unk_b8fc50_Local58_0> l1 = p1->vf19();
                    Unk_b8fc50_Local58_0* p2 = l1.m_ptr;
                    if (p2 != nullptr) {
                        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                            Unk_b8fc50_Local58_0* p3 = l1.m_ptr;
                            Unk_27771c8* p4;
                            if (p3 != nullptr) {
                                Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p3).Release();
                                p4 = r0;
                            } else {
                                p4 = nullptr;
                            }
                            Unk_b3f6c0(p4, a1);
                            if (p4 != nullptr) {
                                reinterpret_cast<Unk_27771c8_Object_48*>(&p4->field_48)->vf3();
                            }
                        }
                    }
                }
                Unk_b8fc50_Local48_0* p5 = l0.field_0;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_b8fc50_Local48_0_48*>(&p5->field_48)->vf3();
                    l0.field_0 = nullptr;
                }
            }
            if (v0 + 1 == 0x10) {
                break;
            }
            v0 = v0 + 1;
            continue;
        }
        l0.field_0 = nullptr;
        if (v0 + 1 == 0x10) {
            break;
        }
        v0 = v0 + 1;
    }
}

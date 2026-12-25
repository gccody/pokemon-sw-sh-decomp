// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1787580;
struct Unk_1787590;
struct Unk_1787d90_CommandBuffer;
struct Unk_179a820;
struct Unk_179a840;
struct Unk_179a850;
struct Unk_179a850_arg1;
struct Unk_683680;
struct Unk_683690;
struct Unk_683cc0;
struct Unk_683cd0;
struct Unk_686dd0;
struct Unk_686df0;
struct Unk_686df0_arg1;
struct Unk_686e00;
struct Unk_686e00_arg1;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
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
struct Unk_684340_Self_b0_60 {
    virtual void* vf0();
};
struct Unk_684340_Self_60;
struct Unk_684340_Self_b0;
struct Unk_684340_Self_c0;
struct Unk_684340_Self {
    u64 _0[0xc];
    Unk_684340_Self_60* field_60;
    u8 _68[0x48];
    Unk_684340_Self_b0* field_b0;
    u8 _b8[0x1];
    u8 field_b9;
    u8 _ba[0x6];
    Unk_684340_Self_c0* field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x50];
    struct {
        u8 field_130[0x30];
    };
    u8 _160[0x78];
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    struct {
        u8 field_1f0[0x20];
    };
    struct {
        u8 field_210[0x20];
    };
    u8 _230[0x50];
    void* field_280;
    u8 _288[0x88];
    u32 field_310;
    u8 _314[0x14];
    void* field_328;
};
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_b9, 0xb9);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_684340_Self, field_328, 0x328);
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239b8d8_Object_b0;
struct Unk_239b8d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_239b8d8_Object_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_b0, 0xb0);
struct Unk_239b8d8_Object_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
    virtual u64 vf7(u32, u32);
};
struct Unk_684340_Local70 {
    u64 field_0;
    f32 field_8;
    f32 field_c;
    struct {
        u8 field_10[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_684340_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684340_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684340_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_684340_Local70, field_10, 0x10);
struct Unk_684340_Local90 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_684340_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684340_Local90, field_c, 0xc);
struct Unk_684340_Self_c0 {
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
    virtual void vf19(void*, u32);
};
struct Unk_684340_S2 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_684340_S2, field_168, 0x168);
struct Unk_684340_Self_60 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x20];
    Unk_Callable field_80;
    u32 field_100;
    s32 field_104;
    u8 _108[0x1];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_684340_Self_60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_684340_Self_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_684340_Self_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_684340_Self_60, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_684340_Self_60, field_109, 0x109);
struct Unk_684340_S1 {
    u64 _0[0x2d];
    u32 field_168;
    u8 _16c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_684340_S1, field_168, 0x168);
struct Unk_684340_Self_b0 {
    u64 _0[0xc];
    Unk_684340_Self_b0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_684340_Self_b0, field_60, 0x60);
struct Unk_683680_Result {
    u32 _0[0x1];
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_683680_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_683680_Result, field_6, 0x6);
struct Unk_684340_S0 {
    u64 _0[0x84];
    u8 field_420[0x8];
};
PKMN_OFFSET_ASSERT(Unk_684340_S0, field_420, 0x420);
bool Unk_6869e0(void*);
void* Unk_683690_getField10Ptr(Unk_683690*);
void Unk_179a850_set(Unk_179a850*, const Unk_179a850_arg1*);
void* Unk_683cd0_getField50Ptr(Unk_683cd0*);
void* Unk_683cc0_getField90Ptr(Unk_683cc0*);
Unk_683680_Result* Unk_683680_getFieldd0Ptr(Unk_683680*);
s32 Unk_684750(void*);
void Unk_179a840_set(Unk_179a840*, u64, u32, u32);
void Unk_1787580_set(Unk_1787580*);
struct Unk_5f8bc0_Self;
s32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
s32 Unk_5f8c40(const Unk_5f8bc0_Self*);
void Unk_1787590_set(Unk_1787590*);
void Unk_179a790(void*, u32);
void Unk_179a7e0(void*);
void Unk_179a820_set(const Unk_179a820*, u32);
void Unk_5f3730(void*);
void Unk_686dd0_call(const Unk_686dd0*) __attribute__((visibility("hidden")));
void Unk_686de0_update() __attribute__((visibility("hidden")));
void Unk_686df0_set(const Unk_686df0*, Unk_686df0_arg1*) __attribute__((visibility("hidden")));
void Unk_686e00_set(const Unk_686e00*, Unk_686e00_arg1*) __attribute__((visibility("hidden")));
void Unk_1787f70(Unk_1787d90_CommandBuffer*);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_1787fd0(Unk_1787d90_CommandBuffer*);
void Unk_5f7540(u64, u64);
void Unk_686b00(void*);
extern s32 Unk_2777120;
extern void* Unk_24ba120;

// 0x7100684340
void Unk_684340(void* a0) {
    Unk_684340_Self* self = static_cast<Unk_684340_Self*>(a0);
    void* p3;
    if (self->field_b9 != 0) {
        Unk_684340_Self_b0* p0 = self->field_b0;
        Unk_684340_S0* p2;
        if (p0 != nullptr) {
            Unk_684340_Self_b0_60* p1 = p0->field_60;
            if (p1 != nullptr) {
                p2 = Unk_6869e0(p1->vf0())
                         ? reinterpret_cast<Unk_684340_S0*>(reinterpret_cast<u64>(p1) - 0x50)
                         : nullptr;
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
        p3 = p2->field_420;
    } else {
        void* p4 = self->field_280;
        p3 = p4;
    }
    void* r0 = Unk_683690_getField10Ptr(static_cast<Unk_683690*>(p3));
    Unk_179a850_set(reinterpret_cast<Unk_179a850*>(self->field_e0),
                    static_cast<const Unk_179a850_arg1*>(
                        Unk_683cd0_getField50Ptr(static_cast<Unk_683cd0*>(r0))));
    void* r1 = Unk_683cc0_getField90Ptr(static_cast<Unk_683cc0*>(r0));
    *reinterpret_cast<Unk_Block<0x30>*>(self->field_130) = *static_cast<Unk_Block<0x30>*>(r1);
    void* p5 = self->field_328;
    if (p5 != nullptr) {
        Unk_239a418_Ref<Unk_239b8d8> r2 = Unk_LockAs<Unk_239b8d8>(p5);
        if (r2.m_ptr != nullptr) {
            Unk_239b8d8_Object_b0* p6 = Unk_Get(r2.m_ptr->field_b0);
            u16 v0 = Unk_683680_getFieldd0Ptr(static_cast<Unk_683680*>(p3))->field_4;
            u16 v1 = Unk_683680_getFieldd0Ptr(static_cast<Unk_683680*>(p3))->field_6;
            u64 v2;
            if (Unk_684750(self->field_c0) >= 1) {
                u64 r3 = p6->vf6();
                Unk_179a840_set(reinterpret_cast<Unk_179a840*>(self->field_e0), r3, v0, v1);
            } else {
                Unk_179a840_set(reinterpret_cast<Unk_179a840*>(self->field_e0), 0, v0, v1);
            }
            self->field_1d8 = p6->vf7(0, 0);
            Unk_684340_Local70 l0;
            memset(&l0, 0, 0x30);
            Unk_1787580_set(reinterpret_cast<Unk_1787580*>(&l0));
            l0.field_8 = static_cast<f32>(Unk_5f8bc0(reinterpret_cast<const Unk_5f8bc0_Self*>(p6)));
            s32 r4 = Unk_5f8c40(reinterpret_cast<const Unk_5f8bc0_Self*>(p6));
            Unk_684340_Local90 l1;
            memset(&l1, 0, 0x20);
            l0.field_c = static_cast<f32>(r4);
            Unk_1787590_set(reinterpret_cast<Unk_1787590*>(&l1));
            l1.field_8 = Unk_5f8bc0(reinterpret_cast<const Unk_5f8bc0_Self*>(p6));
            s32 r5 = Unk_5f8c40(reinterpret_cast<const Unk_5f8bc0_Self*>(p6));
            u64 v3 = l0.field_0;
            u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
            l1.field_c = r5;
            self->field_1e0 = v3;
            self->field_1e8 = v4;
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_1f0) =
                *reinterpret_cast<Unk_Block<0x20>*>(l0.field_10);
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_210) =
                *reinterpret_cast<Unk_Block<0x20>*>(&l1);
        }
    }
    Unk_179a790(self->field_e0, self->field_310);
    self->field_c0->vf19(self->field_e0, 1);
    Unk_179a7e0(self->field_e0);
    Unk_179a820_set(reinterpret_cast<const Unk_179a820*>(self->field_e0), self->field_310);
    self->field_310 = ~self->field_310 & 1;
    Unk_5f3730(self->field_60);
    Unk_684340_Self_60* p7 = self->field_60;
    u32 v5 = p7->field_100;
    s32 v6 = Unk_2777120;
    if (v5 != 0) {
        p7->field_104 = v6;
        Unk_Hold(&p7->field_80, reinterpret_cast<void*>(&Unk_686dd0_call),
                 reinterpret_cast<void*>(&Unk_686de0_update),
                 reinterpret_cast<void*>(&Unk_686df0_set), reinterpret_cast<void*>(&Unk_686e00_set),
                 self);
        Unk_684340_S1* p8 = &static_cast<Unk_684340_S1*>(p7->field_58)[p7->field_104];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p8));
        reinterpret_cast<void (*)(void*)>(p7->field_80.field_0)(&p7->field_80.field_20);
        u32 v8 = p8->field_168;
        if (v8 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p8), v8);
            p8->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p8));
        Unk_5f7540(reinterpret_cast<u64>(Unk_24ba120), reinterpret_cast<u64>(p7));
    } else {
        Unk_684340_S2* p9 = &static_cast<Unk_684340_S2*>(p7->field_58)[v6];
        Unk_1787f70(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p9));
        Unk_686b00(self);
        u32 v9 = p9->field_168;
        if (v9 != 0) {
            Unk_1789270(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p9), v9);
            p9->field_168 = 0;
        }
        Unk_1787fd0(reinterpret_cast<Unk_1787d90_CommandBuffer*>(p9));
    }
    p7->field_109 = 1;
}

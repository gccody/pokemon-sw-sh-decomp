// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_120dab0_Bound;
struct Unk_120dae0;
struct Unk_120db00;
struct Unk_239a418;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1207c80_Self_68;
struct Unk_1207c80_Self {
    u64 _0[0xd];
    Unk_1207c80_Self_68* field_68;
    u8 _70[0xe0];
    Unk_Callable field_150;
    u8 field_1d0[0x80];
    float32x4_t field_250;
    float32x4_t field_260;
    float32x4_t field_270;
    u8 _280[0xa8];
    u32 field_328;
    bool field_32c;
    u8 _32d[0x2f3];
    u64 field_620;
    u8 _628[0x18];
    u8 field_640[0x340];
    u8 field_980;
};
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_32c, 0x32c);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1207c80_Self, field_980, 0x980);
struct Unk_1207c80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1207c80_Self_68_60, field_28, 0x28);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_1207c80_Self_68 {
    u64 _0[0xc];
    Unk_1207c80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1207c80_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_1207c80_S0 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1207c80_S0, field_90, 0x90);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
s32 Unk_117a6c0(void*);
bool Unk_135a1a0(Unk_239a418*, u64);
u32 Unk_135a760(void*, u64);
void Unk_1207ed0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1208640(void*);
void Unk_120dab0_call(Unk_120dab0_Bound*);
void Unk_120dad0_update();
void Unk_120dae0_set(const Unk_120dae0*, Unk_120dae0*);
void Unk_120db00_set(const Unk_120db00*, Unk_120db00*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
struct Unk_1207c80_Pair {
    u32 field_0;
    bool field_4;
};
inline Unk_1207c80_Pair Unk_1207c80_Read() {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    bool flag = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0xb8668e3a88fe6f97);
    u32 value = Unk_135a760(p1.m_ptr, 0xe9f0e67361952b51);
    return {value, flag};
}

// 0x7101207c80
void Unk_1207c80(void* a0) {
    Unk_1207c80_Self* self = static_cast<Unk_1207c80_Self*>(a0);
    if (Unk_117a6c0(self->field_1d0) <= 1) {
        reinterpret_cast<Unk_Vector&>(self->field_250) = reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0x8a8));
        reinterpret_cast<Unk_Vector&>(self->field_270) = reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0x8c8));
        reinterpret_cast<Unk_Vector&>(self->field_260) = reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0x8b8));
        Unk_1207c80_Pair pair = Unk_1207c80_Read();
        self->field_328 = pair.field_0;
        self->field_32c = pair.field_4;
        Unk_1207ed0(self);
        self->field_980 = 1;
        Unk_1207c80_Self_68* p2 = self->field_68;
        Unk_1207c80_S0* p4;
        if (p2 != nullptr) {
            Unk_1207c80_Self_68_60* p3 = p2->field_60;
            if (p3 != nullptr) {
                void* r2 = p3->vf0();
                Unk_239a418_Type* r3 = Unk_241cb78::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_1207c80_S0*>(reinterpret_cast<u64>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
        } else {
            p4 = nullptr;
        }
        memcpy(p4->field_90, reinterpret_cast<const void*>(self->field_1d0), 0x2a4);
    }
    u64 v0 = self->field_620;
    if (v0 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_640);
    Unk_1207c80_Self_68_60* p5 = self->field_68->field_60;
    Unk_239a418_Type* r4 = static_cast<Unk_239a418_Type*>(p5->vf0());
    Unk_239a418_Type* r5 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p6 = r4;
    for (;;) {
        if (p6 == r5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    p5->field_28 = 8;
    Unk_Hold(&self->field_150, reinterpret_cast<void*>(&Unk_120dab0_call),
             reinterpret_cast<void*>(&Unk_120dad0_update),
             reinterpret_cast<void*>(&Unk_120dae0_set), reinterpret_cast<void*>(&Unk_120db00_set),
             self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1208640)),
             static_cast<u64>(0));
}

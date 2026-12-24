// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a4d30;
struct Unk_6ce3d0_Callable;
struct Unk_b22910;
struct Unk_b22a40;
struct Unk_b22a80;
struct Unk_b22a80_arg1;
struct Unk_b22ab0;
struct Unk_b22ab0_arg1;
struct Unk_b22c00;
struct Unk_b22c40;
struct Unk_b22c40_arg1;
struct Unk_b22c70;
struct Unk_b22c70_arg1;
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b20510_Local70_0;
struct Unk_b20510_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_b20510_Local70_0> vf2();
    u8 _8[0x80];
    u32 field_88;
    u8 _8c[0x1c];
    u8 field_a8;
    u8 _a9[0x7];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b20510_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b20510_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b20510_Self, field_b0, 0xb0);
struct Unk_6a4d30_Result {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a4d30_Result, field_10, 0x10);
struct Unk_b20510_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b20510_Local70_0, field_48, 0x48);
Unk_6a4d30_Result* Unk_6a4d30_get(const Unk_6a4d30*);
bool Unk_1082aa0(u64, u64, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_b22910_call(const Unk_b22910*, const u64*) __attribute__((visibility("hidden")));
void Unk_b22a40_call(Unk_b22a40*) __attribute__((visibility("hidden")));
void Unk_b22a80_call(const Unk_b22a80*, Unk_b22a80_arg1*) __attribute__((visibility("hidden")));
void Unk_b22ab0_call(const Unk_b22ab0*, Unk_b22ab0_arg1*) __attribute__((visibility("hidden")));
void Unk_b22ae0_call(const Unk_b22910*) __attribute__((visibility("hidden")));
void Unk_b22c00_call(Unk_b22c00*) __attribute__((visibility("hidden")));
void Unk_b22c40_call(const Unk_b22c40*, Unk_b22c40_arg1*) __attribute__((visibility("hidden")));
void Unk_b22c70_call(const Unk_b22c70*, Unk_b22c70_arg1*) __attribute__((visibility("hidden")));
extern void* Unk_2778bf8;

// 0x7100b20510
void Unk_b20510(void* a0, u32 a1, u32 a2, u32 a3, u64 a4) {
    Unk_b20510_Self* self = static_cast<Unk_b20510_Self*>(a0);
    if (self->field_a8 != 0) {
        u32 v0 = self->field_b0;
        {
            Unk_239a418_Ref<Unk_b20510_Local70_0> l0 = self->vf2();
            Unk_Captures<Unk_b20510_Self*, u64, u32, const Unk_239a418_Ref<Unk_b20510_Local70_0>>
                p0{self, a4, a2, l0};
            Unk_Captures<Unk_b20510_Self*, u64, u32, const Unk_239a418_Ref<Unk_b20510_Local70_0>>
                p1{self, a4, a2, l0};
            Unk_6a4d30_Result* r0 = Unk_6a4d30_get(static_cast<const Unk_6a4d30*>(Unk_2778bf8));
            u32 v1;
            if (r0 != nullptr) {
                bool r1 = Unk_1082aa0(
                    static_cast<u64>(v0), r0->field_10,
                    *reinterpret_cast<
                        const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_b22910_call, &Unk_b22a40_call, &Unk_b22a80_call, &Unk_b22ab0_call,
                        static_cast<Unk_Captures<Unk_b20510_Self*, u64, u32,
                                                 const Unk_239a418_Ref<Unk_b20510_Local70_0>>&&>(
                            p0)))),
                    *reinterpret_cast<
                        const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_b22ae0_call, &Unk_b22c00_call, &Unk_b22c40_call, &Unk_b22c70_call,
                        static_cast<Unk_Captures<Unk_b20510_Self*, u64, u32,
                                                 const Unk_239a418_Ref<Unk_b20510_Local70_0>>&&>(
                            p1)))));
                v1 = r1 ? a1 : a3;
            } else {
                v1 = a3;
            }
            self->field_88 = v1;
        }
        return;
    }
    self->field_88 = a3;
}

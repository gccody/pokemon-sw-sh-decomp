// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_14ce070;
struct Unk_14ce070_arg1;
struct Unk_14ce080;
struct Unk_14ce080_arg1;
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
struct Unk_14ccfd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ccfd0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ccfd0_Local70 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local70, field_18, 0x18);
struct Unk_14ccfd0_Self_528 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_14ccfd0_Self;
struct Unk_14ccfd0_Localf0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_14ccfd0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Localf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Localf0, field_20, 0x20);
struct Unk_14ccfd0_Local170 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_14ccfd0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local170, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local170, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local170, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Local170, field_20, 0x20);
struct Unk_14ccfd0_Self {
    u64 _0[0x22];
    u8 field_110[0x3e6];
    bool field_4f6;
    u8 _4f7[0x31];
    Unk_14ccfd0_Self_528* field_528;
    u8 _530[0x628];
    void* field_b58;
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Self, field_4f6, 0x4f6);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Self, field_b58, 0xb58);
struct Unk_14ccfd0_Arg1_200;
struct Unk_14ccfd0_Arg1 {
    u32 field_0;
    u8 _4[0x1fc];
    Unk_14ccfd0_Arg1_200* field_200;
    s32 field_208;
    u8 field_20c;
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1, field_20c, 0x20c);
struct Unk_14ccfd0_S1;
struct Unk_14ccfd0_S0 {
    u64 _0[0x4];
    u64 field_20;
    Unk_14ccfd0_S1* field_28;
    u8 _30[0x20];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S0, field_28, 0x28);
struct Unk_14ccfd0_S6 {
    u32 _0[0xf];
    u8 field_3c;
    u8 _3d[0x13];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S6, field_3c, 0x3c);
struct Unk_14ccfd0_S3;
struct Unk_14ccfd0_S4 {
    u64 _0[0x1];
    Unk_14ccfd0_S3* field_8;
    u8 _10[0x40];
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S4, field_8, 0x8);
struct Unk_14ccfd0_Arg1_200 {
    u8 _0[0x25];
    u8 field_25;
    u8 _26[0xa2];
    u8 field_c8[0xb0];
    u8 field_178;
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1_200, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1_200, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14ccfd0_Arg1_200, field_178, 0x178);
struct Unk_14ccfd0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S1, field_48, 0x48);
struct Unk_14ccfd0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ccfd0_S3, field_48, 0x48);
void Unk_14cdba0(void*, void*);
void Unk_14ce040(void*, void*);
void Unk_14ce060_update();
void Unk_14ce070_set(const Unk_14ce070*, Unk_14ce070_arg1*);
void Unk_14ce080_set(const Unk_14ce080*, Unk_14ce080_arg1*);
void Unk_14bc060(void*, void*, u32, void*);
void Unk_14cd630(void*, u32);
void Unk_14cd340(void*, u32);
extern const u32 Unk_1f36288[] __attribute__((visibility("hidden")));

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
// 0x71014ccfd0
void Unk_14ccfd0(void* a0, void* a1) {
    Unk_14ccfd0_Self* self = static_cast<Unk_14ccfd0_Self*>(a0);
    Unk_14ccfd0_Arg1* p1_ = static_cast<Unk_14ccfd0_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    if (v0 != 4) {
        if (v0 == 2) {
            Unk_14cdba0(self, p1_->field_200->field_c8);
            Unk_14ccfd0_Arg1_200* p0 = p1_->field_200;
            Unk_14ccfd0_Local70 l0;
            l0.field_0 = 0;
            l0.field_4 = 0;
            l0.field_8 = 0;
            l0.field_c = 0;
            l0.field_10 = 0;
            l0.field_18 = static_cast<u32>(-1);
            u8 v1 = p0->field_25;
            u32 v3;
            if (static_cast<u64>(v1) != 0xff) {
                u32 v2 = Unk_1f36288[v1];
                v3 = v2;
            } else {
                v3 = 0;
            }
            l0.field_0 = v3;
            self->field_528->field_58_0 = false;
            if (v3 != 0) {
                Unk_23d4470_Callable l1(&Unk_14ce040, &Unk_14ce060_update, &Unk_14ce070_set,
                                        &Unk_14ce080_set, Unk_Captures<Unk_14ccfd0_Self*>{self});
                {
                    Unk_23d4470_Callable l2(&Unk_14ce040, &Unk_14ce060_update, &Unk_14ce070_set,
                                            &Unk_14ce080_set,
                                            Unk_Captures<Unk_14ccfd0_Self*>{self});
                    Unk_14bc060(self->field_110, &l0, 2, &l2);
                }
                self->field_4f6 = false;
            }
            Unk_14cd630(self, p1_->field_200->field_178);
            return;
        }
        if (v0 != 3) {
            return;
        }
        Unk_14cd340(self, p1_->field_208);
        s32 v7 = p1_->field_208;
        void* p4 = self->field_b58;
        Unk_14ccfd0_S0* p5 = &static_cast<Unk_14ccfd0_S0*>(p4)[v7];
        u64 v8 = p5->field_20;
        Unk_239a418_Ref<Unk_14ccfd0_S1> p6(
            reinterpret_cast<const Unk_239a418_Ref<Unk_14ccfd0_S1>&>(p5->field_28));
        u64 v9 = p5->field_20;
        Unk_14ccfd0_S3* p7 = static_cast<Unk_14ccfd0_S4*>(p4)[v7].field_8;
        if (v9 != 0 && p7 != nullptr) {
            reinterpret_cast<Unk_14ccfd0_S5*>(&p7->field_48)->vf2();
        }
        Unk_14cd630(self, static_cast<Unk_14ccfd0_S6*>(p4)[v7].field_3c);
        if (v8 != 0 && p7 != nullptr) {
            reinterpret_cast<Unk_14ccfd0_S5*>(&p7->field_48)->vf3();
        }
        return;
    }
    Unk_14cd630(self, p1_->field_20c);
}

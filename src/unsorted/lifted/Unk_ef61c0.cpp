// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_b4c070;
struct Unk_eef950_Set;
struct Unk_ef7d10;
struct Unk_ef7d20;
struct Unk_ef7e10;
struct Unk_ef7e20;
struct Unk_ef7ed0;
struct Unk_ef7ef0;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_ef61c0_Local188 {
    bool field_0;
    u8 _1[0xf];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28[0x118];
};
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188, field_28, 0x28);
struct Unk_ef61c0_Self_5d0;
struct Unk_ef61c0_Self {
    u64 _0[0xba];
    Unk_ef61c0_Self_5d0* field_5d0;
    u8 _5d8[0xb8];
    bool field_690;
};
PKMN_OFFSET_ASSERT(Unk_ef61c0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Self, field_690, 0x690);
struct Unk_ef61c0_Local188_ {
    bool field_0;
    u8 _1[0xf];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 field_28[0x118];
};
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Local188_, field_28, 0x28);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_ef61c0_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef61c0_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef61c0_Self_5d0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x190];
    Unk_ef61c0_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef61c0_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef61c0_Self_5d0, field_1f8, 0x1f8);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
Unk_239a418_Ref<void> Unk_b4c070_call(const Unk_b4c070*);
u32 Unk_ef04b0(u32);
u8 Unk_eefa60(s32, u8);
void Unk_c33910(void*, u32);
bool Unk_b75330(u64, u8, void*, void*);
void Unk_ef7e30(void*, void*) __attribute__((visibility("hidden")));
void Unk_ef7ec0_update() __attribute__((visibility("hidden")));
void Unk_ef7ed0_set(const Unk_ef7ed0*, Unk_ef7ed0*) __attribute__((visibility("hidden")));
void Unk_ef7ef0_set(const Unk_ef7ef0*, Unk_ef7ef0*) __attribute__((visibility("hidden")));
void Unk_c338b0(void*, u32, u64);
void Unk_ef7d30(void*, void*) __attribute__((visibility("hidden")));
void Unk_ef7e00_update() __attribute__((visibility("hidden")));
void Unk_ef7e10_set(const Unk_ef7e10*, Unk_ef7e10*) __attribute__((visibility("hidden")));
void Unk_ef7e20_set(const Unk_ef7e20*, Unk_ef7e20*) __attribute__((visibility("hidden")));
void Unk_ef7bc0(void*, void*) __attribute__((visibility("hidden")));
void Unk_ef7d00_update() __attribute__((visibility("hidden")));
void Unk_ef7d10_set(const Unk_ef7d10*, Unk_ef7d10*) __attribute__((visibility("hidden")));
void Unk_ef7d20_set(const Unk_ef7d20*, Unk_ef7d20*) __attribute__((visibility("hidden")));
bool Unk_eef950(const Unk_eef950_Set*, s32);
struct Unk_ef04d0_Names;
u64 Unk_ef04d0(u32, const Unk_ef04d0_Names*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ef61c0
void Unk_ef61c0(void* a0, u32 a1) {
    Unk_ef61c0_Self* self = static_cast<Unk_ef61c0_Self*>(a0);
    u32 l0;
    l0 = a1;
    Unk_239a418_Ref<void> l1 = Unk_b4c070_call(reinterpret_cast<const Unk_b4c070*>(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>&>(Unk_24ba5a8->field_78))
            .m_ptr));
    u32 v0 = l0;
    u32 l2;
    l2 = Unk_ef04b0(v0);
    if (v0 >= 3) {
        Unk_ef61c0_Local188_ l3;
        if (!(v0 - 3 < 2)) {
            if (v0 == 7) {
                if (reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(Unk_eefa60(
                        7, self->field_5d0->field_1f8->field_58)) == 0x67c6affac77e74ab) {
                    Unk_c33910(self->field_5d0->field_1f8, 5);
                    return;
                }
            }
            l3.field_0 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l3) + 0x4) = 0x3ff00000000;
            memset(l3.field_28, 0, 0x14);
            void* p1 = l1.m_ptr;
            l3.field_10 = 0;
            l3.field_18 = 0;
            l3.field_20 = 0;
            bool r0 =
                Unk_b75330(reinterpret_cast<u64>(p1), self->field_5d0->field_1f8->field_58,
                           Unk_Temporary(Unk_23d4470_Callable(
                               &Unk_ef7e30, &Unk_ef7ec0_update, &Unk_ef7ed0_set, &Unk_ef7ef0_set,
                               Unk_Captures<u32*, u32*, Unk_ef61c0_Self*>{&l2, &l0, self})),
                           &l3);
            if (r0) {
                Unk_c338b0(self->field_5d0->field_1f8, l2, l3.field_10);
            }
        } else {
            l3.field_0 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l3) + 0x4) = 0x3ff00000000;
            memset(l3.field_28, 0, 0x14);
            void* p2 = l1.m_ptr;
            l3.field_10 = 0;
            l3.field_18 = 0;
            l3.field_20 = 0;
            bool r1 =
                Unk_b75330(reinterpret_cast<u64>(p2), self->field_5d0->field_1f8->field_58,
                           Unk_Temporary(Unk_23d4470_Callable(
                               &Unk_ef7d30, &Unk_ef7e00_update, &Unk_ef7e10_set, &Unk_ef7e20_set,
                               Unk_Captures<u32*, Unk_ef61c0_Self*>{&l2, self})),
                           &l3);
            if (r1) {
                Unk_c338b0(self->field_5d0->field_1f8, l2, l3.field_10);
            }
        }
    } else {
        Unk_ef61c0_Local188 l4;
        l4.field_0 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l4) + 0x4) = 0x3ff00000000;
        memset(l4.field_28, 0, 0x14);
        void* p3 = l1.m_ptr;
        l4.field_10 = 0;
        l4.field_18 = 0;
        l4.field_20 = 0;
        bool r2 = Unk_b75330(reinterpret_cast<u64>(p3), self->field_5d0->field_1f8->field_58,
                             Unk_Temporary(Unk_23d4470_Callable(
                                 &Unk_ef7bc0, &Unk_ef7d00_update, &Unk_ef7d10_set, &Unk_ef7d20_set,
                                 Unk_Captures<u32*, Unk_ef61c0_Self*>{&l2, self})),
                             &l4);
        if (r2) {
            Unk_c338b0(self->field_5d0->field_1f8, l2, l4.field_10);
            if (Unk_eef950(static_cast<const Unk_eef950_Set*>(self->field_5d0->field_60), 1)) {
                self->field_690 = Unk_ef04d0(1, reinterpret_cast<const Unk_ef04d0_Names*>(&l4)) ==
                                  0xd009f2ab0d98b2d7;
            }
            if (self->field_5d0->field_1f8->field_58 == 1 && l0 == 0) {
                u64 r3 = Unk_ef04d0(1, reinterpret_cast<const Unk_ef04d0_Names*>(&l4));
                reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(
                    Unk_eefa60(1, self->field_5d0->field_1f8->field_58)) = r3;
            }
        }
    }
}

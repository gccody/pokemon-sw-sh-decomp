// Scope: common
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
struct Unk_24006c0_b0;
struct Unk_f7e100;
struct Unk_f7e100_arg1;
struct Unk_f7e110;
struct Unk_f7e110_arg1;
struct Unk_f7e1d0;
struct Unk_f7e1d0_arg1;
struct Unk_f7e1e0;
struct Unk_f7e1e0_arg1;
struct Unk_f7e2a0;
struct Unk_f7e2a0_arg1;
struct Unk_f7e2b0;
struct Unk_f7e2b0_arg1;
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
struct Unk_f7d8d0_Self {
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
    virtual void vf17(u32);
    u8 _8[0x70];
    u32 field_78;
    bool field_7c;
    u8 _7d[0x3];
    u32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    u32 field_90;
    u8 _94[0xc];
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x90];
    u8 field_140[0x90];
    u8 field_1d0[0xb0];
    u64 field_280;
    u8 _288[0x8];
    void* field_290;
    void* field_298;
};
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self, field_298, 0x298);
struct Unk_f7d8d0_Self_0 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f7d8d0_Self_0, field_88, 0x88);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
void Unk_f76970(void*);
void Unk_f6cb40(Unk_24006c0_b0*);
void Unk_f7e650(void*);
void Unk_f7e360(void*);
void Unk_f7cde0(u64, f32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7790(void*);
void Unk_f7e050(void*) __attribute__((visibility("hidden")));
void Unk_f7e0f0_update() __attribute__((visibility("hidden")));
void Unk_f7e100_set(const Unk_f7e100*, Unk_f7e100_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e110_set(const Unk_f7e110*, Unk_f7e110_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e480(void*, u32, void*);
void Unk_f7e120(void*) __attribute__((visibility("hidden")));
void Unk_f7e1c0_update() __attribute__((visibility("hidden")));
void Unk_f7e1d0_set(const Unk_f7e1d0*, Unk_f7e1d0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e1e0_set(const Unk_f7e1e0*, Unk_f7e1e0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e1f0(void*) __attribute__((visibility("hidden")));
void Unk_f7e290_update() __attribute__((visibility("hidden")));
void Unk_f7e2a0_set(const Unk_f7e2a0*, Unk_f7e2a0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e2b0_set(const Unk_f7e2b0*, Unk_f7e2b0_arg1*) __attribute__((visibility("hidden")));

// 0x7100f7d8d0
bool Unk_f7d8d0(void* a0) {
    Unk_f7d8d0_Self* self = static_cast<Unk_f7d8d0_Self*>(a0);
    Unk_f76970(self->field_298);
    Unk_f6cb40(reinterpret_cast<Unk_24006c0_b0*>(self->field_b0));
    Unk_f7e650(self->field_140);
    Unk_f7e360(self->field_1d0);
    if (self->field_7c) {
        u32 v0 = self->field_80;
        if (!(v0 < 2)) {
            if (v0 == 2) {
                u32 v1 = self->field_90;
                if (v1 >= 0xb) {
                    self->field_7c = false;
                }
                self->field_90 = v1 + 1;
            }
        } else {
            f32 v2 = self->field_84;
            f32 v3 = self->field_88;
            f32 v5;
            if (v2 < v3) {
                f32 v4 = v2 + self->field_8c;
                self->field_84 = v4;
                v5 = v4;
            } else {
                v5 = v2;
            }
            f32 v6;
            if (v5 >= v3) {
                self->field_84 = v3;
                if (v0 == 1) {
                    self->field_80 = 2;
                    self->field_90 = 0;
                    self->field_7c = true;
                    v6 = v3;
                } else {
                    v6 = v3;
                }
            } else {
                v6 = v5;
            }
            Unk_f7cde0(self->field_280, v6);
        }
    }
    u32 v7 = self->field_78;
    u64 v9;
    u32 v10;
    u32 v11;
    switch (v7) {
        case 0: {
            bool r0;
            {
                Unk_239a418_Ref<Unk_23ff1c0> l0 =
                    self->field_a0 != nullptr
                        ? Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(self->field_a0))
                        : Unk_239a418_Ref<Unk_23ff1c0>();
                r0 = !Unk_f66330(l0.m_ptr) && Unk_eb7790(self->field_290);
            }
            if (!r0) {
                break;
            }
            self->field_78 = 1;
            u64 v8 = (*reinterpret_cast<Unk_f7d8d0_Self_0**>(self))->field_88;
            v9 = v8;
            v10 = 1;
            reinterpret_cast<void (*)(void*, u32)>(v9)(self, v10);
            break;
        }
        case 1:
            self->vf12();
            break;
        case 4:
            self->vf15();
            break;
        case 2:
            self->vf13();
            break;
        case 3:
            self->vf14();
            break;
        case 5:
            self->vf16();
            break;
        case 6: {
            {
                Unk_23d4470_Callable l1(&Unk_f7e050, &Unk_f7e0f0_update, &Unk_f7e100_set,
                                        &Unk_f7e110_set, Unk_Captures<Unk_f7d8d0_Self*>{self});
                v11 = 4;
                Unk_f7e480(self->field_1d0, v11, &l1);
            }
            self->field_78 = 9;
            u64 v12 = (*reinterpret_cast<Unk_f7d8d0_Self_0**>(self))->field_88;
            v9 = v12;
            v10 = 9;
            reinterpret_cast<void (*)(void*, u32)>(v9)(self, v10);
            break;
        }
        case 7:
            Unk_f7e480(self->field_1d0, 9,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f7e120, &Unk_f7e1c0_update,
                                                          &Unk_f7e1d0_set, &Unk_f7e1e0_set,
                                                          Unk_Captures<Unk_f7d8d0_Self*>{self})));
            self->field_78 = 9;
            self->vf17(9);
            break;
        case 8: {
            {
                Unk_23d4470_Callable l2(&Unk_f7e1f0, &Unk_f7e290_update, &Unk_f7e2a0_set,
                                        &Unk_f7e2b0_set, Unk_Captures<Unk_f7d8d0_Self*>{self});
                v11 = 5;
                Unk_f7e480(self->field_1d0, v11, &l2);
            }
            self->field_78 = 9;
            u64 v13 = (*reinterpret_cast<Unk_f7d8d0_Self_0**>(self))->field_88;
            v9 = v13;
            v10 = 9;
            reinterpret_cast<void (*)(void*, u32)>(v9)(self, v10);
            break;
        }
        case 0xa:
            return true;
    }
    return false;
}

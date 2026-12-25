// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_Optional {
    u8 field_0;
    u32 field_4;
    bool Unk_Has() const { return field_0 != 0; }
    u32 Unk_Get() const { return field_4; }
};
struct Unk_f84330_Self;
struct Unk_f84330_Self_60_60_4f8;
struct Unk_f84330_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f84330_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Self_60_60, field_4f8, 0x4f8);
struct Unk_f84330_Localc0_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_f84330_Self_290_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_239a418_Ref<Unk_f84330_Self_290_2b0> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f84330_Localc0____0 {
    u32 _0[0x107];
    u8 field_41c;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Localc0____0, field_41c, 0x41c);
struct Unk_f84330_Self_60;
struct Unk_f84330_Self {
    u64 _0[0xc];
    Unk_f84330_Self_60* field_60;
    u8 _68[0x30];
    void* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x90];
    u8 field_140[0x90];
    u8 field_1d0[0xc0];
    Unk_23f6118* field_290;
    u8 _298[0x10];
    Unk_Optional field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_f84330_Self, field_2a8, 0x2a8);
struct Unk_f84330_Self_60 {
    u64 _0[0xc];
    Unk_f84330_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Self_60, field_60, 0x60);
struct Unk_f84330_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f84330_Localc0_0_60;
struct Unk_f84330_Localc0_0 {
    u64 _0[0xc];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Localc0_0, field_60, 0x60);
struct Unk_f84330_Self_290_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Self_290_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f84330_Self_290_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_f84330_Localc0_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f84330_Localc0_0_60, field_48, 0x48);
struct Unk_23ff530 {
    u32 _0[0x107];
    u8 field_41c;
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(static_cast<Unk_239a418_Handle*>(handle));
}
Unk_239a418_Ref<Unk_f84330_Localc0_0> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_f7e480(void*, u32, void*);
void Unk_f7e6f0(void*, void*);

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
inline void Unk_Play(const Unk_239a418_Ref<Unk_239a418>& scene,
                     u64 key,
                     const Unk_239a418_Ref<Unk_239a418>& model) {
    Unk_67d450(scene.m_ptr, &key, model.m_ptr);
}
inline void Unk_Start(Unk_23f6118* view, u32 a, u32 b, Unk_239a418_Ref<Unk_239a418> model) {
    view->Unk_eb7570(a, b, model);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

struct Unk_f85930;
struct Unk_f85930_arg1;
struct Unk_f85940;
struct Unk_f85940_arg1;
struct Unk_f85950;
struct Unk_f85980;
struct Unk_f85980_arg1;
struct Unk_f85990;
struct Unk_f85990_arg1;
struct Unk_f859a0;
struct Unk_f859c0;
struct Unk_f859c0_arg1;
struct Unk_f859d0;
struct Unk_f859d0_arg1;
struct Unk_f858f0_Data;
void Unk_f858f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_f85920_update() __attribute__((visibility("hidden")));
void Unk_f85930_set(const Unk_f85930*, Unk_f85930_arg1*) __attribute__((visibility("hidden")));
void Unk_f85940_set(const Unk_f85940*, Unk_f85940_arg1*) __attribute__((visibility("hidden")));
void Unk_f859a0_call(const Unk_f859a0*) __attribute__((visibility("hidden")));
void Unk_f859b0_update() __attribute__((visibility("hidden")));
void Unk_f859c0_set(const Unk_f859c0*, Unk_f859c0_arg1*) __attribute__((visibility("hidden")));
void Unk_f859d0_set(const Unk_f859d0*, Unk_f859d0_arg1*) __attribute__((visibility("hidden")));
void Unk_f85950_set(const Unk_f85950*) __attribute__((visibility("hidden")));
void Unk_f85970_update() __attribute__((visibility("hidden")));
void Unk_f85980_set(const Unk_f85980*, Unk_f85980_arg1*) __attribute__((visibility("hidden")));
void Unk_f85990_set(const Unk_f85990*, Unk_f85990_arg1*) __attribute__((visibility("hidden")));
void Unk_ece1e0(u32);
void Unk_f6cbb0(void*, u32, void*);
void Unk_f7d680(void*);

// 0x7100f84330
void Unk_f84330(void* a0) {
    Unk_f84330_Self* self = static_cast<Unk_f84330_Self*>(a0);
    Unk_Optional state = self->field_2a8;
    if (!state.Unk_Has()) {
        return;
    }
    switch (state.Unk_Get()) {
        case 0:
            Unk_ece1e0(0xe9);
            Unk_f6cbb0(self->field_b0, 0x15,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f858f0, &Unk_f85920_update,
                                                          &Unk_f85930_set, &Unk_f85940_set,
                                                          Unk_Captures<Unk_f84330_Self*>{self})));
            self->field_2a8.field_4 = 0xf;
            self->field_2a8.field_0 = 1;
            break;
        case 1: {
            if (Unk_LockHandle<Unk_23ff530>(self->field_98).m_ptr->field_41c != 0) {
                Unk_f7d680(self);
                self->field_2a8.field_4 = 2;
                self->field_2a8.field_0 = 1;
                break;
            }
            Unk_f84330_Self_60_60* p2 = self->field_60->field_60;
            Unk_239a418_Type* r0 = p2->vf0();
            Unk_239a418_Type* p3 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p4 = r0;
            for (;;) {
                if (p4 == p3) {
                    break;
                }
                Unk_239a418_Type* p5 = p4->field_0;
                p4 = p5;
            }
            {
                Unk_239a418_Ref<Unk_239a418> scene(
                    Unk_e7eb10(p2->field_4f8->field_b0, 0).m_ptr->field_60);
                Unk_239a418_Ref<Unk_239a418> model(
                    Unk_239a418_Ref<Unk_f84330_Self_290_2b0>(self->field_290->field_2b0)
                        .m_ptr->field_2e8);
                Unk_eb75e0(reinterpret_cast<u64>(self->field_290));
                Unk_Play(scene, 0x6a1a8ec0e36659a0, model);
                Unk_Start(self->field_290, 0, 0, model);
            }
            Unk_LockHandle<Unk_23ff530>(self->field_98).m_ptr->field_41c = 1;
            Unk_f7e480(self->field_1d0, 1,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f85950_set, &Unk_f85970_update,
                                                          &Unk_f85980_set, &Unk_f85990_set,
                                                          Unk_Captures<Unk_f84330_Self*>{self})));
            self->field_2a8.field_4 = 0xf;
            self->field_2a8.field_0 = 1;
            break;
        }
        case 2:
            Unk_f7e6f0(self->field_140,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f859a0_call, &Unk_f859b0_update,
                                                          &Unk_f859c0_set, &Unk_f859d0_set,
                                                          Unk_Captures<Unk_f84330_Self*>{self})));
            self->field_2a8.field_4 = 0xf;
            self->field_2a8.field_0 = 1;
            break;
    }
}

// Scope: common
// Menu states that wait for the answer of a dialog: the first answer closes the
// page, the second one asks for a confirmation.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_fa9340;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e1e60;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e1e60* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x50);
}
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
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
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
struct Unk_2401d00;
struct Unk_2401e68 {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x308];
    void* field_370;
    u8 _378[0x10];
    u8 field_388[8];
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_388, 0x388);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f9df70(u64, u32);
void Unk_101d670(void*, void*);
void Unk_101e420(void*);
void Unk_f9ea40(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
void Unk_fa9340_update(Unk_fa9340*, u32, void*, void*, void*);

struct Unk_fa7500_Self {
    u8 _0[0x7c];
    u32 field_7c;
    Unk_239a418_Handle* field_80;
    Unk_239a418_Handle* field_88;
    Unk_239a418_Handle* field_90;
    u8 _98[0x8];
    u8 field_a0[0x2a0];
    void* field_340;
    u64 field_348;
    u8 _350[0x35];
    u8 field_385[2];

    void Unk_Close() {
        {
            Unk_239a418_Ref<Unk_2401e68> l0 = field_80 != nullptr ? Unk_Lock<Unk_2401e68>(field_80)
                                                                  : Unk_239a418_Ref<Unk_2401e68>();
            l0.m_ptr->field_64 = 1;
        }
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_340), 1);
        Unk_eb77f0(field_348);
    }
    void Unk_SetState(u32 state) {
        *reinterpret_cast<u16*>(field_385) = 0;
        field_7c = state;
    }
    bool Unk_IsAnswer(u32 answer) {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            field_88 != nullptr ? Unk_Lock<Unk_2401d00>(field_88) : Unk_239a418_Ref<Unk_2401d00>();
        return Unk_f9df70(reinterpret_cast<u64>(l0.m_ptr), answer);
    }
};
PKMN_OFFSET_ASSERT(Unk_fa7500_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fa7500_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fa7500_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fa7500_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_fa7500_Self, field_385, 0x385);
struct Unk_fad710_Self {
    u8 _0[0x7c];
    u32 field_7c;
    Unk_239a418_Handle* field_80;
    void* field_88;
    Unk_239a418_Handle* field_90;
    u8 _98[0x10];
    Unk_239a418_Handle* field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x2a0];
    void* field_360;
    u64 field_368;
    u8 _370[0x37];
    u8 field_3a7[2];

    void Unk_Close(u32 result) {
        {
            Unk_239a418_Ref<Unk_2401e68> l0 = field_80 != nullptr ? Unk_Lock<Unk_2401e68>(field_80)
                                                                  : Unk_239a418_Ref<Unk_2401e68>();
            l0.m_ptr->field_64 = result;
        }
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(field_360), 1);
        Unk_eb77f0(field_368);
    }
    void Unk_SetState(u32 state) {
        *reinterpret_cast<u16*>(field_3a7) = 0;
        field_7c = state;
    }
    bool Unk_IsAnswer(u32 answer) {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            field_90 != nullptr ? Unk_Lock<Unk_2401d00>(field_90) : Unk_239a418_Ref<Unk_2401d00>();
        return Unk_f9df70(reinterpret_cast<u64>(l0.m_ptr), answer);
    }
};
PKMN_OFFSET_ASSERT(Unk_fad710_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fad710_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fad710_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fad710_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_fad710_Self, field_3a7, 0x3a7);

void Unk_fa8a80(void*) __attribute__((visibility("hidden")));
void Unk_fa8b10_update() __attribute__((visibility("hidden")));
struct Unk_fa8b20;
struct Unk_fa8b20_arg1;
void Unk_fa8b20_set(const Unk_fa8b20*, Unk_fa8b20_arg1*) __attribute__((visibility("hidden")));
struct Unk_fa8b30;
struct Unk_fa8b30_arg1;
void Unk_fa8b30_set(const Unk_fa8b30*, Unk_fa8b30_arg1*) __attribute__((visibility("hidden")));
void Unk_fa8b40_update() __attribute__((visibility("hidden")));
void Unk_fa8b50_update() __attribute__((visibility("hidden")));
void Unk_fa8b60_update() __attribute__((visibility("hidden")));
void Unk_fa8b70_update() __attribute__((visibility("hidden")));

// 0x7100fa7500
void Unk_fa7500(Unk_fa7500_Self* self) {
    u32 state;
    if (self->Unk_IsAnswer(1)) {
        self->Unk_Close();
        state = 0x11;
    } else if (self->Unk_IsAnswer(2)) {
        u64 key = 0x6b23fa5e5a9a208b;
        Unk_fa9340_update(reinterpret_cast<Unk_fa9340*>(self->field_a0), 0, &key,
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_fa8a80, &Unk_fa8b10_update,
                                                             &Unk_fa8b20_set, &Unk_fa8b30_set,
                                                             Unk_Captures<Unk_fa7500_Self*>{self})),
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_fa8b40_update, &Unk_fa8b50_update,
                                                             &Unk_fa8b60_update, &Unk_fa8b70_update,
                                                             Unk_Captures<>{})));
        state = 2;
    } else {
        return;
    }
    self->Unk_SetState(state);
}

void Unk_faebc0(void*) __attribute__((visibility("hidden")));
void Unk_faec50_update() __attribute__((visibility("hidden")));
struct Unk_faec60;
struct Unk_faec60_arg1;
void Unk_faec60_set(const Unk_faec60*, Unk_faec60_arg1*) __attribute__((visibility("hidden")));
struct Unk_faec70;
struct Unk_faec70_arg1;
void Unk_faec70_set(const Unk_faec70*, Unk_faec70_arg1*) __attribute__((visibility("hidden")));
void Unk_faec80_update() __attribute__((visibility("hidden")));
void Unk_faec90_update() __attribute__((visibility("hidden")));
void Unk_faeca0_update() __attribute__((visibility("hidden")));
void Unk_faecb0_update() __attribute__((visibility("hidden")));

// 0x7100fad710
void Unk_fad710(Unk_fad710_Self* self) {
    u32 state;
    if (self->Unk_IsAnswer(1)) {
        self->Unk_Close(2);
        state = 0x17;
    } else if (self->Unk_IsAnswer(2)) {
        u64 key = 0x6b23fa5e5a9a208b;
        Unk_fa9340_update(reinterpret_cast<Unk_fa9340*>(self->field_c0), 0, &key,
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_faebc0, &Unk_faec50_update,
                                                             &Unk_faec60_set, &Unk_faec70_set,
                                                             Unk_Captures<Unk_fad710_Self*>{self})),
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_faec80_update, &Unk_faec90_update,
                                                             &Unk_faeca0_update, &Unk_faecb0_update,
                                                             Unk_Captures<>{})));
        state = 2;
    } else {
        return;
    }
    self->Unk_SetState(state);
}

void Unk_faecc0(void*) __attribute__((visibility("hidden")));
void Unk_faed50_update() __attribute__((visibility("hidden")));
struct Unk_faed60;
struct Unk_faed60_arg1;
void Unk_faed60_set(const Unk_faed60*, Unk_faed60_arg1*) __attribute__((visibility("hidden")));
struct Unk_faed70;
struct Unk_faed70_arg1;
void Unk_faed70_set(const Unk_faed70*, Unk_faed70_arg1*) __attribute__((visibility("hidden")));
void Unk_faed80_update() __attribute__((visibility("hidden")));
void Unk_faed90_update() __attribute__((visibility("hidden")));
void Unk_faeda0_update() __attribute__((visibility("hidden")));
void Unk_faedb0_update() __attribute__((visibility("hidden")));

// 0x7100fada10
void Unk_fada10(Unk_fad710_Self* self) {
    u32 state;
    if (self->Unk_IsAnswer(1)) {
        self->Unk_Close(1);
        state = 0x17;
    } else if (self->Unk_IsAnswer(2)) {
        u64 key = 0x6b23fa5e5a9a208b;
        Unk_fa9340_update(reinterpret_cast<Unk_fa9340*>(self->field_c0), 0, &key,
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_faecc0, &Unk_faed50_update,
                                                             &Unk_faed60_set, &Unk_faed70_set,
                                                             Unk_Captures<Unk_fad710_Self*>{self})),
                          Unk_Temporary(Unk_23d4470_Callable(&Unk_faed80_update, &Unk_faed90_update,
                                                             &Unk_faeda0_update, &Unk_faedb0_update,
                                                             Unk_Captures<>{})));
        state = 2;
    } else {
        return;
    }
    self->Unk_SetState(state);
}

// 0x7100fa76f0
void Unk_fa76f0(void* a0, u32 answer) {
    Unk_fa7500_Self* self = static_cast<Unk_fa7500_Self*>(a0);
    u32 state;
    switch (answer) {
        case 0: {
            {
                Unk_239a418_Ref<Unk_27e1e60> l0 = self->field_90 != nullptr
                                                      ? Unk_Lock<Unk_27e1e60>(self->field_90)
                                                      : Unk_239a418_Ref<Unk_27e1e60>();
                Unk_27e1e60* p0 = l0.m_ptr;
                Unk_101d670(p0, Unk_Temporary(Unk_239a418_Ref<void>(
                                    Unk_Lock<Unk_2401e68>(self->field_80).m_ptr->field_370)));
            }
            {
                Unk_239a418_Ref<Unk_27e1e60> l3 = self->field_90 != nullptr
                                                      ? Unk_Lock<Unk_27e1e60>(self->field_90)
                                                      : Unk_239a418_Ref<Unk_27e1e60>();
                Unk_101e420(l3.m_ptr);
            }
            {
                Unk_239a418_Ref<Unk_2401e68> l4 = self->field_80 != nullptr
                                                      ? Unk_Lock<Unk_2401e68>(self->field_80)
                                                      : Unk_239a418_Ref<Unk_2401e68>();
                Unk_f9ea40(l4.m_ptr->field_388);
            }
            state = 1;
            break;
        }
        case 1:
            state = 5;
            break;
        case 2:
            state = 6;
            break;
        default:
            return;
    }
    self->Unk_SetState(state);
}

// 0x7100fadc00
void Unk_fadc00(void* a0, u32 answer) {
    Unk_fad710_Self* self = static_cast<Unk_fad710_Self*>(a0);
    u32 state;
    switch (answer) {
        case 0: {
            {
                Unk_239a418_Ref<Unk_27e1e60> l0 = self->field_a8 != nullptr
                                                      ? Unk_Lock<Unk_27e1e60>(self->field_a8)
                                                      : Unk_239a418_Ref<Unk_27e1e60>();
                Unk_27e1e60* p0 = l0.m_ptr;
                Unk_101d670(p0, Unk_Temporary(Unk_239a418_Ref<void>(
                                    Unk_Lock<Unk_2401e68>(self->field_80).m_ptr->field_370)));
            }
            {
                Unk_239a418_Ref<Unk_27e1e60> l3 = self->field_a8 != nullptr
                                                      ? Unk_Lock<Unk_27e1e60>(self->field_a8)
                                                      : Unk_239a418_Ref<Unk_27e1e60>();
                Unk_101e420(l3.m_ptr);
            }
            {
                Unk_239a418_Ref<Unk_2401e68> l4 = self->field_80 != nullptr
                                                      ? Unk_Lock<Unk_2401e68>(self->field_80)
                                                      : Unk_239a418_Ref<Unk_2401e68>();
                Unk_f9ea40(l4.m_ptr->field_388);
            }
            state = 1;
            break;
        }
        case 1:
            state = 5;
            break;
        case 2:
            state = 6;
            break;
        default:
            return;
    }
    self->Unk_SetState(state);
}

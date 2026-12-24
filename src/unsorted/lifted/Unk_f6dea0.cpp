// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff1c0;
struct Unk_23ff530;
struct Unk_24006c0_b0;
struct Unk_e807f0;
struct Unk_f76620;
struct Unk_f76640;
struct Unk_f76640_arg1;
struct Unk_f76650;
struct Unk_f76650_arg1;
struct Unk_f76660;
struct Unk_f76680;
struct Unk_f76680_arg1;
struct Unk_f76690;
struct Unk_f76690_arg1;
struct Unk_f76850_Self;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_f6dea0_Self_98;
struct Unk_f6dea0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    void* field_90;
    Unk_f6dea0_Self_98* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self, field_a0, 0xa0);
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, m_ptr, 0x0);
struct Unk_f6dea0_Self_98 {
    u64 _0[0xc0];
    bool field_600;
};
PKMN_OFFSET_ASSERT(Unk_f6dea0_Self_98, field_600, 0x600);
template <>
struct Unk_239a418_Ref<Unk_23ff530> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff530>, m_ptr, 0x0);
struct Unk_f74cd0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0[0x98];
    void* field_138;
    void* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_f74cd0_Self, field_148, 0x148);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7790(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_f67db0(void*, u32);
bool Unk_eb7830(void*);
void Unk_f76970(void*);
void Unk_f6cb40(Unk_24006c0_b0*);
void Unk_ff4640(void*);
void Unk_f657c0(void*, u32);
void Unk_f75480(void*);
void Unk_f74f50(void*);
void Unk_f751f0(void*);
void Unk_f6cc80(void*, u32, void*);
void Unk_f76620_set(const Unk_f76620*) __attribute__((visibility("hidden")));
void Unk_f76630_update() __attribute__((visibility("hidden")));
void Unk_f76640_set(const Unk_f76640*, Unk_f76640_arg1*) __attribute__((visibility("hidden")));
void Unk_f76650_set(const Unk_f76650*, Unk_f76650_arg1*) __attribute__((visibility("hidden")));
void Unk_f76850(Unk_f76850_Self*, void*);
void Unk_f76660_call(const Unk_f76660*) __attribute__((visibility("hidden")));
void Unk_f76670_update() __attribute__((visibility("hidden")));
void Unk_f76680_set(const Unk_f76680*, Unk_f76680_arg1*) __attribute__((visibility("hidden")));
void Unk_f76690_set(const Unk_f76690*, Unk_f76690_arg1*) __attribute__((visibility("hidden")));

// 0x7100f6dea0
bool Unk_f6dea0(void* a0) {
    Unk_f6dea0_Self* self = static_cast<Unk_f6dea0_Self*>(a0);
    u32 v0 = self->field_80;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    u32 v1;
    switch (v0) {
        case 0: {
            void* p0 = self->field_90;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p0)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (Unk_f66330(l0.m_ptr)) {
                Unk_Release(l0.m_ptr);
                break;
            }
            bool r0 = Unk_eb7790(self->field_a0);
            Unk_Release(l0.m_ptr);
            if (!r0) {
                break;
            }
            self->field_98->field_600 = false;
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
            v1 = 1;
            self->field_80 = v1;
            break;
        }
        case 1: {
            if (!self->field_98->field_600) {
                break;
            }
            void* p1 = self->field_88;
            Unk_239a418_Ref<Unk_23ff530> l1;
            {
                if (p1 != nullptr) {
                    new (&l1) Unk_239a418_Ref<Unk_23ff530>(
                        Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p1)));
                } else {
                    l1.m_ptr = nullptr;
                }
                Unk_f67db0(l1.m_ptr, 1);
                Unk_Release(l1.m_ptr);
            }
            v1 = 3;
            self->field_80 = v1;
            break;
        }
        case 2: {
            void* p2 = self->field_90;
            if (p2 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p2)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (!Unk_f66330(l0.m_ptr)) {
                bool r1 = Unk_eb7830(self->field_a0);
                Unk_Release(l0.m_ptr);
                if (!r1) {
                    break;
                }
                v1 = 3;
                self->field_80 = v1;
                break;
            }
            Unk_Release(l0.m_ptr);
            break;
        }
        case 3:
            return true;
    }
    return false;
}

// 0x7100f74cd0
bool Unk_f74cd0(void* a0) {
    Unk_f74cd0_Self* self = static_cast<Unk_f74cd0_Self*>(a0);
    Unk_f76970(self->field_148);
    Unk_f6cb40(reinterpret_cast<Unk_24006c0_b0*>(self->field_a0));
    void* p0 = self->field_140;
    if (p0 != nullptr) {
        Unk_ff4640(p0);
    }
    u32 v0 = self->field_80;
    Unk_239a418_Ref<Unk_23ff1c0> l0;
    u32 v1;
    switch (v0) {
        case 0: {
            void* p1 = self->field_90;
            if (p1 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p1)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (Unk_f66330(l0.m_ptr)) {
                Unk_Release(l0.m_ptr);
                break;
            }
            bool r0 = Unk_eb7790(self->field_138);
            Unk_Release(l0.m_ptr);
            if (!r0) {
                break;
            }
            v1 = 1;
            self->field_80 = v1;
            break;
        }
        case 4: {
            void* p2 = self->field_90;
            Unk_239a418_Ref<Unk_23ff1c0> l1;
            {
                if (p2 != nullptr) {
                    new (&l1) Unk_239a418_Ref<Unk_23ff1c0>(
                        Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p2)));
                } else {
                    l1.m_ptr = nullptr;
                }
                Unk_f657c0(l1.m_ptr, 4);
                Unk_Release(l1.m_ptr);
            }
            v1 = 5;
            self->field_80 = v1;
            break;
        }
        case 5:
            Unk_f75480(self);
            break;
        case 6: {
            void* p3 = self->field_90;
            if (p3 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p3)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (!Unk_f66330(l0.m_ptr)) {
                bool r1 = Unk_eb7830(self->field_138);
                Unk_Release(l0.m_ptr);
                if (!r1) {
                    break;
                }
                v1 = 8;
                self->field_80 = v1;
                break;
            }
            Unk_Release(l0.m_ptr);
            break;
        }
        case 1:
            Unk_f74f50(self);
            break;
        case 2:
            Unk_f751f0(self);
            break;
        case 3: {
            Unk_f6cc80(self->field_a0, 0xf,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f76620_set, &Unk_f76630_update,
                                                          &Unk_f76640_set, &Unk_f76650_set,
                                                          Unk_Captures<Unk_f74cd0_Self*>{self})));
            Unk_f76850(static_cast<Unk_f76850_Self*>(self->field_148),
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_f76660_call, &Unk_f76670_update,
                                                          &Unk_f76680_set, &Unk_f76690_set,
                                                          Unk_Captures<Unk_f74cd0_Self*>{self})));
            v1 = 7;
            self->field_80 = v1;
            break;
        }
        case 8:
            return true;
    }
    return false;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23f6118_Callable;
struct Unk_23ff1c0;
struct Unk_24006c0_b0;
struct Unk_e807f0;
struct Unk_f6cc70;
struct Unk_f82af0;
struct Unk_f82af0_arg1;
struct Unk_f82b00;
struct Unk_f82b00_arg1;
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
struct Unk_23f6118;
struct Unk_f81f70_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    u8 _98[0x8];
    u8 field_a0[0x98];
    Unk_23f6118* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f81f70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f81f70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f81f70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f81f70_Self, field_138, 0x138);
template <>
struct Unk_239a418_Ref<Unk_23ff1c0> {
    void* m_ptr;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff1c0>, m_ptr, 0x0);
struct Unk_23f6118 {
    void Unk_eb76b0(const Unk_23f6118_Callable&);
};
void Unk_f6cb40(Unk_24006c0_b0*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f66330(void*);
bool Unk_eb7790(void*);
void Unk_f82140(void*);
bool Unk_eb7830(void*);
void Unk_f82270(void*);
void Unk_f6cc70_call(const Unk_f6cc70*);
void Unk_f829c0(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_f82ae0_update() __attribute__((visibility("hidden")));
void Unk_f82af0_set(const Unk_f82af0*, Unk_f82af0_arg1*) __attribute__((visibility("hidden")));
void Unk_f82b00_set(const Unk_f82b00*, Unk_f82b00_arg1*) __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f81f70
bool Unk_f81f70(void* a0) {
    Unk_f81f70_Self* self = static_cast<Unk_f81f70_Self*>(a0);
    Unk_f6cb40(reinterpret_cast<Unk_24006c0_b0*>(self->field_a0));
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
            bool r0 = Unk_eb7790(self->field_138);
            Unk_Release(l0.m_ptr);
            if (!r0) {
                break;
            }
            v1 = 2;
            self->field_80 = v1;
            break;
        }
        case 2:
            Unk_f82140(self);
            break;
        case 5: {
            void* p1 = self->field_90;
            if (p1 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff1c0>(
                    Unk_Lock<Unk_23ff1c0>(static_cast<Unk_239a418_Handle*>(p1)));
            } else {
                l0.m_ptr = nullptr;
            }
            if (!Unk_f66330(l0.m_ptr)) {
                bool r1 = Unk_eb7830(self->field_138);
                Unk_Release(l0.m_ptr);
                if (!r1) {
                    break;
                }
                v1 = 6;
                self->field_80 = v1;
                break;
            }
            Unk_Release(l0.m_ptr);
            break;
        }
        case 3:
            Unk_f82270(self);
            break;
        case 4: {
            Unk_f6cc70_call(reinterpret_cast<const Unk_f6cc70*>(self->field_a0));
            Unk_23f6118* p2 = self->field_138;
            {
                Unk_23d4470_Callable l1(&Unk_f829c0, &Unk_f82ae0_update, &Unk_f82af0_set,
                                        &Unk_f82b00_set, Unk_Captures<Unk_f81f70_Self*>{self});
                p2->Unk_eb76b0(*reinterpret_cast<Unk_23f6118_Callable*>(&l1));
                Unk_e80580(reinterpret_cast<u64>(self->field_138), 1, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_138), false);
                self->field_80 = 1;
            }
            break;
        }
        case 6:
            return true;
    }
    return false;
}

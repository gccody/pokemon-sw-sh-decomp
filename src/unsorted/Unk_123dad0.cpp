// Scope: common
// Three functions that keep a callable holding a reference under a hash
// (Unk_1127d00_Owner::Unk_1127d00, with the owner locked), as Unk_1220540
// does. The callables' own functions are written as leaves.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"

// A reference with Unk_239a418_Ref's add and drop: its copy tests the pointer
// it stored.
template <class T>
class Unk_1127b90_Ref {
public:
    explicit Unk_1127b90_Ref(const Unk_239a418_Ref<T>& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(m_ptr)->vf4();
    }
    Unk_1127b90_Ref(const Unk_1127b90_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(m_ptr)->vf4();
    }
    ~Unk_1127b90_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a458*>(m_ptr)->vf5();
            m_ptr = nullptr;
        }
    }

    T* m_ptr;
};

struct Unk_1127b90_Bound {
    Unk_1127b90_Ref<Unk_239a418> ref;
};

// Unk_23d4470_Callable (unsorted/Unk_23d4470.h) with a constructor for what
// it holds: that one starts from the empty callable, and both are of one
// class. (In a class derived from the callable, the storage's address is
// computed again for the manager's call.)
class Unk_1127b90_Callable {
public:
    Unk_1127b90_Callable() : field_0(0), field_8(nullptr), field_10(0), field_18(0) {}
    template <class Bound, class Call, class Destroy, class Copy, class Move>
    Unk_1127b90_Callable(const Bound& bound, Call call, Destroy destroy, Copy copy, Move move)
        : Unk_1127b90_Callable() {
        new (field_20) Bound(bound);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_1127b90_Callable() {
        if (void (*manager)(void*) = field_8) {
            Clear();
            manager(field_20);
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
PKMN_SIZE_ASSERT(Unk_1127b90_Callable, 0x80);

void Unk_1128190(void* bound, void* out);
void Unk_11281f0_call(struct Unk_11281f0* self);
void Unk_1128230_call(const struct Unk_1128230* self, struct Unk_1128230_arg1* value);
void Unk_1128250_call(const struct Unk_1128250* self, struct Unk_1128250_arg1* value);

// 0x7101127b90
void Unk_1127b90(void* a0, u64 hash, void* ref, bool arg) {
    Unk_1127d00_Owner* owner = static_cast<Unk_1127d00_Owner*>(a0);
    owner->field_60.Lock();
    {
        Unk_1127b90_Bound bound{
            Unk_1127b90_Ref<Unk_239a418>(*static_cast<const Unk_239a418_Ref<Unk_239a418>*>(ref))};
        Unk_1127b90_Callable callable(bound, &Unk_1128190, &Unk_11281f0_call, &Unk_1128230_call,
                                      &Unk_1128250_call);
        owner->Unk_1127d00(hash, reinterpret_cast<Unk_23d4470_Callable&>(callable), arg);
    }
    owner->field_60.Unlock();
}

void Unk_123dc40(void* bound, void* out);
void Unk_123dca0_call(struct Unk_123dca0* self);
void Unk_123dce0_call(const struct Unk_123dce0* self, struct Unk_123dce0_arg1* value);
void Unk_123dd00_call(const struct Unk_123dd00* self, struct Unk_123dd00_arg1* value);

// 0x710123dad0
void Unk_123dad0(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref<Unk_239a418>& ref,
                 bool arg) {
    owner->field_60.Lock();
    {
        Unk_1127b90_Bound bound{Unk_1127b90_Ref<Unk_239a418>(ref)};
        Unk_1127b90_Callable callable(bound, &Unk_123dc40, &Unk_123dca0_call, &Unk_123dce0_call,
                                      &Unk_123dd00_call);
        owner->Unk_1127d00(hash, reinterpret_cast<Unk_23d4470_Callable&>(callable), arg);
    }
    owner->field_60.Unlock();
}

void Unk_1295fe0(void* bound, void* out);
void Unk_1296040_call(struct Unk_1296040* self);
void Unk_1296080_call(const struct Unk_1296080* self, struct Unk_1296080_arg1* value);
void Unk_12960a0_call(const struct Unk_12960a0* self, struct Unk_12960a0_arg1* value);

// 0x7101295e70
void Unk_1295e70(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref<Unk_239a418>& ref,
                 bool arg) {
    owner->field_60.Lock();
    {
        Unk_1127b90_Bound bound{Unk_1127b90_Ref<Unk_239a418>(ref)};
        Unk_1127b90_Callable callable(bound, &Unk_1295fe0, &Unk_1296040_call, &Unk_1296080_call,
                                      &Unk_12960a0_call);
        owner->Unk_1127d00(hash, reinterpret_cast<Unk_23d4470_Callable&>(callable), arg);
    }
    owner->field_60.Unlock();
}

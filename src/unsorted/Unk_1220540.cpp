// Scope: common
// Two functions that keep a callable holding references under the hash of a
// message's name (Unk_1127d00_Owner::Unk_1127d00, with the owner locked, as
// its Unk_Register), the functions of their callables, and the invokers of
// two more camp callables. The callables' other functions are
// src/unsorted/leaf/Unk_121e430.cpp's. What calls them (0x710121cfc0,
// 0x710121d3b0, 0x710121ac70) isn't decompiled yet. Placeholder names: rename
// once the classes are known.
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"

// A reference with Unk_239a418_Ref's add and drop (slots 2 and 3 of the +0x48
// vtable): its copy tests the pointer it stored (as Unk_239a418_Ref2's), and
// an assignment adds the new reference, stores it and then drops the old one
// (as Unk_239a418_Ref's). With a copy assignment of its own it has no move:
// the callables' move functions are copies.
template <class T>
class Unk_1220540_Ref {
public:
    explicit Unk_1220540_Ref(const Unk_239a418_Ref<T>& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(m_ptr)->vf4();
    }
    Unk_1220540_Ref(const Unk_1220540_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a458*>(m_ptr)->vf4();
    }
    ~Unk_1220540_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a458*>(m_ptr)->vf5();
            m_ptr = nullptr;
        }
    }

    Unk_1220540_Ref& operator=(const Unk_1220540_Ref& other) {
        T* p = other.m_ptr;
        if (p)
            static_cast<Unk_239a458*>(p)->vf4();
        T* old = m_ptr;
        m_ptr = p;
        if (old)
            static_cast<Unk_239a458*>(old)->vf5();
        return *this;
    }

    T* m_ptr;
};

// The storage of the first callable: a reference, which it hands out.
struct Unk_1220540_Bound {
    Unk_1220540_Ref<Unk_239a418> ref;
};
PKMN_SIZE_ASSERT(Unk_1220540_Bound, 0x8);

// Its other functions (written as leaves): dispose of the storage, move it,
// copy it.
struct Unk_1220710;
struct Unk_1220750;
struct Unk_1220750_arg1;
struct Unk_1220770;
struct Unk_1220770_arg1;
void Unk_1220710_call(Unk_1220710* self);
void Unk_1220750_call(const Unk_1220750* self, Unk_1220750_arg1* value);
void Unk_1220770_call(const Unk_1220770* self, Unk_1220770_arg1* value);

// 0x71012206b0
void Unk_12206b0(const Unk_1220540_Bound* bound, Unk_1220540_Ref<Unk_239a418>** out) {
    **out = bound->ref;
}

// The callable: four functions, then the storage they work on. Its functions are cleared as one
// value: with Unk_23d4470_Callable's four stores the storage's address is computed again for the
// manager's call.
class Unk_1220540_Callable {
public:
    struct Unk_Functions {
        void (*field_0)(void*, void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(const void*, void*);
    };

    explicit Unk_1220540_Callable(const Unk_1220540_Bound& bound) : functions() {
        ::new (static_cast<void*>(storage)) Unk_1220540_Bound(bound);
        functions.field_0 = reinterpret_cast<void (*)(void*, void*)>(&Unk_12206b0);
        functions.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1220710_call);
        functions.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_1220750_call);
        functions.field_18 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_1220770_call);
    }
    ~Unk_1220540_Callable() { Unk_Clear(); }

    void Unk_Clear() {
        if (void (*manager)(void*) = functions.field_8) {
            functions = {};
            manager(storage);
        }
    }

    Unk_Functions functions;
    alignas(16) u8 storage[0x60];
};

// 0x7101220540
void Unk_1220540(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref<Unk_239a418>& ref,
                 bool arg) {
    owner->field_60.Lock();
    {
        Unk_1220540_Bound bound{Unk_1220540_Ref<Unk_239a418>(ref)};
        Unk_1220540_Callable callable(bound);
        owner->Unk_1127d00(hash, reinterpret_cast<Unk_23d4470_Callable&>(callable), arg);
    }
    owner->field_60.Unlock();
}

// Two references, the storage of the second callable, which hands them out.
struct Unk_1220790_Pair {
    Unk_1220540_Ref<Unk_239a418> field_0;
    Unk_1220540_Ref<Unk_239a418> field_8;
};
PKMN_SIZE_ASSERT(Unk_1220790_Pair, 0x10);

// 0x7101220920
void Unk_1220920(const Unk_1220790_Pair* bound, Unk_1220790_Pair** out) {
    **out = *bound;
}

// 0x71012209c0
void Unk_12209c0(Unk_1220790_Pair* bound) {
    bound->~Unk_1220790_Pair();
}

// 0x7101220a10
void Unk_1220a10(const Unk_1220790_Pair* self, Unk_1220790_Pair* out) {
    new (out) Unk_1220790_Pair(*self);
}

// 0x7101220a70
void Unk_1220a70(const Unk_1220790_Pair* self, Unk_1220790_Pair* out) {
    new (out) Unk_1220790_Pair(*self);
}

class Unk_1220790_Callable : public Unk_23d4470_Callable {
public:
    // What it holds goes in first, then its functions.
    explicit Unk_1220790_Callable(const Unk_1220790_Pair& pair) {
        new (field_20) Unk_1220790_Pair(pair);
        field_0 = reinterpret_cast<u64>(&Unk_1220920);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_12209c0);
        field_10 = reinterpret_cast<u64>(&Unk_1220a10);
        field_18 = reinterpret_cast<u64>(&Unk_1220a70);
    }
};

// 0x7101220790
void Unk_1220790(Unk_1127d00_Owner* owner, u64 hash, const Unk_1220790_Pair& pair, bool arg) {
    owner->field_60.Lock();
    {
        Unk_1220790_Pair bound(pair);
        Unk_1220790_Callable callable(bound);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

// Whether the object is in the state the third callable waits for.
bool Unk_113a690(Unk_239a418* self);
// Hands a key and a word to the object.
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self* self, const Unk_241c218_Pair& id, u32 arg);

// The third callable holds nothing.
struct Unk_1220ad0_Bound {};

// 0x7101220ad0
void Unk_1220ad0(const Unk_1220ad0_Bound* bound, Unk_239a418** arg) {
    Unk_239a418* object = *arg;
    if (Unk_113a690(object)) {
        Unk_241c218_Pair id;
        id.field_0 = 0x44d86c6f774e203b;
        id.field_8 = 0;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(object), id, 0);
    }
}

struct Unk_1174cb0;
struct Unk_117bf10;
u32 Unk_1174cb0_getField350(const Unk_1174cb0* self);
u64 Unk_117bf10_getFielda0(const Unk_117bf10* self);
// What the list keeps at `index` (+0x60), as a value from 0 to 7.
u32 Unk_117bfb0(const Unk_117bf10* self, u64 index);

// The storage of the fourth callable: a list and an index into it, by
// reference.
struct Unk_1220b60_Bound {
    Unk_117bf10* const* list;
    u64* index;
};
PKMN_SIZE_ASSERT(Unk_1220b60_Bound, 0x10);

// 0x7101220b60
bool Unk_1220b60(const Unk_1220b60_Bound* bound, Unk_1174cb0** arg) {
    if (Unk_1174cb0_getField350(*arg) != Unk_117bfb0(*bound->list, *bound->index))
        return false;
    ++*bound->index;
    *bound->index %= Unk_117bf10_getFielda0(*bound->list);
    return true;
}

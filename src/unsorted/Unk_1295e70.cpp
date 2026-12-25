// Scope: common
// Keeps a callable that holds a reference (and hands it out) under the hash of a message's name.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"

// The callable's functions: the one that hands the reference out, what disposes of its storage, and
// two that copy it.
void Unk_1295fe0(void*, void*);
struct Unk_1296040;
void Unk_1296040_call(Unk_1296040*);
struct Unk_1296080;
struct Unk_1296080_arg1;
void Unk_1296080_call(const Unk_1296080*, Unk_1296080_arg1*);
struct Unk_12960a0;
struct Unk_12960a0_arg1;
void Unk_12960a0_call(const Unk_12960a0*, Unk_12960a0_arg1*);

struct Unk_1295e70_Bound {
    static constexpr auto Unk_0 = &Unk_1295fe0;
    static constexpr auto Unk_8 = &Unk_1296040_call;
    static constexpr auto Unk_10 = &Unk_1296080_call;
    static constexpr auto Unk_18 = &Unk_12960a0_call;

    Unk_239a418_Ref2<Unk_239a418> ref;
};

// A callable: four functions, then the storage they work on.
class Unk_1295e70_Callable {
public:
    struct Unk_Functions {
        void (*field_0)(void*, void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(const void*, void*);
    };

    template <class T>
    explicit Unk_1295e70_Callable(const T& function) : functions() {
        ::new (static_cast<void*>(storage)) T(function);
        functions.field_0 = reinterpret_cast<void (*)(void*, void*)>(T::Unk_0);
        functions.field_8 = reinterpret_cast<void (*)(void*)>(T::Unk_8);
        functions.field_10 = reinterpret_cast<void (*)(const void*, void*)>(T::Unk_10);
        functions.field_18 = reinterpret_cast<void (*)(const void*, void*)>(T::Unk_18);
    }
    ~Unk_1295e70_Callable() { Unk_Clear(); }

    void Unk_Clear() {
        if (void (*manager)(void*) = functions.field_8) {
            functions = {};
            manager(storage);
        }
    }

    Unk_Functions functions;
    alignas(16) u8 storage[0x60];
};

// 0x7101295e70
void Unk_1295e70(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref2<Unk_239a418>& ref,
                 bool arg) {
    owner->field_60.Lock();
    {
        Unk_1295e70_Bound bound{ref};
        Unk_1295e70_Callable callable(bound);
        owner->Unk_1127d00(hash, reinterpret_cast<Unk_23d4470_Callable&>(callable), arg);
    }
    owner->field_60.Unlock();
}

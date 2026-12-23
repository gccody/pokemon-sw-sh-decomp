#pragma once
// What the camp does with every object of a kind that an Unk_27771c8 keeps
// (src/unsorted/Unk_59bee0.h): `Unk_Collect<T>` looks through the owner's two
// vectors under its lock, as the lookup by type does, but its test puts each T
// into an array and never finds any; `Unk_ForEach<T>` collects up to 32 of
// them that way, on the stack, and then calls a function with each, the lock
// free again. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "unsorted/Unk_59bee0.h"

// The object as a T, or null when it isn't one.
template <class T>
T* Unk_CastInterface(Unk_239a498& object) {
    return Unk_61a530<T>(&object) ? static_cast<T*>(&object) : nullptr;
}

// Puts an object into the array: what `Unk_ForEach` gives `Unk_Collect`.
template <class T>
struct Unk_Collector {
    T** field_0;
    u64* field_8;

    bool operator()(Unk_239a498& object) const {
        if (T* cast = Unk_CastInterface<T>(object))
            field_0[(*field_8)++] = cast;
        return false;
    }
};

// An object as this lookup sees it: gflib3's from its +0x48 interface on, with
// the one at +0x50 (Unk_59bee0 sees the first interface alone). The T comes
// from the second one, -0x50, which clang would make -0x48 of the first if
// that's what the vectors were of.
struct Unk_27771c8_Object : Unk_239a458, Unk_239a498 {};
PKMN_SIZE_ASSERT(Unk_27771c8_Object, 0x10);

// The first T for which `test` says so.
template <class T, class F>
T* Unk_Collect(Unk_27771c8* owner, const F& test) {
    Unk_27771c8_Objects* objects = reinterpret_cast<Unk_27771c8_Objects*>(owner);
    auto isWanted = [&test](Unk_27771c8_Object* object) {
        Unk_239a498& kind = *object;
        return test(kind);
    };
    using Objects = std::vector<Unk_27771c8_Object*>;
    const Objects& first = reinterpret_cast<const Objects&>(objects->field_140);
    const Objects& second = reinterpret_cast<const Objects&>(objects->field_110);
    objects->Lock();
    auto it = std::find_if(first.begin(), first.end(), isWanted);
    T* found = nullptr;
    if (it != first.end()) {
        found = static_cast<T*>(static_cast<Unk_239a458*>(*it));
    } else {
        it = std::find_if(second.begin(), second.end(), isWanted);
        if (it != second.end())
            found = static_cast<T*>(static_cast<Unk_239a458*>(*it));
    }
    objects->Unlock();
    return found;
}

// What a callable holding an F is made of, as in the callables kept in other
// objects (src/unsorted/Unk_23d4470.h): its function, the one that lets go of
// the F, and the two that copy and move it. Each is a function of its own.
struct Unk_CallableFunctions {
    void (*field_0)(void*, void*);
    void (*field_8)();
    void (*field_10)();
    void (*field_18)();
};

// A function to call with a T: `call(storage, &item)`.
class Unk_ItemCallable {
public:
    template <class F>
    Unk_ItemCallable(const F& function, const Unk_CallableFunctions& functions) {
        new (field_20) F(function);
        field_0 = functions.field_0;
        field_8 = reinterpret_cast<void (*)(void*)>(functions.field_8);
        field_10 = functions.field_10;
        field_18 = functions.field_18;
    }
    ~Unk_ItemCallable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    void operator()(void* item) { field_0(field_20, item); }

private:
    void (*field_0)(void*, void*);
    void (*field_8)(void*);
    void (*field_10)();
    void (*field_18)();
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_ItemCallable, 0x80);

// The owner (a scene), given by reference.
struct Unk_SceneRef : Unk_239a418_Ref<Unk_239a418> {
    Unk_27771c8* Get() const { return reinterpret_cast<Unk_27771c8*>(m_ptr); }
};

// Calls `call` with each T of the scene's, 32 at most.
template <class T>
void Unk_ForEach(const Unk_SceneRef& scene, Unk_ItemCallable call) {
    u64 count = 0;
    T* items[32] = {};
    Unk_Collect<T>(scene.Get(), Unk_Collector<T>{items, &count});
    if (count > 32)
        nn::diag::detail::AbortImpl("", "", "", 0);
    for (u64 i = 0; i < count; ++i) {
        T* item = items[i];
        call(&item);
    }
}
